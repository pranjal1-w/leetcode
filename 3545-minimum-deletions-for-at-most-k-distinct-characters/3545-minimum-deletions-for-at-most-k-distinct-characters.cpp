
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        // If distinct characters <= k
        if (freq.size() <= k) {
            return 0;
        }

        // Store frequencies
        vector<int> v;
        for (auto it : freq) {
            v.push_back(it.second);
        }

        // Sort frequencies in ascending order
        sort(v.begin(), v.end());

        int ans = 0;
        int remove = v.size() - k;

        // Delete least frequent characters completely
        for (int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};
