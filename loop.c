#include <stdio.h>
int main() {
    int user;
    printf("enter the number:");
    scanf("%d",&user);
    int i =1;
    int end =13;
    while (i < end){
        printf("%d x %d = %d\n",user,i,user*i);
        i++;
    }
    return 0;
}
