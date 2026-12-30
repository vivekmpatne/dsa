class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {


        int n = arr.size();
        unordered_map<string, int> mp;
        string ans = "";

        for(auto str : arr ){
            mp[str]++;
        }

        for(auto str : arr){
            if(mp[str] == 1){
                k--;
                if( k == 0 )  return str;
            }
        }

        return "";


        // this ques feeling BF complex. It's Better to use Hash, becuse freq matters here
        // int n = arr.size();
        // unordered_map <string, int> mp;

        // string ans = "";

        // for(auto str : arr ){
        //     mp[str]++;
        // }
        // int cnt = 0;
        // for(auto it : mp ){
        //     //string str = arr[i];
        //     //if( mp.find(str) != mp.end() ){
        //         //cnt++;
        //         if ( it.second == 1 && cnt == k ){
        //             ans = it.first;
        //         }
        //         else cnt++;
        //         //else ans = "";
        //     //}

        // }

        // return ans;



        //brute force 

        // int n = arr.size();
        // string ans = "";
        
        // int cnt = 0;

        // int numOfDis = 0;

        // for(int i=0; i<n; i++){

        //     string s = arr[i];

        //     for (int j=i+1; j<n; j++  ){
        //         if( s != arr[j] ) numOfDis++;
        //         if( s != arr[j] && cnt <= k  ){
        //             cnt++;
        //              ans = arr[j];
        //         }
        //         else if( s == arr[j] && cnt < k ){
        //             cnt = 0;
        //             ans = "";
        //         }

        //     }
        // }

        // if(numOfDis < k ) return "";

        // return ans;
    }
};