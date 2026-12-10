#include <bits/stdc++.h>
using namespace std;
int main(){
    int test = 0 , temp = 0;
    vector<int> values{};
    cin >> test;
    for(int i = 0; i < test; i++){
        cin >> temp;
        values.push_back(temp);
    }
    temp = 0;
    for(int i = 0; i < test; i++){
        for(int j = 1; j < test; j++){
            if(values[j - 1] > values[j]){
                swap(values[j-1], values[j]);
                temp++;
            }
        }
    }
    
    cout << "Array is sorted in " << temp << " swaps." << endl;
    cout << "First Element: " << values[0] << endl;
    cout << "Last Element: " << values[test - 1];
}  
