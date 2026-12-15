class Solution {
public:
    vector<int> dfs(vector<vector<int>>& land, int x, int y,
                    vector<vector<bool>>& vis) {

        int m = land.size();
        int n = land[0].size();

        int i = x, j = y;
        int r2 = x, c2 = y;

        while (j < n && land[x][j]) {
            j++;
        }
        c2 = j - 1;

        while (i < m && land[i][y]) {
            i++;
        }
        r2 = i - 1;

        for (int k = x; k <= r2; k++) {
            fill(vis[k].begin() + y,
                 vis[k].begin() + c2 + 1, true);
        }

        return {r2, c2};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (!vis[i][j] && land[i][j]) {
                    auto res = dfs(land, i, j, vis);

                    ans.push_back({i, j, res[0], res[1]});
                }
            }
        }

        return ans;
    }
};
