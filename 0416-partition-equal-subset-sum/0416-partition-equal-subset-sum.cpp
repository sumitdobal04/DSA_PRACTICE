class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum=0; 
        for(int i=0; i<nums.size(); i++){
           sum+= nums[i];
        }
        if(sum%2!=0) return false;
        sum = sum/2;

    vector<bool> prev(sum+1,0);
    prev[0]=true;
    
    for(int i=1; i<nums.size();i++){

        for(int j=sum; j>=nums[i];j--){
           
           if(!prev[j]){
            
           
           
           
            prev[j]= prev[j-nums[i]];
           
           
           }
        }
        if(prev[sum]) break;
        
    }
    return prev[sum];




    }
};