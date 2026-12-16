class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size(),ans=1;
        vector<int> l(n,1),r(n,1);
        for(int i =1;i<n;i++){
            if(nums[i]>=nums[i-1]){
                ans = max(ans,l[i] = l[i-1]+1);
        }       
    }
        for(int i =n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]) r[i]=r[i+1]+1;
        }
        // for(int i=0;i<n;i++) ans  = max(ans,l[i]);
        if(n>1) ans=max(ans,r[1]+1);
        if(n>1) ans=max(ans,l[n-2]+1);
        
        for(int i =1;i<n-1;i++){
            if(nums[i+1]>=nums[i-1]){
                ans = max(ans,l[i-1]+1+r[i+1]);
        }
            else{
                ans=max(ans,l[i-1]+1);
                ans=max(ans,r[i+1]+1);
            }
         }
             return ans;
    
    }    
};