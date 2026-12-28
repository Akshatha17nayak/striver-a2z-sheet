// Pattern 6
// Problem: https://takeuforward.org/practice/dsa/pattern-6?category=patterns&source=strivers-a2z-dsa-sheet
// Status: TODO / Hint / Solved

// Approach:
// Time complexity:
// Space complexity:

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin>>n;
    for (int i = n; i >= 1; i--) { //solved with hint 
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << '\n';
    }
    return 0;
}
