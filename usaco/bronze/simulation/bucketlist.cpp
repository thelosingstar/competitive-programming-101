#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("blist.in" , "r" , stdin);
    freopen("blist.out" , "w" , stdin);
    int test = 0 , s = 0, t = 0, b = 0,ans = 0 , buckets = 0;
    cin >> test;
    vector<tuple<int , int , int>> cows{};
    for(int i = 0; i < test; i++){
        cin >> s >> t >> b;
        cows.emplace_back(s , t , b);
    }
    sort(cows.begin() , cows.end());

    for(int i = 0; i < 1000; i++){
        buckets = 0;
        for(int n = 0; n < cows.size(); n++){
            if(get<0>(cows[n]) <= i && i <= get<1>(cows[n])){
                buckets += get<2>(cows[n]);
            }
        }
        ans = max(ans,buckets);
    }
    cout << ans;
}
