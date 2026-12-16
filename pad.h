#ifndef PAD_H
#define PAD_H

#include <string>
using namespace std;

inline string pad(string s, int width)
{
    while ((int)s.size() < width)
        s = s + " ";
    return s;
}

#endif
