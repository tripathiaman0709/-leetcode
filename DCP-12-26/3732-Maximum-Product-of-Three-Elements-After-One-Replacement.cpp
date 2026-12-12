class Solution {
public:
    long long maxProduct(vector<int>& v) {
        for(int i=0;i<v.size();i++){
            v[i]=abs(v[i]);
        }

        sort(v.rbegin(),v.rend());
        long long ans=v[0];
        ans*=v[1];

        ans*=100000;

        return ans;
    }
};