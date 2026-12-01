//#include <stdio.h>
//
//void main()
//{
//    int aa[100], bb[100];
//    int i;
//
//    for (i = 0; i < 100; i++)
//    {
//        aa[i] = i * 2;
//    }
//
//    for (i = 0; i < 100; i++)
//    {
//        bb[i] = aa[99 - i];
//    }
//
//    printf("bb[0]는 %d, bb[99]는 %d 입력됨\n", bb[0], bb[99]);
//}
//
//#include <stdio.h>
//
//void main()
//{
//    int aa[] = { 10, 20, 30, 40, 50 };
//    int count;
//
//    count = sizeof(aa) / sizeof(int);
//
//    printf("배열 aa[]의 요소의 개수는 %d 입니다.\n", count);
//}
//
//
//#include <stdio.h>
//
//void main()
//{
//    char ss[8] = "Basic-C";
//    int i;
//
//    ss[5] = '#';
//
//    for (i = 0; i < 8; i++)
//    {
//        printf("ss[%d] ==> %c \n", i, ss[i]);
//    }
//
//    printf("문자열 배열 ss ==> %s \n", ss);
//}
//
//
//#include <stdio.h>
//
//int main(void) {
//    int a[10] = { 1, 1, 4, 5, 6, 2, 3, 3, 4, 1 };
//    int count[7] = { 0 };
//
//    for (int b = 0; b < 10; b++) {
//        int dice = a[b];
//        count[dice]++;
//    }
//
//    for (int k = 1; k <= 6; k++) {
//        printf("%d: %d회\n", k, count[k]);
//    }
//
//    return 0;
//}
//
