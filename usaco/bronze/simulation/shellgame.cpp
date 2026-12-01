#include <bits/stdc++.h>
using namespace std;
int main(){ 
   freopen("shell.in", "r", stdin);
   freopen("shell.out", "w", stdout);
   int swaps = 0, temp = 0 , current_pebbel = 67 , shell1 = 1, shell2 = 2, shell3 = 3, score = 0 , max = 0;
   vector<int> value{};
   cin >> swaps;
   for(int i = 0; i < swaps * 3; i++){
      cin >> temp;
      value.push_back(temp);
   }
   for(int j = 1; j < 4; j++){
      if(j == 1){
         shell1 = current_pebbel;
         shell2 = 2;
         shell3 = 3;
      }
      else if(j == 2){
         shell2 = current_pebbel;
         shell1 = 1;
         shell3 = 3;
      }
      else if(j == 3){
         shell3 = current_pebbel;
         shell2 = 2;
         shell1 = 1;
      }
      for(int i = 0; i + 2 < (int)value.size(); i += 3){
         if((value[i] == 1 && value[i+1] == 2) || (value[i+1] == 1 && value[i] == 2)){
            temp = shell1;
            shell1 = shell2;
            shell2 = temp;
            if((value[i+2] == 1 && shell1 == current_pebbel)||(value[i+2] == 2 && shell2 == current_pebbel)||(value[i+2] == 3 && shell3 == current_pebbel)){
               score++;
            }
            
         }
         else if((value[i] == 3 && value[i+1] == 2) || (value[i+1] == 3 && value[i] == 2)){
            temp = shell2;
            shell2 = shell3;
            shell3 = temp;
            if((value[i+2] == 1 && shell1 == current_pebbel)||(value[i+2] == 2 && shell2 == current_pebbel)||(value[i+2] == 3 && shell3 == current_pebbel)){
               score++;
            }
         }
         else if((value[i] == 3 && value[i+1] == 1) || (value[i+1] == 3 && value[i] == 1)){
            temp = shell3;
            shell3 = shell1;
            shell1 = temp;
            if((value[i+2] == 1 && shell1 == current_pebbel)||(value[i+2] == 2 && shell2 == current_pebbel)||(value[i+2] == 3 && shell3 == current_pebbel)){
               score++;
            }
         }
      }
   if(score > max){
      max = score;
   }
   score = 0;
   }
   cout << max;
}

