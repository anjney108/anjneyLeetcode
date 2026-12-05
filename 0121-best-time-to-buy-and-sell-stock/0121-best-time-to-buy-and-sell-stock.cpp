class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
         int profit=0;
         int maxprofit=0;
         // bruteforce but time consuming
    //    for(int i=0;i<n;i++){
    //      for(int j=i+1;j<n;j++){
    //            if(prices[j]>prices[i]){
    //             profit=prices[j]-prices[i];
    //             maxprofit=max(maxprofit,profit);
    //            }
    //      }
    //    }


    int premin=prices[0];
      for(int i=1;i<n;i++){
        if(premin>prices[i]){
            premin=prices[i];
        }
        else{
            profit=prices[i]-premin;
            maxprofit=max(profit,maxprofit);
        }
      }
      
       if(maxprofit==0){
        return 0;
       }
       else{
        return maxprofit;
       }
    }
};