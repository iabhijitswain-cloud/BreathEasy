class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> tree(n + 1, 0), res(n, 0);

        // every slot starts empty
        for (int i = 1; i <= n; i++) tree[i] = i & -i;

        int LOG = 1;
        while ((LOG << 1) <= n) LOG <<= 1;

        int idx = 0;
        for (int k = 1; k <= n; k++) {
            int remaining = n - k + 1;
            idx = (idx + k) % remaining;

            // find the (idx+1)-th empty slot
            int pos = 0, need = idx + 1;
            for (int step = LOG; step > 0; step >>= 1) {
                if (pos + step <= n && tree[pos + step] < need) {
                    pos += step;
                    need -= tree[pos];
                }
            }

            res[pos] = k;

            // mark the slot as filled
            for (int i = pos + 1; i <= n; i += i & -i) tree[i]--;
        }
        return res;
    }
};