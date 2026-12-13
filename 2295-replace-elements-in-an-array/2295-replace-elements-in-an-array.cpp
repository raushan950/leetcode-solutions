class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int j=0;j<operations.size();j++){
            int iv=operations[j][0];
            int nv=operations[j][1];
            int index=mp[iv];
            nums[index]=nv;
            mp.erase(iv);
            mp[nv]=index;
            
        }
        return nums;
      
        
    }
};