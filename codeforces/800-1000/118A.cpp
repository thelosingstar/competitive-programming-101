#include <bits/stdc++.h>
using namespace std;
int main(){
    string temp, temp1;
    cin >> temp;
    vector<char> text{};
    vector<char> vowels = {'a','e','i','o','u','y'}; 
    for(int i = 0; i < temp.length(); i++){
        temp[i] = tolower(temp[i]);
    }
    for(int o = 0; o < vowels.size(); o++){
        for(int j = 0; j < temp.length(); j++){
            if(temp[j] == vowels[o]){
                temp.erase(j,1); /*using the erase function rather than \0 because \0 will remove
                                  the character but the length would be the same meaning if input
                                  aeottt then output would be ....t.t.t because the computer is looking
                                  at aeo too*/
                j--;
            }
                            
        }
    }
    for(int a = 0; a < temp.length(); a++){
        text.push_back('.'); // addes the . before every character not vowel since we already removed the vowel
        text.push_back(temp[a]);
    }
    for(int i = 0; i < text.size(); i++){
        cout << text[i];
    }
}


