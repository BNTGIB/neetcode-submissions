class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;

        unordered_map <int,int> mp;
        for(int num : nums)
            mp[num] = 1;

        int currentSeq = 0, bestSeq = 0;
        for(auto[num,val] : mp){
            if(mp.find(num-1) == mp.end()){
                currentSeq = 1;
                while(mp.find(num + currentSeq) != mp.end()){
                    currentSeq ++;
                }
            }
            bestSeq = max(bestSeq, currentSeq);
        }

        return bestSeq;
    }
};
