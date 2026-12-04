#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve(){
    int n, m;
    cin >> n >> m;

    vector<int> jogadas(m);
    vector<int> dp(n+1, 0);

    for(int i = 0; i < m; i++){
        cin >> jogadas[i]; 
    }

    for(int i = 0; i < n; i++){
        if(dp[i] == 1) continue;
    
        for(int j = 0; j < m; j++){
            if(i + jogadas[j] <= n){ 
                dp[i + jogadas[j]] = 1;
            }
        }
    }

    if(dp[n] == 1){
        cout << "Maysilee vence" << endl;
    }
    else{
        cout << "Merrilee vence" << endl;
    }
}

int main(){
    int t;
    if(cin >> t){
        while(t--){
            solve();
        }
    }

    return 0;
}