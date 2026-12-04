// LeetCode 121 - Best Time to Buy and Sell Stock
int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > bestProfit) {
            bestProfit = prices[i] - minPrice;
        }
    }

    return bestProfit;
}
