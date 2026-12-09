#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("lifeguards.in", "r", stdin);
    freopen("lifeguards.out", "w", stdout);
    int test = 0, start = 0, end = 0 , least = 1e9 , cnt = 0, ans = 0 , index = 0;
    vector<pair<int,int>> routine{};
    array<int , 1001> time;
    time.fill(-1);
    cin >> test;

    for(int i = 0; i < test; i++){
        cin >> start >> end;
        routine.emplace_back(start,end);
    }
    sort(routine.begin(),routine.end());

    for(int i = 0; i < test; i++){
        for(int j = 0; j < 1001; j++){
            if(routine[i].first <= j && j < routine[i].second){
                if(time[j] == -1){
                    time[j] = i;
                }
                else if(time[j] != -1){
                    time[j] = -2;
                }
                else{
                    continue;
                }
            }
            else if(j > routine[i].second){
                break;
            }
        }
    }

    for(int i = 0; i < test; i++){
        cnt = count(time.begin(),time.end(),i);
        if(cnt < least){
            least = cnt;
            index = i;
        }
    }
    for(int i = 0; i < 1001; i++){
        if(time[i] == index){
            time[i] = -1;
        }

        if(time[i] != -1){
            ans++;
        }
    }
    cout << ans;
}  
