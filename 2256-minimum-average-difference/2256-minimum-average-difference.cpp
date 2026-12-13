class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mindif=LLONG_MAX;
        int ans=0;
        int n=nums.size();
        long long leftsum=0;
        long long totalsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        for(int i=0;i<n;i++){
            leftsum+=nums[i];
            long long rightsum=totalsum-leftsum;

            long long leftavg=leftsum/(i+1);
            long long rightavg=0;
            if(i!=n-1){
                rightavg=rightsum/(n-i-1);
            }
            long long diff=abs(leftavg-rightavg);
            if(diff<mindif){
                mindif=diff;
                ans=i;
            }
            
        }
       
        return ans;
        
    }
};