class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(const string& s:strs){
            res.append(to_string(s.size()));
            res.push_back('#');
            res.append(s);
        }
        return res;
    }

    vector<string> decode(string s) {
        // you need to deal with the empty situation
        if(s.empty())return {};
        vector<string> res;
        int t=0;
        while(t<s.size()){
            int j=0;
            while(s[t]!='#'){
                j++;
                t++;
            }
            // printf("j:%d",j);
            int count = stoi(s.substr(t-j,j));
            t++;
            //vector doesn't have the append function
            // string has the function of append
            // and the push_back in string which is to add characters.
            res.push_back(s.substr(t,count));
            t+=count;
        }
        return res;

    }
};
