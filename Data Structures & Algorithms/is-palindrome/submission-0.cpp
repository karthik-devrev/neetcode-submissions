class Solution {
public:
    bool isPalindrome(string s) {
        string temp;
        for(auto it:s) {
            if(it>='a' && it<='z') temp+=it;
            else if(it>='A' && it<'Z') temp+=(it-'A') + 'a';
            else if(it>='0' && it<='9') temp += it;
        }
        int i=0, j = temp.size()-1;
        while(i<j) {
            if(temp[i]!=temp[j]) return 0;
            i++;j--;
        }
        return 1;
    }
};
