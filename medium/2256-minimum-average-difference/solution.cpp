class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
         long long ls=0;long long rs=0;
         long long total=0;
         long long ans=0;
         long long minD= INT_MAX;
         for(int i=0;i<n;i++){
            total+=nums[i];
         }
         for(int i=0;i<n;i++){
            ls=ls+nums[i];
            rs=total-ls;
            long long avg1 = ls / (i + 1);
            long long avg2 = 0;
            if(i != n - 1) {
                avg2=rs / (n - i - 1);
            }
            long long diff=abs(avg1-avg2);
            if(diff<minD){
                minD=diff;
                ans=i;
            }
         }return ans;
    }
};