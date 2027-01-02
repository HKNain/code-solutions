#include <cctype>
class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> pq;
        set<int> st;
        for(char ch : s){
            if(isdigit(ch)){
                st.insert(ch - '0');
            }
        }
        if(st.size() == 1 || st.size() == 0){
            return -1;
        }
        for(auto it : st){
            pq.push(it);
        }
        pq.pop();
        return (int)pq.top();
    }
};
