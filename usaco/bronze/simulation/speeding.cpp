#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);
    int road = 0 , bessie = 0, len = 0 , spd = 0 , pos = 0 , max = 0;
    cin >> road >> bessie;
    vector<int> limit(100) , speed(100);
    for(int i = 0; i < road; i++){
        cin >> len >> spd;
        for(int j = 0; j < len; j++){
            limit[pos] = spd;
            pos++;
        }  
    }
    pos = 0;
    for(int i = 0; i < bessie; i++){
        cin >> len >> spd;
        for(int j = 0; j < len; j++){
            speed[pos] = spd;
            pos++;
        } 
    }
    
    for(int i = 0; i < 100; i++){
        if(max < speed[i] - limit[i]){
            max = speed[i] - limit[i];
        }
    }
    cout << max;
}
