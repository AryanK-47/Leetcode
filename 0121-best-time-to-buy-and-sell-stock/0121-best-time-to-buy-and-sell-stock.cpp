class Solution {
public:
    int maxProfit(vector<int>& prices) {
     int n=prices.size();
     int Mini=INT_MAX;
     int MaxP=0;
     for(int i=0;i<n;i++){
        Mini=min(Mini,prices[i]);
        int profit=prices[i]-Mini;
        MaxP=max(MaxP,profit);
     }
     return MaxP;   
    }
};