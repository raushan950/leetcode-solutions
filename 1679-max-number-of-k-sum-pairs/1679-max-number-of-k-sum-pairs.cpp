class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int cnt=0;
        int l=0;
        sort(nums.begin(),nums.end());
        int r=nums.size()-1;
        while(l<r){
            int sum=nums[l]+nums[r];
            if(sum==k){
                cnt++;
                l++;r--;
            }
            else if(sum<k){
                l++;
            }else{
                r--;
            }
        }

        return cnt;
        
        
       
        
    }
};