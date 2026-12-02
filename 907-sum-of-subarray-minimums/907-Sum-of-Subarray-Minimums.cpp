class Solution {
public:
    vector<int> nextSmallerElement(vector<int>& arr){
        int n = arr.size();
        stack<int> s;
        vector<int> ans(n);

        for(int i = n-1 ; i >= 0 ; i--){
            while(!s.empty() && arr[s.top()] >= arr[i]){
                s.pop();
            }
            ans[i] = s.empty() ? n : s.top();
            s.push(i);
        }

        return ans;
    }

    vector<int> prevSmallerElement(vector<int>& arr){
        int n = arr.size();
        stack<int> s;
        vector<int> ans(n);

        for(int i = 0 ; i < n ; i++){
            while(!s.empty() && arr[s.top()] > arr[i]){
                s.pop();
            }
            ans[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {
        vector<int> NSE = nextSmallerElement(arr);
        vector<int> PSE = prevSmallerElement(arr);

        int n = arr.size();

        long long ans = 0;
        int MOD = 1e9 + 7;

        for(int i = 0 ; i < n ; i++){
            int left = i - PSE[i];
            int right = NSE[i] - i;

            long long contribution = (left * right * 1LL) % MOD * arr[i] % MOD;
            ans = (ans + contribution) % MOD;
        }

        return ans;
    }
};