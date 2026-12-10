class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // if the value appears in the middle, it will expire automaticaly.
        unordered_map<int,int> mp;
        int res=0;
        // Caution: only the value exist, you can update the length
        for(int num:nums){
            if(!mp[num]){
                mp[num]=mp[num-1]+mp[num+1]+1;
            res=max(res,mp[num]);
            //Here, we only update the boudary of sequence.
            mp[num-mp[num-1]]=mp[num];
            mp[num+mp[num+1]]=mp[num];
            }

        }
        return res;
    }
};
