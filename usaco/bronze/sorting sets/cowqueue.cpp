#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("cowqueue.in", "r", stdin);
    freopen("cowqueue.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 0 , units = 0, arrival = 0;
    long long current_time = 0LL;
    cin >> test;
    vector<pair<int ,int>> schedule{};
    schedule.reserve(test);
    for(int i = 0; i < test; i++){
        cin >> arrival >> units;
        schedule.emplace_back(arrival,units);
    }
    sort(schedule.begin(),schedule.end());

    for(int i = 0; i < test; i++){
        if(current_time <= schedule[i].first){
            current_time = schedule[i].first;
        }
        current_time += schedule[i].second;
    }

    cout << current_time << endl;
}  
