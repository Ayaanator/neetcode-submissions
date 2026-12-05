class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mn = 2e9;
        int r = *max_element(piles.begin(), piles.end());
        int l = 1;

        while(l <= r) {
            int k = l + (r - l) / 2;
            long long hr = 0;
            for(int x : piles) {
                hr += (x + k - 1) / k;
            }

            if(hr > h) {
                l = k + 1;
            } else if(hr <= h) {
                r = k - 1;
                mn = min(k, mn);
            }
        }

        return mn;
    }
};
