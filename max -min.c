include<stdio.h> //header file
int main(){
    int num1,num2,num3;
    //Input three numbers
    printf("Enter three numbers:");
    scanf("%d%d%d",&num1,&num2,&num3);
    //Finding greatest number
    if(num1>=num2&&num1>=num3)
    printf("Greatest number=%d\n",num1);
    else if("num2>=num1&&num2>=num2")
    printf("Greatest number=%d\n",num2);
    else
    printf("Greatest number=%d\n",num3);
     //Finding smallest number
     if (num1<=num2&&num1<=num3)
     printf("Smallest number=%d\n",num1);
     else if (num2<=num1&&num2<=num3);
     printf("Smsallest number=%d\n",num2);
     else
     printf("Smallest number=%d\n",num3);
    return 0;
}   
