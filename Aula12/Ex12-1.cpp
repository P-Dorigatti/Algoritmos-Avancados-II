#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

using namespace std;

typedef struct {
    double left;
    double right;
} Interval;

void solve(int n, double l, double w){
    vector<Interval> intervals;
    
    for(int i = 0; i < n; i++){
        double p, r;
        cin >> p >> r;

        if(r > w/2){
            double coverage = sqrt(r*r - (w/2)*(w/2));
            intervals.push_back({p - coverage, p + coverage});
        }
    }

    sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            if (fabs(a.left - b.left) > 1e-9) return a.left < b.left;
            return a.right > b.right;
        });

    
    
    int routers = 0;
    double current_end = 0.0;
    double best_end = 0.0;

    int num_intervals = static_cast<int>(intervals.size());
    for(int i = 0; i < num_intervals; i++){
        if (current_end >= l) break;

        if(intervals[i].left > current_end){
            if(best_end <= current_end){
                routers = -1;
                break;
            }
            current_end = best_end;
            routers++;
            i--;
            continue;
        }
        
        if(intervals[i].right > best_end){
            best_end = intervals[i].right;
        }
        
    }

    if(routers != -1 && current_end < l){
        if(best_end >= l){
            current_end = best_end;
            routers++;
        }
        else{
            routers = -1;
        }
    }

    cout << routers << endl;
}

int main(){
    int n;
    double l, w;
    while(1){
        if(cin >> n >> l >> w){
            if(!n && !w && !l) return 0;
            solve(n, l, w);
        } 
        else return 0;
    }
}