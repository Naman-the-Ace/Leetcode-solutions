class Solution {
public:
    long long subArrayRanges(vector<int>& a) {
        int  n =a.size();
        long long ans=0;
        for(int i =0;i<n;i++){
            int mn = a[i],mx=a[i];

        for(int j =i+1;j<n;j++){
            mx=max(mx,a[j]),mn=min(mn,a[j]);

            ans+=mx-mn;
        }
        }
        return ans;
    }
};