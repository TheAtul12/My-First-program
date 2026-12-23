# include <stdio.h>
int main(){
    int mynum = 14;
    mynum = 30;
    printf("%d\n",mynum);
    int myNum = 23;
    int myothernum = 32;
    myNum = myothernum;
    printf("%d\n",myNum);
    int x = 4;
    int y = 3;
    printf("the sum is %d\n",x+y);
    int a = 5;
    int b = 3;
    int temp; //swap the values of a and b
    temp = a;
    a = b;
    b = temp;
    printf(" a is %d , b is %d",a,b);
    return 0;
}