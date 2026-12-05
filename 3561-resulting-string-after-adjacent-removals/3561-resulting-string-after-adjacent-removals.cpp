class Solution {
public:
string resultingString(string s) {
    string st = "";
    for(char c : s) {
        if(!st.empty()) {
            int diff = abs(st.back() - c);
            if(diff == 1 || diff == 25) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        } else {
            st.push_back(c);
        }
    }
    return st;
}
};