class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
       int n=nums.size();
       vector<int> pos;
       vector<int> neg;

       for(int i=0;i<n;i++){
        if(nums[i] < 0){
            neg.push_back(nums[i]);
        }
        else{
            pos.push_back(nums[i]);
        }
       }

       for(int i=0;i<neg.size();i++){
        neg[i]=neg[i]*neg[i];
       }
       
       for(int j=0;j<pos.size();j++){
        pos[j]=pos[j]*pos[j];
       }

       reverse(neg.begin(),neg.end());

       vector<int> ans;
       int p=pos.size();
       int q=neg.size();
       int i=0;
       int j=0;

       while(i < p && j < q ){
        if(pos[i] <= neg[j]){
            ans.push_back(pos[i]);
            i++;
        }
        else{
            ans.push_back(neg[j]);
            j++;
        }
       }

       while( i < p){
        ans.push_back(pos[i]);
        i++;
       }
       while(j < q){
        ans.push_back(neg[j]);
        j++;
       }

       return ans;
      
        
    }
};