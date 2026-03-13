// printf implementation
#include <stdio.h>
// defining using strlen(), puts(), putchar(), chardup()


// chardup() function
char *chardup(const char c) {
    static char buf[2];
    char *p;

    p = buf;
    *p++ = c;
    *p-- = 0;

    return buf;
}

// strlen() function
unsigned int srtlen( const char *str) {
    unsigned int n;
    const char *p;

    for ( p = str, n = 0; *p; p++, n++);
    return n;
    
}

// puts() function
int puts(const char *str) {
    unsigned int n;

    n = srtlen(str);
    if (n < 1)
    {
       return -1;
    }
 return fwrite(1, str, n);      
}

// main function 
int main () {
    puts("Hello world");
    return 0;
}
