#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
        string reverseWords(string s){
            if (s.length() == 0) {return "";}
            string k = "";
            string c = "";
            for (int i = 0; i < s.length(); i++){
                if ((s[i] == ' ') && (i == 0)) {continue;}
                else if ((s[i] == ' ') && (s[i-1] == ' ')) {continue;}
                k += s[i]; 
            }
            if (!(k.empty()) && (k[k.length()-1] == ' ')){k.pop_back();}
            cout << k << "\n\n\n\n\n";
            k = ' ' + k;
            int m = k.length() - 1;
            for (int i = m; i >=0; i--){
                if (k[i] == ' '){
                    for (int j = i+1; j <= m; j++){
                        c+=k[j];
                    }
                    c+=' ';
                    m = i-1;
                }
            }
            cout << c << "\n";
            c.erase(c.length()-1,1);
            return c; 
        }

};
int main(){
  Solution solution;
  string s = "the sky is blue";
  s = "     hello world     ";
  cout << solution.reverseWords(s);

}
