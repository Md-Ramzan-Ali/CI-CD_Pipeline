#include<stdio.h>
int pal(int num){
    int temp,rem,sum=0;
    temp=num;
    for(int i=0; i<num; i++){
        rem = num%10;
        sum=sum*10+rem;
        num/=10;
    }
    if(temp==sum){
        return 1;
    }
    else{
        return -1;
    }

}