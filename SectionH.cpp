#include <iostream>
#include <vector>
#include <algorithm> // Required for STL algorithms
#include <numeric>   // Required for min/max element or numeric operations
using namespace std;

// Helper function to print a vector of prices
void printPrices(const vector<double>& prices) {
    for (double p : prices) {
        cout << "R " << p << "  ";
    }
    cout << endl;
}

int main() {
    cout << "===  Implementing STL Algorithms in Real Life ===" << endl << endl;

    // Initializing our inventory product prices in Rands
    vector<double> prices = {450.00, 1200.50, 85.00, 450.00, 3200.00, 150.00};
    
    cout << "Original Product Prices: ";
    printPrices(prices);
    cout << endl;

    // 
    // 1. Non-modifying sequence operations (find_if, count)
    // 
    cout << "--- Non-Modifying Operations ---" << endl;
    
    // count: Count how many times an exact price appears (e.g., R 450.00)
    int exactMatches = count(prices.begin(), prices.end(), 450.00);
    cout << "Count of items priced at exactly R 450.00: " << exactMatches << endl;

    // find_if: Find the first price that is greater than R 1000.00
    auto itFound = find_if(prices.begin(), prices.end(), [](double price) { return price > 1000.00; });
    if (itFound != prices.end()) {
        cout << "First luxury item found priced over R 1000.00: R " << *itFound << endl;
    }
    cout << endl;

    // 
    // 2. Modifying sequence operations (replace, reverse)
    //
    cout << "--- Modifying Operations ---" << endl;
    
    // replace: Give an old clearance price a new discounted price (replace 85.00 with 50.00)
    replace(prices.begin(), prices.end(), 85.00, 50.00);
    cout << "After replacing R 85.00 clearance items with R 50.00: ";
    printPrices(prices);

    // reverse: Reverse the order of the product catalog display
    reverse(prices.begin(), prices.end());
    cout << "After reversing the catalog order:                 ";
    printPrices(prices);
    cout << endl;

    // 
    // 3. Sorting operations (sort)
    // 
    cout << "--- Sorting Operations ---" << endl;
    
    // sort: Sort prices in ascending order for low-to-high browsing
    sort(prices.begin(), prices.end());
    cout << "Sorted Prices (Low to High): ";
    printPrices(prices);
    cout << endl;

    // 
    // 4. Binary search (lower_bound)
    // 
    cout << "--- Binary Search Operations ---" << endl;
    
    // Note: Binary search operations require the sequence to be sorted first
    auto lb = lower_bound(prices.begin(), prices.end(), 450.00);
    if (lb != prices.end()) {
        cout << "Lower bound for R 450.00 found at position value: R " << *lb << endl;
    }
    cout << endl;

    // 
    // 5. Minimum / Maximum Operations (min_element, max_element)
    // 
    cout << "--- Minimum / Maximum Operations ---" << endl;
    
    auto minIt = min_element(prices.begin(), prices.end());
    auto maxIt = max_element(prices.begin(), prices.end());

    cout << "Cheapest item in store: R " << *minIt << endl;
    cout << "Most expensive item in store: R " << *maxIt << endl;

    cout << "\n=== End of Program ===" << endl;
    return 0;
}