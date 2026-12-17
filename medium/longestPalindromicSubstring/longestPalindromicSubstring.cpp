#include <bits/stdc++.h>
class Solution{
   public:
    std::string longestPalindrome(std::string s){
        std::string r;
        int n = s.size();
        for (int c = 0; c < n; c++){
            // odd length, center at c
            int i = c, j = c;
            while (i >= 0 && j < n && s[i] == s[j]){ i--; j++; }
            if (j - i - 1 > (int)r.size()) r = s.substr(i + 1, j - i - 1);

            // even length, center between c and c+1
            i = c; j = c + 1;
            while (i >= 1 && j < n && s[i] == s[j]){ i--; j++; }
            if (j - i - 1 > (int)r.size()) r = s.substr(i + 1, j - i - 1);
        }
        return r;
    }
};
int main(){
    Solution solution;
    std::string s {"abbabba"};
    std::string ans = solution.longestPalindrome(s);
    std::cout << ans << "\n";
    return 0;
}