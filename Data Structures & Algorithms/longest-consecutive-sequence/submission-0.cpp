class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> count;
        for(auto num:nums){
            count.insert(num);
        }
        int res=0;
        for(auto num:count){
            int length=0;
            if(count.count(num-1)==0){
                length++;
                while(count.count(num+1)==1){
                    num++;
                    length++;
                }
            }
            res=max(res,length);
        }
        return res;
    }
};
