#include <bits/stdc++.h>
using namespace std;
class Solution{
  public:
    string longestCommonPrefix(vector<string>& strs){
        if (strs.size() == 0) {return "";}
        int smallestLength = strs[0].length();
        string smallestWord = "";
        for (int i = 0; i < strs.size(); i++){
           smallestLength = min(smallestLength, (int) strs[i].length());
           if (smallestLength == strs[i].length()) {smallestWord = strs[i];}
        }
        for (int j = 0; j < smallestLength; j++){
          for (int k = 0; k < strs.size(); k++){
             if (!(strs[k][j] == smallestWord[j])){
              return smallestWord.substr(0,j);
            }
          
          }
        }
        return smallestWord;
    }    
  

};
int main(){
 Solution solution;
 vector<string> stringList {{"dog", "racecar", "car"}};
 stringList = {"flower", "flow", "flight"};
 stringList = {"ac", "ab"};
 string answer = solution.longestCommonPrefix(stringList);
 cout << answer; 

}
