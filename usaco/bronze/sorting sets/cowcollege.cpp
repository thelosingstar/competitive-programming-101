#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 0;
    long long temp = 0LL , ans = 0LL, index = 0LL , result = 0LL;
    vector<long long> values{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        values.push_back(temp);
    }
    sort(values.begin(),values.end());

    for(int i = 0; i < test; i++){
        index = test - i;
        result = values[i] * index;
        if(ans < result){
            ans = result;
            temp = values[i];
        }
    }

    cout << ans << " " << temp;
}  
