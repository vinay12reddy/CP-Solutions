vector<int> calculateStockSpan(vector<int>& prices) {
    int n = prices.size();
    vector<int>ans(n,1);
    for(int i =0;i<n;i++){
        int cnt = 1;
        for(int j = i-1; j >=0;j--){
            if(prices[j] <= prices[i]){
                cnt++;
            } else {
                break;
            }
        }
        ans[i] = cnt;
    }
    return ans;
}
