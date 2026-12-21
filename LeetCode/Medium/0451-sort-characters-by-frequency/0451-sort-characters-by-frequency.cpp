
class Solution {
public:
    string frequencySort(string s) {
        int freq[128] = {};

        for (unsigned char c : s)
            freq[c]++;

        vector<vector<char>> bucket(s.size() + 1);

        for (int c = 0; c < 128; c++)
            if (freq[c])
                bucket[freq[c]].push_back(c);

        string ans;
        ans.reserve(s.size());

        for (int i = s.size(); i > 0; i--)
            for (char c : bucket[i])
                ans.append(i, c);

        return ans;
    }
};
