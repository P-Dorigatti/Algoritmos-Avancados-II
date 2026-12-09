#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int N, W;
    if (!(cin >> N >> W)) return;

    int total_weeks = W + 1;
    vector<vector<long long>> price(total_weeks);
    vector<vector<int>> sales(total_weeks);

    for (int w = 0; w < total_weeks; w++) {
        int K;
        cin >> K;
        price[w].resize(K);
        sales[w].resize(K);
        for (int i = 0; i < K; i++) cin >> price[w][i];
        for (int i = 0; i < K; i++) cin >> sales[w][i];
    }

    // dp[w][r] = receita máxima a partir da semana w com r passagens restantes
    vector<vector<long long>> dp(total_weeks + 1, vector<long long>(N + 1, 0));

    // Preenche a tabela de trás para frente (da semana W até a semana 1)
    for (int w = total_weeks - 1; w >= 1; w--) {
        int K = static_cast<int>(price[w].size());
        for (int r = 1; r <= N; r++) {
            long long best = 0;
            for (int i = 0; i < K; i++) {
                int sold = min(r, sales[w][i]);
                long long revenue = sold * price[w][i] + dp[w + 1][r - sold];
                if (revenue > best) {
                    best = revenue;
                }
            }
            dp[w][r] = best;
        }
    }

    // Na semana 0, só precisamos avaliar o estado com r = N e guardar o melhor preço
    long long max_revenue = -1;
    long long best_price = 0;
    int K0 = static_cast<int>(price[0].size());

    for (int i = 0; i < K0; i++) {
        int sold = min(N, sales[0][i]);
        long long revenue = sold * price[0][i] + dp[1][N - sold];
        if (revenue > max_revenue || (revenue == max_revenue && price[0][i] < best_price)) {
            max_revenue = revenue;
            best_price = price[0][i];
        }
    }

    cout << max_revenue << " " << best_price << "\n";
}

int main() {
    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }

    return 0;
}