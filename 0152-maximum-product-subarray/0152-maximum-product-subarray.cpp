class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int currmul=1;
        int maxmul=INT_MIN;
        for(int i=0;i<n;i++){
            currmul=1;
            for(int j=i;j<n;j++){
                currmul*=nums[j];
                maxmul=max(maxmul,currmul);
            }
        }
        return maxmul;
    }
};