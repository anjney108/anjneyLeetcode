class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int currsum=0;
        int maxsum=INT_MIN;
        // for(int i=0;i<n;i++){
        //     currsum=0;
        //     for(int j=i;j<n;j++){
        //         currsum=0;
        //         for(int k=i;k<=j;k++){
        //              currsum+=nums[k];
        //              maxsum=max(currsum,maxsum);
        //         }
        //     }
        // }
    

        // for(int i=0;i<n;i++){
        //     currsum=0;
        //     for(int j=i;j<n;j++){
        //              currsum+=nums[j];
        //              maxsum=max(currsum,maxsum);
        //     }
        // }
           
         
        for(int i=0;i<n;i++){
            currsum+=nums[i];
            maxsum=max(maxsum,currsum);
            if(currsum<0){
                currsum=0;
            }
        }      
        return maxsum;
    } 
};