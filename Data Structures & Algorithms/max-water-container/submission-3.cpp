class Solution {
public:
    int maxArea(vector<int>& heights) {
        int curr = 0;
        int l = 0;
        int r= heights.size()-1;
        int maxi = 0;

        while(l<r){
            curr = min(heights[l],heights[r]) * (r-l);
            maxi = max(maxi,curr);

            if(heights[l] <= heights[r]){
                l++;
            }
            else{
                r--;
            }

        }

        return maxi;
        

        
    }
};
