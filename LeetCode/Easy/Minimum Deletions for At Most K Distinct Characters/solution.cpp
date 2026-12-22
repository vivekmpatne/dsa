class Solution {
public:
    int minDeletion(string s, int k) {
       
        int len = s.length();
        
        int mp[26] = {0};
        int dist = 0;
        
        for(auto ch : s ){
            if( mp[ ch - 'a' ]++ == 0 ) dist++;
        }
        int remove = dist - k;

        if( remove <= 0 ) return 0;

        int cnt[17] = {0};
        for(int frq : mp) {
            if( frq ) cnt[frq]++;
        }

        int ans = 0;

        for(int f = 1; remove > 0; f++){
            int take = min(cnt[f], remove);
            ans += take * f;
            remove -= take;
        }

        return ans;
    }
};