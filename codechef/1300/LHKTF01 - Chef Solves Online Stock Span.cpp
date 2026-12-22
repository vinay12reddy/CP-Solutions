vector<int> calculateStockSpan(vector<int>& prices) {
    int n = prices.size();
    vector<int>pge(n,-1);
    vector<int> ans(n);
    stack<int>st;
    for(int i =0;i<n;i++){
        while(!st.empty() && prices[st.top()] <= prices[i]){
            st.pop();
        }
        if(!st.empty()){
            pge[i] = st.top();
        }
        ans[i] = i - pge[i];
        st.push(i);
    }
    return ans;
    
}
