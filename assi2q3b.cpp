#include <iostream> 
using namespace std; 
 
int findMissingBinary(int a[], int n) { 
    int low = 0, high = n - 1; 
    while (low <= high) { 
        int mid = (low + high) / 2; 
        if (a[mid] == mid + 1) 
            low = mid + 1; 
else 
high = mid - 1; 
} 
return low + 1; 
} 
int main() { 
int a[] = {1, 2, 3, 5, 6}; 
int n = 5; 
cout << "Missing number is: " << findMissingBinary(a, n); 
return 0; 
}
