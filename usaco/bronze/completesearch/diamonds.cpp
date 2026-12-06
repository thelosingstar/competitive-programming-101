#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);
    int test = 0 , K = 0 , temp = 0 , ans = 0 , mash = 0;
    vector<int> diamonds{};
    cin >> test >> K;
    for(int i = 0; i < test; i++){
        cin >> temp;
        diamonds.push_back(temp);
    }
    sort(diamonds.begin(), diamonds.end());
    for(int i = 0; i < test; i++){
        for(int j = i; j < test; j++){
            if(abs(diamonds[i] - diamonds[j]) <= K){
                mash++;
            }
            else{
                break;
            }
        }
        ans = max(ans,mash);
        mash = 0;
    }
    cout << ans;
}
