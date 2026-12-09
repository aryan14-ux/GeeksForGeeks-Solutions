class Solution {
    
  public:
  struct meeting{
      int start;
      int finish;
     
  };
  static bool comp (meeting a,meeting b){
      return a.finish<b.finish;
  }
    int activitySelection(vector<int> &start, vector<int> &finish) {
        
        int n= start.size();
            vector<meeting> arr(n);
        for(int i=0;i<n;i++){
            arr[i]={start[i],finish[i]};
        }
        sort (arr.begin(),arr.end(),comp);
        int count =1,freetime=arr[0].finish;
        for(int i=1;i<n;i++){
            if(arr[i].start>freetime){
                count ++;
                freetime=arr[i].finish;
            
            } 
        }
        return count;
    }
};