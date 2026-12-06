#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);
    int x = 0 ,y = 0 ,m = 0 , ans = 0 , mash = 0;
    cin >> x >> y >> m;
    for(int i = 0; i < 1001; i++){
        for(int j = 0; j < 1001; j++){
            mash = (i * x) + (j * y);
            if(mash <= m){
                ans = max(ans,mash);
            }
            else{
                break;
            }
        }
    }
    cout << ans;
}
