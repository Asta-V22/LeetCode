class Solution {
public:
    typedef long long ll;
    ll aub , buc, cua , aubuc;

    ll numofuglies(ll mid, ll a, ll b, ll c){
        //using Inclusion-Exclusion Principle
        ll uglies = mid/a + mid/b + mid/c;
        uglies = uglies -( mid/aub + mid/buc + mid/cua);

        uglies+= mid/aubuc;

        return uglies; 
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        aub = lcm(1LL*a, 1LL*b);
        buc = lcm(1LL*b,1LL*c);
        cua = lcm(1LL*c,1LL*a);
        aubuc = lcm(1LL*aub, 1LL*c);

        //apply binary search on answer , our answer lies between [1, 2 * 109]

        ll l = 1;
        ll r = 2e9;

        ll result = 2e9;

        while(l<=r){
            ll mid = l + (r-l)/2;
            if(numofuglies(mid,a,b,c)>=n){
                //possiblity that this is the answer
                result = mid;
                //else go lower
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }

        return result;
    }
};