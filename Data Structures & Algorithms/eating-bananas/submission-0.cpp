class Solution {
public:
    int check(vector<int>& piles, int mid) {
        int res = 0;
        for (int i = 0; i < piles.size(); i++) {
            res += (piles[i] / mid);
            if (piles[i] % mid != 0) {
                res++;  // If there's a remainder, Koko needs an extra hour
            }
        }
        return res;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end()); // Maximum possible eating speed
        int k = r;  // Store the minimum eating speed found

        while (l <= r) {
            int mid = l + (r - l) / 2;
            int temp = check(piles, mid);
            if (temp <= h) {
                k = mid;
                r = mid - 1;  // Try to find a smaller possible eating speed
            } else {
                l = mid + 1;  // Increase the speed
            }
        }
        return k;
    }
};
