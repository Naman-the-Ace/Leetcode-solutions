class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
    vector<bool> ans(100,false);
        for(int i:bulbs) ans[i]=!ans[i];

        vector<int>res;
        for(int i =0;i<=100;i++){
            if(ans[i]) res.push_back(i);
        }
        return res;
    }
};