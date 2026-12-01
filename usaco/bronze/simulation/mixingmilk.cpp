#include <bits/stdc++.h>
using namespace std;
int main(){ 
   freopen("mixingmilk.in", "r", stdin);
   freopen("mixingmilk.out", "w", stdout);
   vector<long long> container{} , milk{};
   long long temp = 0LL;
   for(int i = 0; i < 3; i++){
      long long c = 0 , m = 0;
      cin >> c;
      cin >> m;
      container.push_back(c);
      milk.push_back(m);
   } 
   for(int i = 0; i < 100; i++){
      temp = 0;
      if((milk[i % 3] + milk[(i+1) % 3]) > container[(i+1) % 3]){
         temp = container[(i+1) % 3] - milk[(i+1) % 3];
         milk[(i+1) % 3] += temp;
         milk[i % 3] -= temp;
      }
      else if((milk[i % 3] + milk[(i+1) % 3]) <= container[(i+1) % 3]){
         milk[(i + 1) % 3] = (milk[i % 3] + milk[(i+1) % 3]);
         milk[i % 3] = 0;
      }
   }
   for(int i = 0; i < 3; i++){
      cout << milk[i] << endl;
   }
}
