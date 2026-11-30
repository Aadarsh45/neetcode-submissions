class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int res = 0;
        for(auto it: numSet){
            int curr = it;
            int temp = 0;
            while(numSet.find(curr) != numSet.end()){
                curr--;
                temp++;
            }

            res = max(res , temp);
        }

        return res;
        
    }
};
