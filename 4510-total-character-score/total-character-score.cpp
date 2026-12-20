class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        unordered_map<char, int> mp;
        for (int i = 0; i < chars.size(); i++) {
            mp[chars[i]] = limits[i];
        }
        for (char ch : word) {
            if (mp.find(ch) != mp.end() && mp[ch] > 0) {
                score++;
                mp[ch]--;
            }
        }
        return score;
    }
};