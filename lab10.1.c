#include <stdio.h>
int size_s(const char *s){
    if (s == NULL)
    return 0;
    int i;
    for(i = 0; s[i] != '\0'; i++);
    return i;
}
int main(void){
    char text[] = "lab 10.1 is working";
    printf("length: %d\n", size_s(text));
    return 0;

}
