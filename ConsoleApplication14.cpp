#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> words = { "apple", "banana", "cherry", "date", "elderberry" };
    size_t str = words.size();

    cout << str;

    for (size_t i = 0; i < words.size(); i++) {
        cout << words[i] << " - length: " << words[i].length() << endl;
    }
    
    cout << "What you want search: " << endl;
    string word;
    cin >> word;

    for (size_t i = 0; i < words.size(); i++) {
        size_t pos = words[i].find(word);  
        if (pos != string::npos) {
            cout << "Find word №" << i + 1 << ": " << words[i] << endl;
        }
    }

    return 0;
}
