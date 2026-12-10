class Solution {
public:

    bool isPalindrome(string s) {
        // C++ is no allowed the nested function
        // bool isAlpha(char c){
        //     if((c>'a'&&c<'z') || (c>'A'&&c<'Z') || (c>'0'&&c<'9'))return true;
        //     else return false;
        // }

        int l = 0, r = s.size()-1;
        while(l<r){
            while(l<r && !isAlpha(s[l])){
                l++;
                // printf("l:%d",l);
            }

            while(l<r && !isAlpha(s[r])){
                r--;
                // printf("R:%d",r);
            }
            // You need to eliminate the impact of letter case
            // You can use the function of tolower
            if(tolower(s[l])!=tolower(s[r])){
                return false;
            }
            l++, r--;
        }
        return true;
    }

//  In the class, you don't need to care about the order of function.
// Because it will scan the function at first, then it will know all of functions in the class
     bool isAlpha(char c){
            if((c>='a'&&c<='z') || (c>='A'&&c<='Z') || (c>='0'&&c<='9'))return true;
            else return false;
        }
};
