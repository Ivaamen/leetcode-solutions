#include <bits/stdc++.h>
class Solution{
    public:
        int removeElement(std::vector<int>& nums, int val){
            int l = (int) nums.size();
            int y{};
            for (int i{}; i < l; i++){  
                if (nums[i] != val){
                    nums[y] = nums[i];
                    y++;
                }
                
            }
            return y;



        }


};
int main(){
    Solution solution;
    std::vector<int> nums {{3,2,2,3,}};
    int val{3};
    std::cout << solution.removeElement(nums,val) << "\n";



}