#include "formatColumn.h"

#include <string>
using namespace std;

string formatColumn(string text, int width) {
    if (text.length() < width) {
        text.append(width - text.length(), ' ');
    }
    return text;
}
