class Solution {
public:

    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> prefix(n+1, m+1), sufix(n+1, -1);

        prefix[0]=0;
        for(int j = 0, k = 0; j < m && k < n; j++) 
            if( t[j] == s[k] ) prefix[++k] = j + 1;
        
        sufix[n] = m;
        for(int j = m-1, k = n; j >= 0 && k > 0; j--)
            if( t[j] == s[k-1] ) sufix[--k] = j;
        
        for(int p = 0; p < n; p++)
            if( prefix[p] < sufix[p + 1] ) return true;

        return false;
    }
};