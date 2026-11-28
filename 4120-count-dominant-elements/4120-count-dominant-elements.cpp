class Solution {
public:
        int countDominantElements(vector<int>& A) {
        int res = 0, n = A.size();
        for (int i = 0; i < n; ++i)
            res += A[i] * 2 >= A[max(0, i - 1)] + A[min(n - 1, i + 1)];
        return res;
    }
};