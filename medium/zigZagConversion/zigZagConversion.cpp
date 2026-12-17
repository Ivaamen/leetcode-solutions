#include <bits/stdc++.h>
using namespace std;
class Solution{
  public:
    string convert(string s, int numRows){
      int i{};
      int m {2*(numRows-1)};
      int n {(int) s.size()};
      string ret {""};
      if ((s == "") || (numRows == 0)){return "";}
      while (i < numRows){
          if ((i == 0) || (i == (numRows - 1))){
            m = 2*(numRows - 1 );
            for (int j{}; ((j + m) <= n); j+=m){
                cout << "j " << j << "\n";
                cout << "m " << m << "\n";
                cout << "j + m " << (j+m) << "\n";
                ret += s[j];
            }
          }
          else {
            m -=2;
            for (int j{(numRows - 1)}; ((j+m) <= n); j+=m){
                ret += s[j];
            }
          }
          i++;
          
        }
        return ret;

      }
      
      


    };
int main(){
  Solution solution;
  cout << solution.convert("PAYPALISHIRING", 3);


}

