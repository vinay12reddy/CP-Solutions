long long largestRectangleArea(int N, vector<int>& A) {
    vector<int> pse(N,-1),nse(N,N);
    stack<int> st;
    for(int i =0;i<N;i++){
        while(!st.empty() && A[st.top()] >= A[i]){
            st.pop();
        }
        if(!st.empty()){
            pse[i] = st.top();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop();
    
    //nse
    for(int i = N-1;i>=0;i--){
        while(!st.empty() && A[st.top()] >= A[i]){
            st.pop();
        }
        if(!st.empty()){
            nse[i] = st.top();
        }
        st.push(i);
    }
    long long maxi = 0;
    for(int i =0;i<N;i++){
        long long width = nse[i] - pse[i] - 1;
        long long area = A[i] * width;
        maxi = max(maxi, area);
    }
    return maxi;
}
