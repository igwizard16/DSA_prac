class Solution {
public:
    int scoresSum(vector<int>& nums) {
        long long score = 0;
        
        for(int i = 0; i < nums.size(); i++){
            int digit = nums[i];
            unordered_map<int, int> freq;
            while(digit > 0){
                int x = digit % 10;
                freq[x]++;
                digit /= 10;
            }
            for(auto it : freq){
                if(it.second >= 2) score += it.first * it.second;
            }
        }
        return score;
    }
};