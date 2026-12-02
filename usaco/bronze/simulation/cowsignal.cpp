#include <bits/stdc++.h>
using namespace std;
int main(){
   freopen("cowsignal.in" , "r" , stdin);
   freopen("cowsignal.out" , "w" , stdout);
   int verticle = 0 , horizontal = 0 , K = 0;
   string temp = "\0" , result = "\0";
   vector<string> value{} , inc{};
   cin >> verticle >> horizontal >> K;
   for(int i = 0; i < verticle; i++){
      cin >> temp;
      value.push_back(temp);
   }
   
   for(int i = 0; i < verticle; i++){
      result = "\0";
      for(char ch : value[i]){
         result.append(K,ch);
      }
      inc.push_back(result);
   }
   
   for(int i = 0; i < verticle; i++){
      for(int j = 1; j <= K; j++){
         cout << inc[i] << endl;
      }
   }
}
