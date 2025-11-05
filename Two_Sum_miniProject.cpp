#include <iostream>
#include <vector>
using namespace std;
void findSum(const vector<int>& myNumbers, int target);
int main()
{
    int amount;
    cout << " How many numbers you want to enter: ";
    cin >> amount;
    vector<int>myNumbers;
    int i=0;
    int number;
    int target;
    while (i<amount)
    {
        cout << "\nEnter the " << i + 1 << " number:";
        cin >> number;
        myNumbers.push_back(number);
        i++;
    }
    cout << "\nEnter the Target value: ";
    cin >> target;
    if (amount < 2) cout << "Not enough numbers to check";
    else {
        findSum(myNumbers, target);
    }
    
}
void findSum(const vector<int>& myNumbers,int target) {
    for (int i = 0; i < myNumbers.size() - 1; i++) {
        for (int j = myNumbers.size() - 1; j > i; j--) {
            if (myNumbers[i] + myNumbers[j] == target) {
                cout << "\n[" << myNumbers[i] << "," << myNumbers[j] << "]";
                return;
            }
        }
    }
    cout << "\nmatch was not found";
}

