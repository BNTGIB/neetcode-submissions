class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k)  {
        unordered_map<int,int> freq;
        for(int num : nums){
            freq[num]++;
        }

        vector<pair<int,int>> items;
        for(const auto& [num, frequent] : freq){
            items.push_back({num, frequent});
        }

        sort(items.begin(), items.end(), [](const pair<int,int> &a, const pair<int,int> &b){
            return a.second > b.second;
        });
        vector<int> result;
        for(int i=0; i<k; i++){
            result.push_back(items[i].first);
        }

        return result;
    }
};
