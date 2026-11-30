class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>arr(26,0);
        int l = 0;
        int res = 1;
        int i = 0;
        int maxi = 0;
        int n = s.length();
        for( i = 0;i<n;i++){
            arr[s[i]-'A']++;
            maxi = max(maxi,arr[s[i]-'A']);

            if(i - l+1 - maxi >k){
                arr[s[l]-'A']--;
                l++;
            }

        }

        return i-l;
        
    }
};
