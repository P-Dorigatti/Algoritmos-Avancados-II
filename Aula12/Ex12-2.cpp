#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    int g = 360;

    for(int i = 0; i < n; i++){
        int a;
        cin >> a;

        g = gcd(g, a);
    }

    for(int i = 0; i < k; i++){
        int a;
        cin >> a;

        if(a % g == 0){
            cout << "P\n";
        }
        else{
            cout << "I\n";
        }
    }

    cout << "\n";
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