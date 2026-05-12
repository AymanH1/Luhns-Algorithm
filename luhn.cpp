#include <iostream>
#include <string>
using namespace std;

bool luhns_algorithm(string card_number) {
    for (int i = card_number.length()-2; i >= 0; i-=2){
        if (card_number[i] == ' ') continue;
        int digit = card_number[i] - '0';
        digit *= 2;
        if (digit > 9){
            digit -= 9;
        }
        card_number[i] = (digit + '0');
    }
    int total = 0;
    for (int i=0; i < card_number.length(); i++){
        total += card_number[i] - '0';
    }
    return total % 10 == 0;
}


int main() {
    string input;
    string card_number;

    cout << "Enter a credit card number: ";
    getline(cin, input);

    bool isValid = luhns_algorithm(card_number);

    cout << (isValid ? "VALID" : "INVALID") << endl;

    return 0;
}
