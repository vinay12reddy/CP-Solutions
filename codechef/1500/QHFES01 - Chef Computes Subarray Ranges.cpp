long long sumOfSubarrayRanges(vector<int>& inputArray) {
    int n = inputArray.size();
    
    vector<int> pse(n,-1) , nse(n,n);
    vector<int> pge(n,-1) , nge(n,n);
    stack<int>st;
    
    //previous smaller element
    for(int i =0;i<n;i++){
        while(!st.empty() && inputArray[st.top()] >= inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            pse[i] = st.top();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop(); 
    
    //next smaller element
    
    for(int i = n-1;i>=0;i--){
        while(!st.empty() && inputArray[st.top()] > inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            nse[i] = st.top();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop();
    
    // previous greater element
    for(int i =0;i<n;i++){
        while(!st.empty() && inputArray[st.top()] <= inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            pge[i] = st.top();
        }
        st.push(i);
    }
    while(!st.empty()) st.pop();
    // next greater element
    
    for(int i =n-1;i>=0;i--){
        while(!st.empty() && inputArray[st.top()] < inputArray[i]){
            st.pop();
        }
        if(!st.empty()){
            nge[i] = st.top();
        }
        st.push(i);
    }
    long long minsum = 0;
    long long maxsum = 0;
    
    for(int i =0;i<n;i++){
        long long leftmin = i - pse[i];
        long long rightmin = nse[i] - i;
        
        long long leftmax = i - pge[i];
        long long rightmax = nge[i] - i;
        
        minsum += 1LL *inputArray[i] *leftmin*rightmin;
        maxsum += 1LL * inputArray[i] * leftmax*rightmax;
    }
    return maxsum-minsum;

    
}
