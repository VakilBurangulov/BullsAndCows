#include <iostream>

using namespace std;

int main() {
    string firstNum, secondNum;

    cout << "Enter first number: ";
    cin >> firstNum;
    cout << "Enter second number: ";
    cin >> secondNum;

    string isUsed = "0000";

    int bullsCount = 0, cowsCount = 0;

    for (int i  = 0; i < firstNum.length(); i++) {
        if (firstNum[i] == secondNum[i]) {
            bullsCount++;
            isUsed[i] = '1';
        }
        else {
            for (int j  = 0; j < secondNum.length(); j++) {
                if (secondNum[j] == firstNum[i] && isUsed[j] == '0') {
                    cowsCount++;
                    isUsed[j] = '1';
                    break;
                }
            }
        }
    }

    cout << "Bulls: " << bullsCount << ", Cows: " << cowsCount << endl;
}