class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>>& intervals) {
        vector<int> res(n + 1, 0);

        for (const auto& it : intervals) {
            res[it[0]] += it[2];
            res[it[1] + 1] -= it[2];
        }

        for (int i = 1; i < n; i++)
            res[i] += res[i - 1];

        res.pop_back();
        return res;
    }
};