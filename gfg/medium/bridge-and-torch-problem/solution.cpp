class Solution {
  public:
    long long minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();
        long long total = 0;

        while (n >= 4) {
            long long a = times[0], b = times[1];
            long long y = times[n - 2], z = times[n - 1];

            total += min(a + 2 * b + z, 2 * a + y + z);
            n -= 2;
        }

        if (n == 3)
            total += (long long)times[0] + times[1] + times[2];
        else if (n == 2)
            total += times[1];
        else
            total += times[0];

        return total;
    }
};