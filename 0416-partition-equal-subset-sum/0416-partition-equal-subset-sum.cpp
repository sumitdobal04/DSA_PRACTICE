class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum=0; 
        for(int i=0; i<nums.size(); i++){
           sum+= nums[i];
        }
        if(sum%2!=0) return false;
        sum = sum/2;

    vector<int> prev(sum+1,0);
    prev[0]=1;
    
    for(int i=1; i<nums.size();i++){

        for(int j=sum; j>=0;j--){
           
           if(prev[j]!=1){
            
           
           
           if(nums[i]<=j){
            prev[j]= prev[j-nums[i]];
           }
           
           }
        }
        
    }
    if(prev[sum]==1){
    return true;
    }else{
        return false;
    }




    }
};