//Write a program to solve the 0-1 knapsack problem using Dynamic Programming.

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of items: ";
    cin >> n;

    int weight[20], profit[20];

    cout << "Enter weights of items:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }

    cout << "Enter profits of items:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> profit[i];
    }

    int capacity;

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    int dp[20][20];

    // Initialize first row and column
    for(int i = 0; i <= n; i++)
    {
        for(int j = 0; j <= capacity; j++)
        {
            if(i == 0 || j == 0)
            {
                dp[i][j] = 0;
            }
        }
    }

    // Dynamic Programming
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= capacity; j++)
        {
            if(weight[i-1] <= j)
            {
                int include = profit[i-1] + dp[i-1][j-weight[i-1]];
                int exclude = dp[i-1][j];

                if(include > exclude)
                    dp[i][j] = include;
                else
                    dp[i][j] = exclude;
            }
            else
            {
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    cout << "\nMaximum Profit = " << dp[n][capacity];

    return 0;
}
//Output:
//Enter number of items: 4
//Enter weights of items:
//2 1 3 2
//Enter profits of items:
//12 10 20 15
//Enter knapsack capacity: 5
//Maximum Profit = 37
