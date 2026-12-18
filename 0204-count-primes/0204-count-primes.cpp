//Sieve of Eratosthenes

class Solution {
public:
    int countPrimes(int n) {
        vector<int> prime(n+1,0);
        
        for(int i=2; i*i<n; i++) {
            if(prime[i]==0) {
                for(int j=i*i; j<n; j+=i) {
                    prime[j]= 1;
                }
            }
        }
        vector<int> ans;
        for(int i=2; i<n; i++){
            if(prime[i]==0){
                ans.push_back(i);
            }
        }
        return ans.size();
    }
};