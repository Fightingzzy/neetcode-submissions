class Solution {
public:

    string encode(vector<string>& strs) {
        //When its empty retuen " "
        vector<int> sizes;
        string res;
        for (string& s : strs){
            sizes.push_back(s.size());
        }
        for (int sz:sizes){
            res.append(to_string(sz));
            res.push_back(',');
        }
        res.push_back('#');
        for (string&s:strs){
            //add a character using push_back()
            //add a string using append()
            res.append(s);
        }
        return res;

    }

    vector<string> decode(string s) {
        if(s.empty()) return {};
        vector<int> sizes;
        vector<string>res;
        int i = 0;
        while (s[i]!='#'){
            int j = i;
            while(s[j]!=','){
                j++;
            }
            //get the length of string
            sizes.push_back(stoi(s.substr(i,j-i)));
            i = j+1;
        }
        i++;//start to analyse the characters
        for(int sz:sizes){
            res.push_back(s.substr(i,sz));
            i+=sz;
        }
        return res;
    }
};
