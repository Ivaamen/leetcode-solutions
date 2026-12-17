#include <bits/stdc++.h>
class Solution{
    public:
        void merge(std::vector<int>& nums1, int m, std::vector<int>& nums2, int n){
            int i{m-1};
            int j{n-1}; 
            while (i >= 0 && j >=0){
                if (i > 0){
                    nums1[i+j] = nums1[i];
                    i--;
                }
                if (j > 0){
                    nums1[i+j] = nums2[j];
                    j--;
                } 
            }



        }
};
int main(){
    std::vector<int> nums1 {{1,2,3,0,0,0}};
    std::vector<int> nums2 {{2,5,6}};
    int m {3};
    int n {3};
    Solution solution;
    solution.merge(nums1,m,nums2,n);
    /*for (int g{}; g < m+n; g++){
        std::cout << nums1[g];

    }*/

}