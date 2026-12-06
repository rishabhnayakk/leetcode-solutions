class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        if(n<=2){
            return 0;
        }int c=0;int d=0;
        for(int i=1;i<n-1;i++){
            if(nums[i]-nums[i-1]==nums[i+1]-nums[i]){
                d++;
                c+=d;
            }else{
                d=0;
            }
        }return c;
    }
};