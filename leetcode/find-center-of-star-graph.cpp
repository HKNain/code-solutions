class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> nodes(n + 1, 0);

        for (auto& e : edges) {
            nodes[e[0]]++;
            nodes[e[1]]++;
        }

        for (int i = 1; i <= n; i++) {
            if (nodes[i] == n - 1) { 
                return i;
            }
        }
        return -1; 
    }
};
