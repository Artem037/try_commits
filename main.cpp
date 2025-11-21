#include <iostream>
#include <ctype.h>
#include <cstdio>

int mul2(void* x) {
    char* ch = (char*)(x);
    std::cout << *ch << '\n';
    if (isalnum(*ch)) {
        int* num = (int*)(x);
        return (*num) * 2;
    }
    return -1;
}

int main(int argc, char** argv) {
    // int (*new_func_ptr)(int) = mul2;
    // int x = 4;
    // std::cout << mul2(&x) << '\n';

    FILE* f = fopen("text.txt", "w");
    if (!f) {
        return 0;
    }
    char x[21];
    for (int i = 0; i < 10; ++i) {
        x[2 * i] = '0' + i;
        x[2 * i + 1] = ' ';
    }
    x[20] = '\0';
    fputs(x, f);

    fclose(f);

    std::cout << "success" << '\n';

    return 0;
}