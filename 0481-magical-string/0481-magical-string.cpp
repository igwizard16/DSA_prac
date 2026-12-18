class Solution {
public:
    int magicalString(int n) {
        string s = "122";
        if(n <= 3) return 1;

        int i = 2;

        while(s.size() < n){
            if(s[i] == '1'){
                if(s[s.size() - 1] == '1'){
                    s += '2';
                }
                else s += '1';
            }
            else{
                if(s[s.size() - 1] == '1'){
                    s += "22";
                }
                else s += "11";
            }
            i++;
        }
        
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(s[i] == '1') cnt++;
        }
        return cnt;
    }
};