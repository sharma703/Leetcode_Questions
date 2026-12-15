class Solution {
public:
    int m, n;

    void dfs(vector<vector<int>>& land, int i, int j, int& r, int& c) {
        if(i >= m || j >= n || land[i][j] == 0) return;

        land[i][j] = 0;

        r = max(r, i);
        c = max(c, j);

        dfs(land, i + 1, j, r, c);
        dfs(land, i, j + 1, r, c);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] == 1) {
                    int r = i, c = j;

                    dfs(land, i, j, r, c);

                    ans.push_back({i, j, r, c});
                }
            }
        }

        return ans;
    }
};