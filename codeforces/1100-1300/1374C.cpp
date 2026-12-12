#include <bits/stdc++.h>
using namespace std;
void solve(int length , string values);
int main(){ 
   int test = 0 , swaps = 0 , length = 0;
   string temp = "\0" , values = "\0";
   cin >> test;
   
   for(int i = 0; i < test; i++)
   {
      cin >> length;
      cin >> values;
      solve(length,values);
   }

}
void solve(int length , string values)
{ 
   int swaps = 0 , uncrossed1 = 0, uncrossed2 = 0;
   for(int i = 0; i < length; i++)
   {
      for(int j = i + 1; j < length; j++)
      {
         if(values[i] == '(' && values[j] == ')')
         {
            values[i] = 'x';
            values[j] = 'x';
            break;
         }
      } 
   }
   uncrossed1 = count(values.begin(),values.end(), ')');
   uncrossed2 = count(values.begin(),values.end(), '(');
   swaps += (uncrossed1 + uncrossed2) / 2;
   cout << swaps << endl;
}

