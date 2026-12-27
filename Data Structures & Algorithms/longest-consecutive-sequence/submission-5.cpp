class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;

        unordered_set <int> s(nums.begin(), nums.end());

        int currentSeq = 0, bestSeq = 0;
        for(int num : s){
            if(s.find(num-1) == s.end()){
                currentSeq = 1;
                while(s.find(num + currentSeq) != s.end()){
                    currentSeq ++;
                }
                bestSeq = max(bestSeq, currentSeq);
            }
        }

        return bestSeq;
    }
};
