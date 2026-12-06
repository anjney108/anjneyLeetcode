void swap(int* a,int* b){
    int c=*a;
    *a=*b;
    *b=c;
}

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        // int currmul=1;
        // int maxmul=INT_MIN;
        // for(int i=0;i<n;i++){
        //     currmul=1;
        //     for(int j=i;j<n;j++){
        //         currmul*=nums[j];
        //         maxmul=max(maxmul,currmul);
        //     }
        // }
        int maxpro=nums[0];
        int curmax=nums[0];
        int curmin=nums[0];
        
        for(int i=1;i<n;i++){
            if(nums[i]<0){
              swap(&curmax,&curmin);
            }
            curmax=max(nums[i],curmax*nums[i]);
            curmin=min(nums[i],curmin*nums[i]);
            maxpro=max(maxpro,curmax);
        }
       return maxpro;
    }
};