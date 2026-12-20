class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(int i=0;i<s.length();i++){
            char c = s[i];
            if(int(c)>=65 && int(c)<=90) str+= char(int(c)+32);
            if(int(c)>=97 && int(c)<=122) str+= c;
            if(int(c)>=48 && int(c)<=57) str+= c;
        }
        s = str;
        reverse(s.begin(),s.end());
        return str==s;
    }
};
