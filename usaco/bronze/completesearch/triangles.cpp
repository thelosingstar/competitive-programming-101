#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("triangles.in", "r", stdin);
    freopen("triangles.out", "w", stdout);
    int test = 0, x = 0 , y = 0 , ans = 0 , area = 0;
    vector<pair<int,int>> coord{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> x >> y;
        coord.emplace_back(x,y);
    }

    for(int i = 0; i < test; i++){
        for(int j = 0; j < test; j++){
            if(j == i) continue;
            for(int k = 0; k < test; k++){
                if(k == i || k == j) continue;
                if(((coord[i].second == coord[j].second) && (coord[i].first == coord[k].first))){
                    area = abs((coord[i].first - coord[j].first)) * abs((coord[i].second) - coord[k].second);
                    ans = max(ans , area);
                }
            }
        }
    }
    cout << ans;
}  
