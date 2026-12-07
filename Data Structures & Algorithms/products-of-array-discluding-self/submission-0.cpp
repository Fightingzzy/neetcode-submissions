class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // int sum=1;
        // for(int num:nums){
        //     sum*=num;
        // }
        // vector<int>output;
        // for(int i=0;i<nums.size();i++){
        //     output.push_back(sum/nums[i]);
        // }
        // return output;
        // Even the sum is not over the bound, it can't deal with the zero situation.
        int n=nums.size();
        vector<int>res;
        //When you use {} to initial the vector, the second parameters mean the value
        //When you use () to initial the vector, the second parameter means the content, so you need to use the ()
        // vector<int>prefix{n+2,1};
        // vector<int>suffix{n+2,1};
        vector<int>prefix(n+2,1);
        vector<int>suffix(n+2,1);
        for(int i=1,j=nums.size();i<=nums.size();i++,j--){
            prefix[i]=prefix[i-1]*nums[i-1];
            suffix[j]=suffix[j+1]*nums[j-1];
        }
        for(int i=0;i<nums.size();i++){
            res.push_back(prefix[i]*suffix[i+2]);
        }
        return res;
    }
};
