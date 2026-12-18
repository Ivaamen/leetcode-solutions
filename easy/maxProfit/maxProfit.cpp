#include <bits/stdc++.h>
using namespace std;
class Solution{
  public:
    int maxProfit(vector<int>& prices){
      if ((prices.size() == 0) || (prices.size() == 1)) {return 0;}
      int maxProfit = 0;
      int buyPrice = prices[0];
      int sellPrice = prices[1];
      for (int i = 1; i < prices.size(); i++){
         sellPrice = prices[i];
         buyPrice = min(prices[i-1], buyPrice);
         if (buyPrice > sellPrice) {continue;}
         maxProfit = max(maxProfit, (sellPrice - buyPrice)); 
      }
      return maxProfit;
    }
      
};
int main(){
  Solution solution;
  vector<int> stockPrices = {1,2,3,7,9,11};
  stockPrices = {11,1,10,4,2,1,10,5,16};
  stockPrices = {7,6,4,3,1};
  stockPrices = {7,1,5,3,6,4};
  cout << solution.maxProfit(stockPrices);
}
