#include <iostream>
using namespace std;

char st[100];
int top = -1;

void push(char ch) {
    if (top < 99) {
        top++;
        st[top] = ch;
    }
}

char pop() {
    char ch = st[top];
    top--;
    return ch;
}

bool isPalindrome(string str) {
    top = -1;

    for (int i = 0; i < str.length(); i++) {
        push(str[i]);
    }

    for (int i = 0; i < str.length(); i++) {
        if (str[i] != pop()) {
            return false;
        }
    }

    return true;
}

int main() {
    string str;

    cout << "Enter a string: ";
    cin >> str;

    if (isPalindrome(str)) {
        cout << "String is a palindrome.";
    } else {
        cout << "String is not a palindrome.";
    }

    return 0;
}
