class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // if you don't add the ',', the algorithm can't recognize the difference string in the multiple alpha situation
        // You can uxe the character fequencies represent the key value
        unordered_map<string,vector<string>> midres;
        //You can use the auto to inference the type of itreator automatically
        for(auto str:strs){
            vector<int> count(26,0);
            for(char itr:str){
                // std::cout<<itr-'a'<<endl;
                count[itr-'a']++;
                // for (int n : count) cout << n << ' ';
                // cout << '\n';
            }
            string key;
            for(int num:count){
                // to_string is a function in stl,so you need to use std:: in front of to_string
                key+=std::to_string(num)+',';
            }
            midres[key].push_back(str);
        }
        vector<vector<string>> res;
        for(auto pair:midres){
            // std::cout<<pair.first;
            res.push_back(pair.second);
        }
        return res;

    }
};
