#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int people = 0 , temp = 0 , instability = 0 , ans = INT_MAX;
    cin >> people; people *= 2;
    vector<int> kayak{};
    for(int i = 0; i < people; i++){
        cin >> temp;
        kayak.push_back(temp);
    }   sort(kayak.begin(), kayak.end());
    for(int i = 0; i < kayak.size(); i++){
        for(int j = i + 1; j < kayak.size(); j++){
            vector<int> rem{};
            for(int k = 0; k < kayak.size(); k++){
                if(k != i && k != j) rem.push_back(kayak[k]);
            }
            instability = 0;
            for (int k = 0; k + 1 < (int)rem.size(); k += 2){
                instability += rem[k + 1] - rem[k];
            }
            ans = min(ans , instability);
        }
    } 
    cout << ans;
}  
