#include <iostream>
#include <regex>
#include <string>

using namespace std;

#define censor_pattern R"(#(\w+))"
#define replace_with "####"

int main() {
    string text;

    cout << "Enter a text: ";
    getline(cin, text);

    string censored_text = regex_replace(text, regex(censor_pattern), replace_with);

    cout << "Censored text: " << censored_text << endl;
}