class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    //If you want to find the minimal top-k element, you need to use the min-heap to delelte the small value
    //first sotre the frequency
    unordered_map<int,int> count={};
    for(int i =0; i<nums.size(); i++){
        count[nums[i]]++;
    }
    //create min-map
    priority_queue<pair<int,int>,vector<pair<int,int>>,std::greater<pair<int,int>>> min_heap;
    for(std::unordered_map<int,int>::iterator itr = count.begin();itr != count.end(); itr++){
        
        min_heap.push({itr->second,itr->first});
        //if the ele > k, pop the minimal element
        if(min_heap.size()>k)
            min_heap.pop();
        
    }
    vector<int>res;
    // the priority_queue doesn't provide the iterator,so it doesn't have the begin() and end().
    while(!min_heap.empty()){
        res.push_back(min_heap.top().second);
        min_heap.pop();
    }
    return res;
    }
};
