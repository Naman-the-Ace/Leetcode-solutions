class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      long long L1=-1e18,L2=-1e18,L3=-1e18,S1=1e18,S2=1e18,A1=-1,A2=-1;
        for(int v:nums){
            long long x=v;
            if(x>L1){L3=L2;L2=L1;L1=x;}else if(x>L2){L3=L2;L2=x;}else if(x>L3)L3=x;
            if(x<S1){S2=S1;S1=x;}else if(x<S2)S2=x;
            long long ab=abs(x);
            if(ab>A1){A2=A1;A1=ab;}else if(ab>A2)A2=ab;
        }
        return max({L1*L2*L3, L1*S1*S2, 100000LL*A1*A2});
        
    }
};