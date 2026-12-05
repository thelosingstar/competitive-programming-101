#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("maximumdistance.in","r", stdin);
    freopen("maximumdistance.out","w", stdout);
    int test = 0 , temp = 0;
    long long mash = 0LL , ans = 0LL;
    vector<int> xcord{} , ycord{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        xcord.push_back(temp);
    }
    for(int i = 0; i < test; i++){
        cin >> temp;
        ycord.push_back(temp);
    }


    for(int i = 0; i < test; i++){
        for(int j = 0; j < test; j++){
            mash = pow((xcord[i] - xcord[j]) , 2) + pow((ycord[i] - ycord[j]) , 2);
            ans = max(ans , mash);
        }
    }

    cout << ans;
}
