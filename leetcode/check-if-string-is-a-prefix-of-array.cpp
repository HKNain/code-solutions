class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";
        int i = 0; 
        int n = words.size();
        while(i < n && temp.size() < s.size()){
            temp += words[i];
            i++;
        }
        return temp == s;
    }
};
