class Solution {
  public:
  struct job{
      int deadline;
      int profit;
      
  }; 
  static bool comp(job a,job b){
     return a.profit>b.profit;
  }
  int find(vector<int>& hash, int x) {
    if(hash[x] == x)
        return x;

    return hash[x] = find(hash, hash[x]);
}
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
        // code here
        int n=deadline.size();
        vector<job>arr(n);
        for(int i=0;i<n;i++){
            arr[i]={deadline[i],profit[i]};
        }
        
        sort(arr.begin(),arr.end(),comp);
        int totalprofit=0;
        int count=0;
        int maxdeadline =-1;
         for(int i=0;i<n;i++){
             maxdeadline=max(maxdeadline,arr[i].deadline);
         }
            vector<int> hash(maxdeadline + 1);

        for(int i = 0; i <= maxdeadline; i++) {
            hash[i] = i;
        }

        for(int i = 0; i < n; i++) {
            int j = find(hash, arr[i].deadline);

            if(j > 0) {
                count++;
                totalprofit += arr[i].profit;
                hash[j] = find(hash, j - 1);
            }
        }

        return {count, totalprofit};
    }
};