//#define _CRT_SECURE_NO_WARNINGS
//#include <string.h>
//#include <stdio.h>
//void main()
//{
//    char ss[7] = "XYZ";
//    strcat(ss, "ABC");
//    printf("이어진 문자열 ss의 내용 ==> %s \n", ss);
//}
//


#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stdio.h>
void main()
{
    char ss[] = "XYZ";
    char tt[] = "xyz";
    int r;
    r = strcmp(ss, tt);
    printf("두 문자열의 비교결과 ==> %d \n", r);
}