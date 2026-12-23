class Solution {
public:

bool isvowel(char c){
    return (c=='a' || c=='e' ||c=='i'||c=='o'||c=='u');
}
    int countVowelSubstrings(string s) {
        int res =0;
        for(int i =0;i<s.size();i++){
            unordered_set<char>set;
            for(int j =i;j<s.size();j++){
                if(!isvowel(s[j])) break;
                set.insert(s[j]);
                if(set.size()==5) res++;
            }
        }
        return res;
    }
};