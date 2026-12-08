#include <iostream>
#include <io.h>
#include <fcntl.h>
using namespace std;

int main() {
    // 让 stdout 以 UTF-16 模式输出，wcout 才能正确显示
    _setmode(_fileno(stdout), _O_U16TEXT);

    wchar_t wideCharVar1 = L'你';
    wchar_t wideCharVar2 = L'好';
    wcout << L"Wide Character: " << wideCharVar1 << L" " << wideCharVar2 << endl;

    return 0;
} 
