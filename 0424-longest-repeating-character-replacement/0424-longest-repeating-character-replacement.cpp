class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> mp;
        int left = 0;
        int max_len = 0, max_freq = 0;

        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
            max_freq = max(max_freq, mp[s[i]]);
            if((i - left + 1) - max_freq > k){
                mp[s[left]]--;
                left++;
            }
            max_len = max(max_len, i - left + 1);
        }
        return max_len;
    }
};