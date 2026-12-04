#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

const double EPS = 1e-9;

struct Point {
    double x, y;
};

double cross(const Point& A, const Point& B, const Point& P) {
    return (B.x - A.x) * (P.y - A.y) - (B.y - A.y) * (P.x - A.x);
}

bool onSegment(const Point& A, const Point& B, const Point& P) {
    if (fabs(cross(A, B, P)) > EPS) return false;
    return P.x >= min(A.x, B.x) - EPS && P.x <= max(A.x, B.x) + EPS &&
           P.y >= min(A.y, B.y) - EPS && P.y <= max(A.y, B.y) + EPS;
}

// Algoritmo Ray Casting
bool isInside(const vector<Point>& poly, const Point& P) {
    int n = poly.size();
    bool inside = false;

    for (int i = 0; i < n; ++i) {
        const Point& A = poly[i];
        const Point& B = poly[(i + 1) % n];

        // Se o objeto estiver exatamente em cima da parede/vértice
        if (onSegment(A, B, P)) {
            return true;
        }

        // Verifica se a aresta cruza a altura y do ponto P (intervalo semiaberto)
        bool crossesY = (A.y > P.y) != (B.y > P.y);
        if (crossesY) {
            // Calcula a coordenada x onde a aresta cruza a linha y = P.y
            double xIntersect = A.x + (P.y - A.y) * (B.x - A.x) / (B.y - A.y);

            // Conta o cruzamento apenas se estiver à direita de P
            if (P.x < xIntersect) {
                inside = !inside;
            }
        }
    }

    return inside;
}

void solve() {
    int n;
    cin >> n;

    vector<Point> poly(n);
    for (int i = 0; i < n; ++i) {
        cin >> poly[i].x >> poly[i].y;
    }

    Point obj;
    cin >> obj.x >> obj.y;

    if (isInside(poly, obj)) {
        cout << "Dentro\n";
    } else {
        cout << "Fora\n";
    }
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