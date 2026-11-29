class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> st(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            string s = to_string(x);
            reverse(s.begin(), s.end());

            int j = stoi(s);

            if (st.find(j) == st.end())
                return x;
        }

        return -1;
    }
};