
class Solution {
public:
    const int MOD = 1e9 + 7;
    int dp[105][205];
    int solve(int curr, int finish, int fuel, vector<int>& locations) {
        // If this state is already calculated
        if (dp[curr][fuel] != -1) {
            return dp[curr][fuel];
        }
        // Reaching the destination gives one valid route
        int ans = (curr == finish) ? 1 : 0;
        // Try visiting every other city
        for (int next = 0; next < locations.size(); next++) {
            // Cannot move to the same city
            if (next == curr) {
                continue;
            }
            // Calculate fuel required
            int cost = abs(locations[curr] - locations[next]);
            // Move only if sufficient fuel is available
            if (cost <= fuel) {
                ans = (ans + solve(next, finish, fuel - cost, locations)) % MOD;
            }
        }
        // Store and return the answer
        return dp[curr][fuel] = ans;
    }

    int countRoutes(vector<int>& locations, int start, int finish, int fuel) {
        memset(dp, -1, sizeof(dp));
        return solve(start, finish, fuel, locations);
    }
};