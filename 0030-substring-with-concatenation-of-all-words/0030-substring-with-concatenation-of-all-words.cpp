class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> result;

        if (words.empty() || s.empty()) {
            return result;
        }

        int wordLen = words[0].size();
        int wordCount = words.size();
        int totalLen = wordLen * wordCount;

        if (s.size() < totalLen) {
            return result;
        }

        unordered_map<string, int> wordFreq;

        for (const string& word : words) {
            wordFreq[word]++;
        }

        for (int i = 0; i < wordLen; i++) {
            int left = i;
            int count = 0;
            unordered_map<string, int> seen;

            for (int right = i; right + wordLen <= s.size(); right += wordLen) {
                string current = s.substr(right, wordLen);

                if (wordFreq.find(current) == wordFreq.end()) {
                    seen.clear();
                    count = 0;
                    left = right + wordLen;
                    continue;
                }

                seen[current]++;
                count++;

                while (seen[current] > wordFreq[current]) {
                    string leftWord = s.substr(left, wordLen);
                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }

                if (count == wordCount) {
                    result.push_back(left);

                    string leftWord = s.substr(left, wordLen);
                    seen[leftWord]--;
                    count--;
                    left += wordLen;
                }
            }
        }

        return result;
    }
};