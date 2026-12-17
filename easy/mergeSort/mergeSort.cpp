#include <bits/stdc++.h>
class Solution{
  public std::vector<int> mergeSort(std::vector<int> list1, std::vector<int> list2&){
        int i {};
        int j {};
        int k {list1.size()};
        int l {list2.size()};
        std::vector<int> mergedList;
        while ((i+j) < ((k+l)-2)){
            if (i < k) {
               mergedList.push_back(list1[i]);
               i++;
            }
            if (j < l) {
              mergedList.push_back(list2[j]);
              j++;
            }

        }
        return mergedList;

    }    
  

};

int main(){
  Solution solution;
  std::vector<int> l1 = {1,3,5,7,9};
  std::vector<int> l2 = {2,4,6,8};
  std::vector<int> sol  = solution.mergeSort(l1,l2);
  for (int i = 0; i < sol.size(); i++){
    std::cout << sol[i] << "\n";
  }
}
