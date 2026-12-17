// This program prints the C++ language standard your compiler is currently using.
// Freely redistributable, courtesy of learncpp.com
// https://www.learncpp.com/cpp-tutorial/what-language-standard-is-my-compiler-using/

#include <iostream>

const int numStandards = 7;

// The C++26 stdCode is a placeholder since the exact code will not be
// determined until the standard is finalized.
const long stdCode[numStandards] =
{
    199711L, 201103L, 201402L, 201703L,
    202002L, 202302L, 202612L
};
const char* stdName[numStandards] =
{
    "Pre-C++11", "C++11", "C++14", "C++17",
    "C++20", "C++23", "C++26"
};

long getCPPStandards()
{
    // Visual Studio is non-conforming in support for __cplusplus unless a
    // specific compiler flag is set.
#if defined(_MSVC_LANG)
    return _MSVC_LANG;
#elif defined(_MSVC_VER)
    // Older Visual Studio versions cannot be queried reliably.
    return -1;
#else
    return __cplusplus;
#endif
}

int main()
{
    const long standard = getCPPStandards();

    if (standard == -1)
    {
        std::cout << "Error: Unable to determine your language standard. Sorry.\n";
        return 0;
    }

    for (int i = 0; i < numStandards; ++i)
    {
        if (standard == stdCode[i])
        {
            std::cout << "Your compiler is using " << stdName[i]
                      << " (language standard code " << standard << "L)\n";
            return 0;
        }
    }

    std::cout << "Your compiler is using an unknown or draft language standard"
              << " (language standard code " << standard << "L)\n";
    return 0;
}
