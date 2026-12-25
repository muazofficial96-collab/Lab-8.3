// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 8 - Task 4: Letter Frequency in a Paragraph

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string paragraph;
    cout << "Enter a paragraph: ";
    getline(cin, paragraph);

    int freq[26] = {0};
    for (char ch : paragraph) {
        if (isalpha(ch)) {
            freq[tolower(ch) - 'a']++;
        }
    }

    cout << "Letter frequency:" << endl;
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char('a' + i) << " : " << freq[i] << endl;
        }
    }
    return 0;
}
