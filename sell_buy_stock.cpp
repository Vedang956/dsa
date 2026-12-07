#include<iostream>
using namespace std;
#include<climits>

void buy_sell(int *price , int n){
    
    int bestBuy[100000];             //bestBuy[n] -> INVALID : dynamic size to a array is NOT possible in fuctions un vsCode
    bestBuy[0] = INT_MAX;
    for (int i=1 ; i<n ; i++){
        bestBuy[i] = min(bestBuy[i-1] , price[i-1]);
    }

    int max_profit= 0;
    for (int i=0 ; i<n ; i++){
        int curr_profit = price[i]-bestBuy[i];
        max_profit = max(curr_profit,max_profit);
    }

    cout<<"Maximum profit is : "<<max_profit;
}

int main(){
    int price_arr[] = {7,1,5,3,6,4};
    // int price_arr[] = {7,6,4,3,1};          CONTINUOUS drop in stock price
    int n = sizeof(price_arr)/sizeof(int);
    buy_sell(price_arr,n);
    return 0;
}