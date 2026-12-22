class Solution {
public:
    bool canCross(vector<int>& stones) {
        int n=stones.size();
        unordered_map<int,unordered_set<int>>dp;
        dp[0].insert(0);
         unordered_set<int> positions(stones.begin(), stones.end());
          for (int i = 0; i < n; i++) {
            int pos = stones[i];

            for (int k : dp[pos]) {
                for (int jump = k - 1; jump <= k + 1; jump++) {

                    if (jump <= 0) continue;

                    int next = pos + jump;

                    if (positions.count(next)) {
                        dp[next].insert(jump);
                    }
                }
            }
        }

        return !dp[stones[n - 1]].empty();
    }
};