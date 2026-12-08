#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("gymnastics.in" , "r" , stdin);
    freopen("gymnastics.out" , "w" , stdout);
    int sessions = 0 , ranks = 0 ,idx = 0, idx1 = 0, ans = 0 , temp = 0 , streak = 0;
    cin >> sessions >> ranks;
    vector<vector<int>> scores{};

    for(int i = 0; i < sessions; i++){
        vector<int> tempV{};
        for(int j = 0; j < ranks; j++){
            cin >> temp;
            tempV.push_back(temp);
        }
        scores.push_back(tempV);
    }

    for(int i = 1; i <= ranks; i++){
        for(int j = 1; j <= ranks; j++){
            streak = 0;
            if(i != j){
                for(int k = 0; k < sessions; k++){
                    idx = find(scores[k].begin(),scores[k].end(), i) - scores[k].begin();
                    idx1 = find(scores[k].begin(),scores[k].end(), j) - scores[k].begin();
                    if(idx < idx1){
                        streak++;
                    }
                    else{
                        continue;
                    }
                }
                if(streak == sessions){
                ans++;
                }
            }
            else{
                continue;
            }
        }
    }
    cout << ans;
}
