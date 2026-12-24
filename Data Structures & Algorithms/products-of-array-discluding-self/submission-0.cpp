class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int biggest = 1;
        int countZero = 0;
        for (int num : nums){
            if( num != 0) biggest *= num;
            else countZero++ ;
        }
        
        vector<int> result;
        for (int num : nums){
            result.push_back(countZero > 1 ? 0 : countZero > 0 ? ( num == 0 ? biggest : 0) : biggest / num);
        }
        return result;
    }
};
