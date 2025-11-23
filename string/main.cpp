#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    getline(cin, text);

    if (text.empty()) {
        cout << "Строка пуста";
        return 0;
    }

    bool new_word = true;
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == ' ' ) {
            new_word = true;
        }

        else if (new_word) {
            text[i] = toupper(text[i]);
            new_word = false ;
        }
        else {
            text[i] = tolower(text[i]);
        }
    }

    if (text[text.length() - 1] != '.') {
        text += '.';
    }

    cout << text;
    return 0;
}