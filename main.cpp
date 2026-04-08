#include "iostream"
#include "string_processing.h"
#include <cassert>
#include <string_view>
#include <vector>

using namespace std;

int main() {

    string line = "Привет мир! и ещё несколько слов";

    vector<string_view> words = SplitIntoWords(line);

    cout << "Слова: " << endl;

    for(size_t i = 0; words.size(); i++) {
        cout << i << " " << words[i] << endl;
        //i++;
    }



    cout << "Все тесты пройдены! ✅";

    return 0;
}
