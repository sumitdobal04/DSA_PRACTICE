class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum=0; 
        for(int i=0; i<nums.size(); i++){
           sum+= nums[i];
        }
        if(sum%2!=0) return false;
        sum = sum/2;

    vector<int> prev(sum+1,0),ans(sum+1,0);
    prev[0]=1;
    
    for(int i=1; i<nums.size();i++){

        for(int j=0; j<sum+1;j++){
           int not_take = prev[j];
           int take = 0;
           if(nums[i]<=j){
            take = prev[j-nums[i]];
           }
           ans[j]=not_take||take;
        }
        swap(prev,ans);
    }
    if(prev[sum]==1){
    return true;
    }else{
        return false;
    }




    }
};