class Solution {
public:
    const int mod = 1e9 + 7;

    vector<int> PSE(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> pse(n, -1);

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }

    vector<int> NSE(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> nse(n, n);

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }

    int totalStrength(vector<int>& strength) {
        int n = strength.size();

        vector<int> pse = PSE(strength);
        vector<int> nse = NSE(strength);

        long long minSum = 0;

        vector<long long> pre(n + 1, 0);
        vector<long long> pp(n + 2, 0);

        for (int i = 1; i <= n; i++) {
            pre[i] = (pre[i - 1] + strength[i - 1]) % mod;
        }

        for (int i = 1; i <= n + 1; i++) {
            pp[i] = (pp[i - 1] + pre[i - 1]) % mod;
        }

        for (int i = 0; i < n; i++) {
            long long prev = i - pse[i];
            long long next = nse[i] - i;

            long long rightSum = prev *
                (pp[nse[i] + 1] - pp[i + 1] + mod) % mod;

            long long leftSum = next *
                (pp[i + 1] - pp[pse[i] + 1] + mod) % mod;

            long long contribution = strength[i] *
                ((rightSum - leftSum + mod) % mod) % mod;

            minSum = (minSum + contribution) % mod;
        }

        return minSum;
    }
};