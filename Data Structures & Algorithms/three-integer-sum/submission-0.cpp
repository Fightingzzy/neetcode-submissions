class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;

        for(int i=0;i<nums.size();i++){
            if(nums[i]>0)continue;
            if(i>0&&nums[i]==nums[i-1])continue;

            int l=i+1,r=nums.size()-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                if(sum<0){
                    l++;
                    continue;
                }
                if(sum>0){
                    r--;
                    continue;
                }
                res.push_back({nums[i],nums[l],nums[r]});
                while(l<r&&nums[l+1]==nums[l])l++;
                l++;
            }
        }
        return res;
    }
};
