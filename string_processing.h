#ifndef STRING_PROCESSING_H
#define STRING_PROCESSING_H
#include <string_view>
#include <string>
#include <vector>

using namespace std;

class string_processing
{
public:
    string_processing();
};

vector<string_view> SplitIntoWords(string_view text);

#endif // STRING_PROCESSING_H
