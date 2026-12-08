class Solution {
  public:
    int solve(vector<int>& bt) {
        // code here
        int n=bt.size();
        sort(bt.begin(),bt.end());
        int t=0,wtTime=0;
        for(int i=0;i<n;i++){
            wtTime+=t;
            t+=bt[i];
        }
        return (wtTime/n);
    }
};