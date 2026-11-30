class Solution {
public:
    int solve(vector<int>& coins, int amount,int n,vector<vector<int>>&dp){
      if(n == 0){
         if(amount%coins[n] == 0) return amount/coins[0];
         else return 1e9+7;
      }         
      if(dp[n][amount] !=-1) return dp[n][amount];

      int take = 1e9+7;
      if(coins[n]<=amount){
          take = 1+solve(coins,amount-coins[n],n,dp);
      }
      int not_take = solve(coins,amount,n-1,dp);
      
      return dp[n][amount] = min(take,not_take);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        int ans = solve(coins,amount,n-1,dp);
        if(ans == 1e9+7) return -1;
        // for(int i =0;i<=n;i++){
        //     for(int j =0;j<= amount ;j++){
        //         cout<<dp[i][j]<<" ";
        //     }
        //     cout<<endl;
        // }
        
        return solve(coins,amount,n-1,dp);


    }
};
