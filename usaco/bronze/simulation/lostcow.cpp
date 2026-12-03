#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("lostcow.in", "r" , stdin);
    freopen("lostcow.out", "w" , stdout);
    int farmer = 0 , bessie = 0 , steps = 0 , pos = 0, pointer = 0;
    bool isrunning = true;
    cin >> farmer >> bessie; // 4 3
    pointer = farmer; // pointer = 4
    while(isrunning){
        for(int i = 0; i <= 1000; i++){
            pos = farmer; // pos = 4
            if(i % 2 == 0){ 
                pos += pow(2 , i); // pos += 1 == 5
            }
            else{
                pos -= pow(2,i); // pos -= 2 == 2
            }
            if((farmer > bessie && pos > bessie) || (farmer < bessie && pos < bessie)){ // 4 > 3 && 2 > 3 || 4 < 3 && 2 < 3
                steps += abs(pointer - pos); // 4 - 5 steps = 1
                pointer = pos; // pointer = 5
            }
            else{
                steps += abs(bessie - pointer);  // 3 - 5 == 2 and 1 + 2 == 3;
                isrunning = false;
                break;
            }
            
        }
    }
    cout << steps;
}
