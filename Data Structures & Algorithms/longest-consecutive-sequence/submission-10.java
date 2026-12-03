class Solution {
    public int longestConsecutive(int[] nums) {
        
        HashSet<Integer> st = new HashSet<>();
        int result = 0;
        int n = nums.length;
        for(int i = 0;i<n;i++){
            st.add(nums[i]);
        }

        for(int i = 0;i<n;i++){
             int cnt = 1;
            if(!st.contains(nums[i]+1)){
                int curr = nums[i];
                while(st.contains(curr -1)){
                    cnt++;
                    curr--;
                }
                
               

            }
            
             result = result>=cnt ? result : cnt;
        }
        return result;

    }
}
