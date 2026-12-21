class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>>& intervals) {
        vector<int> diff(n + 1, 0);

        for (const auto& it : intervals) {
            diff[it[0]] += it[2];
            diff[it[1] + 1] -= it[2];
        }

        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        diff.pop_back();
        return diff;
    }
};