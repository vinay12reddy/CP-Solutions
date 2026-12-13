int calculateSumOfSubarrayMinimums(vector<int>& inputArray) {
    int n = inputArray.size();
    const int mod = 1e9 + 7;
    vector<int>pse(n,-1);
    vector<int>nse(n,n);
    stack<int> st;
    for(int i =0;i<n;i++){
        while(!st.empty() && inputArray[st.top()] >= inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            pse[i] = st.top();
        }
        st.push(i);
    }
    while(!st.empty()){
        st.pop();
    }
    for(int i = n-1;i>=0;i--){
        while(!st.empty() && inputArray[st.top()] > inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            nse[i] = st.top();
        }
        st.push(i);
    }
    long long ans = 0;
    for(int i =0;i<n;i++){
        long long left = i - pse[i];
        long long right = nse[i] - i;
        
        long long cont = inputArray[i]*left*right;
        ans =(ans + cont) % mod;
    }
    return ans;
    
}
