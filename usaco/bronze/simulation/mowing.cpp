#include <bits/stdc++.h>
using namespace std;
int lastvisit[2001][2001];
int main(){
    freopen("mowing.in" , "r" , stdin);
    freopen("mowing.out" , "w" , stdout);
    int x = 1000 , y = 1000 , time = 0 , test = 0 , steps = 0 , ans = 1e9;
    char dir;
    int dx[128] , dy[128];
    memset(lastvisit , -1 , sizeof(lastvisit));
    lastvisit[1000][1000] = 0;
    dx['E'] = 1; dx['W'] = -1; dx['N'] = 0; dx['S'] = 0;
    dy['E'] = 0; dy['W'] = 0; dy['N'] = -1; dy['S'] = 1;
    vector<pair<char,int>> values{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> dir >> steps;
        values.emplace_back(dir , steps);
    }

    for(int n = 0; n < values.size(); n++){
        for(int i = 0; i < values[n].second; i++){
            x += dx[values[n].first]; y += dy[values[n].first];
            time++;
            if(lastvisit[x][y] != -1){
                ans = min(ans , time - lastvisit[x][y]);
            }
            lastvisit[x][y] = time;
        }
    }
    if(ans == 1e9){
        ans = -1;
        cout << ans;
    }
    else{
        cout << ans;
    }
}
