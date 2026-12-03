class Solution {
    public int lengthOfLongestSubstring(String s) {
        int res = 0;
        int[] mp = new int[127];

        int n = s.length();
        if(n == 0){
            return 0;
        }
        int i = 0;
        int j = 0;

        while (i <= j && j < n) {
            if (mp[s.charAt(j)] == 0) {
                mp[s.charAt(j)] = 1;
                j++;
                res = Math.max(j - i, res);
            } else {
                while(mp[s.charAt(i)] !=mp[s.charAt(j)]){
                    mp[s.charAt(i)] = 0;
                    i++;
                }
                mp[s.charAt(i)] = 0;
                i++;
            }

        }

        return res;
    }
}