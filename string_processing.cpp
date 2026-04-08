#include "string_processing.h"
#include <iostream>
#include <vector>
#include <string>
#include <string_view>


using namespace std;

string_processing::string_processing() {

}

vector<string_view> SplitIntoWords(string_view text) {
    vector<string_view> words;
    size_t pos = 0;

    while (pos < text.size()) {
        // 1. Пропускаем все пробелы в начале или между словами
        while (pos < text.size() && text[pos] == ' ') {
            ++pos;
        }
        if (pos >= text.size()) break; // Конец строки

        // 2. Запоминаем начало слова
        size_t start = pos;

        // 3. Ищем конец слова (до следующего пробела или конца строки)
        while (pos < text.size() && text[pos] != ' ') {
            ++pos;
        }

        // 4. Добавляем найденное слово в результат
        words.push_back(text.substr(start, pos - start));
    }

    return words;
}



