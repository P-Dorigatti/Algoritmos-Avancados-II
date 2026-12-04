#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

struct Point {
    double x, y;

    bool operator<(const Point& other) const {
        if (x != other.x) return x < other.x;
        return y < other.y;
    }

    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
};

double cross(const Point& O, const Point& A, const Point& B) {
    return (A.x - O.x) * (B.y - O.y) - (A.y - O.y) * (B.x - O.x);
}

// Algoritmo Monotone Chain para encontrar o Fecho Convexo
vector<Point> convexHull(vector<Point>& pts) {
    sort(pts.begin(), pts.end());
    // Remove pontos duplicados para evitar problemas
    pts.erase(unique(pts.begin(), pts.end()), pts.end());

    int n = pts.size();
    if (n < 3) return pts;

    vector<Point> hull;

    // Constrói o casco inferior (esquerda -> direita)
    for (int i = 0; i < n; i++) {
        while (hull.size() >= 2 &&
               cross(hull[hull.size() - 2], hull.back(), pts[i]) <= 0) {
            hull.pop_back();
        }
        hull.push_back(pts[i]);
    }

    // Constrói o casco superior (direita -> esquerda)
    size_t lower_size = hull.size() + 1;
    for (int i = n - 2; i >= 0; i--) {
        while (hull.size() >= lower_size &&
               cross(hull[hull.size() - 2], hull.back(), pts[i]) <= 0) {
            hull.pop_back();
        }
        hull.push_back(pts[i]);
    }

    // O primeiro ponto foi adicionado novamente no final; removemos a duplicata
    hull.pop_back();
    return hull;
}

// Calcula a área de um polígono simples ordenado pela Fórmula do Cadarço de Gauss
double polygonArea(const vector<Point>& poly) {
    int k = poly.size();
    if (k < 3) return 0.0;

    double sum = 0.0;
    for (int i = 0; i < k; ++i) {
        const Point& p1 = poly[i];
        const Point& p2 = poly[(i + 1) % k];
        sum += (p1.x * p2.y - p1.y * p2.x);
    }

    return abs(sum) / 2.0;
}

void solve() {
    int n;
    cin >> n;

    vector<Point> pts(n);
    for (int i = 0; i < n; ++i) {
        cin >> pts[i].x >> pts[i].y;
    }

    vector<Point> hull = convexHull(pts);
    double area = polygonArea(hull);

    // Converte para long long após std::round para imprimir sem casas decimais
    // ou notação científica
    cout << static_cast<long long>(round(area)) << '\n';
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}