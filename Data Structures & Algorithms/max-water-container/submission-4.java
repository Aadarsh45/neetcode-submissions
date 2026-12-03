class Solution {
    public int maxArea(int[] heights) {
        int n = heights.length;
        int[] p = new int[n];
        int[] s = new int[n];

        int res = 0;
        int i = 0;
        int j = n-1;
        while(i<j){
            int l = Math.min(heights[i],heights[j]);
            int area = l*(j-i);
            res = Math.max(res,area);

            if(heights[i]>heights[j]){
                j--;
            }
            else{
                i++;
            }
            
        }
        return res;
    }
}
