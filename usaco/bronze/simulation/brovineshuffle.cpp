#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("brovineshuffle.in" , "r" , stdin);
    freopen("brovineshuffle.out" , "rw" , stdout);
    int test = 0 , temp = 0;
    vector<int> shuffles{} , cows{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        shuffles.push_back(temp);
    }
    for(int i = 0; i < test; i++){
        cin >> temp;
        cows.push_back(temp);
    }
    vector<int> shuffledcow(cows.size());
    for(int i = 0; i < 3; i++){
        for(int i = 0; i < cows.size(); i++){
            shuffledcow[i] = cows[shuffles[i] - 1];
        }
        for(int i = 0; i < cows.size(); i++){
            cows[i] = shuffledcow[i];
        }
        
    }
    for(int i = 0; i < shuffledcow.size(); i++){
        cout << shuffledcow[i] << endl;
    }
}
