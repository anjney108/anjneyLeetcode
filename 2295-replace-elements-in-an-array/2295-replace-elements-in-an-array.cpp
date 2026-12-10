class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int ,int> disnt;
        for(int i=0;i<n;i++){
            disnt[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
           int  oldval=operations[i][0];
           int  newval=operations[i][1];
           int idx=disnt[oldval];
           nums[idx]=newval;
           disnt[newval]=idx;
           disnt.erase(oldval);
        }
        return nums;
    }
};