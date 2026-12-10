#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int test = 0;
    long long temp = 0LL;
    vector<long long> values{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        values.push_back(temp);
    }
    sort(values.begin(),values.end());
    if(test > 0){
        temp = 1LL;
    }
    for(int i = 1; i < test; i++){
        if(values[i - 1] != values[i]){
            temp++;
        }
    }
    cout << temp;
}  
