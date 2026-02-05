#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

void sortirovka_slov(vector <string> words){
    for (string& word : words)
        {
            sort(word.begin(), word.end());
        }
            for (const auto& word : words)
    {
        cout << word << endl;
    }
}

int main(){
    string str;
    getline(cin, str);

    const string separetor{" "};

    vector<string> words;

    size_t start {str.find_first_not_of(separetor)};
    while (start != string::npos)
    {
        size_t end = str.find_first_of(separetor, start + 1);
        if (end == string::npos)
            end = str.length();
        words.push_back(str.substr(start, end - start));
        start = str.find_first_not_of(separetor, end + 1);
    }

    sortirovka_slov(words);
}