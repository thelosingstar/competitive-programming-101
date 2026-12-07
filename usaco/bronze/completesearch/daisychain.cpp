#include <bits/stdc++.h>
using namespace std;
int main(){
    int test = 0 , temp = 0 , result = 0 , ans = 0 , length = 1;
    double avg = 0.00;
    bool has_avg = false;
    vector<int> petals{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        petals.push_back(temp);
    }
    
    for(int i = 0; i < petals.size(); i++){
        for(int j = i; j < petals.size(); j++){
            result = 0;
            has_avg = false;
            for(int k = i; k <= j; k++){
                result += petals[k];
            }
            length = j - i + 1;
            if(result % length != 0){
                continue;
            }
            avg = result / length;
            for(int k = i; k <= j; k++){
                if(petals[k] == avg){
                    has_avg = true;
                    continue;
                }
            }
            if(has_avg){
                ans++;
                continue;
            }
        }
        
    }
    cout << ans;
}
