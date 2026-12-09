class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq(128, 0);
        vector<int> targ(128, 0);
        int ctr = 0;

        for(auto c : s1) targ[c]++;
        int r = 0; int l = 0;

        while(r < s2.size()) {
            freq[s2[r]]++;
            
            if(freq[s2[r]] != 0 && freq[s2[r]] <= targ[s2[r]]) {
                ctr++;
            }

            while(r - l + 1 > s1.size()) {
                if(freq[s2[l]] != 0 && freq[s2[l]] <= targ[s2[l]]) {
                    ctr--;
                }

                freq[s2[l]]--;
                l++;
            }

            r++;
            if(ctr == s1.size()) return true;
        }


        return false;
    }
};
