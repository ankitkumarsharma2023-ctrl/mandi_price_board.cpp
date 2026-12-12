//                                            EVEN AND ODD
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     if(n%2==0){
//         printf("Even number");
//     }
//     if(n%2!=0)
//     {
//         printf("Odd number");
//     }
// }
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     if(n%2==0){
//         printf("Even number");
//     }
//     else{
//         printf("Odd number ");
//     }
// }
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     if(n%5==0){
//         printf("Even number");
//     }
//     else{
//         printf("Odd number ");
//     }
// }
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     if(n<0){
//         n = n * (-1);
//     }
//     printf("The absolute value is : ");
//     printf("%d",n);
//     return 0;
//
//                                                 PROFIT AND LOSS
// #include<stdio.h>
// int main(){
//     int cp;
//     printf("Enter cost price : ");
//     scanf("%d",&cp);
//     int sp;
//     printf("Enter selling price : ");
//     scanf("%d",&sp);
//     if(sp>cp){
//         printf("profit");
//     }
//     if(cp>sp){
//         printf("loss");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int cp;
//     printf("Enter cost price : ");
//     scanf("%d",&cp);
//     int sp;
//     printf("Enter selling price : ");
//     scanf("%d",&sp);
//     if(sp>cp){
//         printf("profit");
//     }
//     else{
//         printf("loss");
//     }
//     return 0;
// }
//                                  AREA OF PERIMETER
// #include<stdio.h>
// int main(){
//     int l;
//     printf("Enter length : ");
//     scanf("%d",&l);
//     int b;
//     printf("Enter beradth : ");
//     scanf("%d",&b);
//     int a = l*b;
//     int p = 2 * (l + b);
//     if(a>p){
//         printf("area is gerater than perimeter");
//     }
//     else{
//         printf("area is not gerater than perimeter");
//     }
//     return 0;
// }
#include<stdio.h>
int main(){
    int l;
    printf("Enter length : ");
    scanf("%d",&l);
    int b;
    printf("Enter breadth : ");
    scanf("%d",&b);
    int a = l * b;
    int p = 2 * (l + b);
    if(a>b){
        printf("Area is grater than perimeter ");


    }
    else{
        printf("Area is not greater than perimeter ");
    }
}