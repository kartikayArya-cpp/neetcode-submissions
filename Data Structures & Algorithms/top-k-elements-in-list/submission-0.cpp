class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq;

       
        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }
     
        vector<pair<int, int>> freqPairs;
        for (auto it = freq.begin(); it != freq.end(); it++) {
            freqPairs.emplace_back(it->second, it->first);
        }

        sort(freqPairs.rbegin(), freqPairs.rend());

        vector<int> result;
        for (int i = 0; i < k; i++) {
            result.push_back(freqPairs[i].second);
        }

        return result;
    }
};
