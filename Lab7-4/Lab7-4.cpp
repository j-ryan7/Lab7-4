/*
Jaden Ryan
3/19/2026

Program Description: Get a number and output the first digit, last digit, and the amount of digits
*/
#include <iostream>
using namespace std;

int firstDigit(int x) {     //This function tells what the first digit is
    while (x >= 10) {       //Since it should be a single digit number, if it's 10 or greater, continue dividing
        x /= 10;            //Divide by 10 until it's a single digit number. Since it's an integer, it goes down to the nearest whole number
    }
    return x;
}

int lastDigit(int x) {      //This function figures out what the last digit is
    return x % 10;          //The ones place is the only remainder when dividing by 10, so you do that once and output the remainder
}
int digitCount(int x) {     //This function figures out how many digits there are
    int digits = 0;         //Variable to be returned
    while (x > 0) {         //When x is greater than zero, there's still nonzero digits left to account for
        x /= 10;            //Divide by 10 until the result is only a decimal that rounds down to zero, which exits the loop
        digits++;           //Increment the variable each time we go through the loop
    }
    return digits;          //Return the number of digits
}
int main() {
    int number = 0;     //Variable for inputted value
    int first = 0;      //Variable for first digit
    int last = 0;       //Variable for last digit
    int digits = 0;     //Variable for number of digits

    cout << "Enter number or Q to quit: ";      //Output the designated phrase
    cin >> number;          //Store the inputted number
    if (cin.fail()) {       //If a letter such as Q is inputted, end the program
        return 0;
    }
    first = firstDigit(number);     //Uses the above function to calculate the first digit
    last = lastDigit(number);          //Uses the above function to calculate the last digit
    digits = digitCount(number);        //Uses the above function to calculate how many digits
    cout << "First digit: " << first;      //Outputs the first digit
    cout << " Last digit: " << last;        //Outputs the last digit
    cout << " Number of digits: " << digits;        //Outputs the number of digits
    return 0;
}
