// #include<stdio.h>
// int main(){
//     for(int i=1;i<=5;i++)
//     printf("Hellow pw\n");
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     for(int i=1;i<=10;i=i+2);
//     printf("Hellow pw\n");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     for(int i=1;i<=10;i++);
//     printf("Hellow pw\n");
//     return 0;
// }


//                                                PRINT NUMBER FROM 1 TO 100
// #include<stdio.h>
// int main(){
//     for(int i=1;i<=100;i++){
//     printf("%d ",i);
//     }
//     return 0;
// }                          

//                                                    EVEN NUMBER
// #include<stdio.h>
// int main(){
//     for(int i=1;i<=100;i++){
//         if(i%2==0){
//             printf("%d ",i);
//         }
//     }
//     return 0;
// }

//                                                    ODD NUMBER
// #include<stdio.h>
// int main(){
//     for(int i=1;i<=100;i++){
//         if(i%2!=0){
//             printf("%d ",i);
//         }
        
//     }
//     return 0;
// }

//                                                   PRINT THE TABLE OF 19
// #include<stdio.h>
// int main(){
//     // int n;
//     // printf("Enter the number : ");
//     // scanf("%d",n);
//     for(int i=19;1<=190;i=i+19){
//         // if(i%19==0){
//             printf("%d ",i);
//         // }
//     }
//     return 0;
// } 
//                                      19,38,57,76,95,114,133,152,171,190
// #include <stdio.h>

// int main() {
//     for(int i = 1; i <= 10; i++) {
//         printf("%d ", 19 * i);
//     }
//     return 0;
// }
// #include <stdio.h>

// int main() {
//     for(int i = 19; i <= 190; i=i+19) {
//         printf("%d ", i);
//     }
//     return 0;
// }

//                                          1,2,3,4,5,6,7,8,9...........n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d",&n);
//     for(int i=1;i<=100;i++){
//          printf("%d\n",i);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d",&n);
//     for(int i=1;i<=2*n-1;i=i+2){
//         printf("%d ",i);
//     }
// }

//                                                               1,4,7,10,13,16,22,25.............n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d",&n);
//     for(int i=1;i<=3*n+1;i=i+3){
//         printf("%d ",i);

//     }
//     return 0;

// }

//                                                             1,3,5,7,9,11,13,15,17................n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     int a = 1;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         a = a + 2;
//     }
//     return 0;
// }

//                                                             1,2,4,8,16,32,64,128,256...............n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     int a = 1;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         a = a * 2;
//     }
//     return 0;
// }

//                                                                   3,12,48,192,768,3072,12288....................n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     int a = 3;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         a = a * 4;
//     }
//     return 0;
// }

//                                                                 100,97,94,91,88,85,82,79,76................n
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     int a = 100;
//     for(int i=1;i<=n;i++){
//         printf("%d ",a);
//         a = a - 3;
//     }
//     return 0;
// }

//                                                                    100,97,94,91,88,85,82,79,76,73..........1
// #include<stdio.h>
// int main(){
//     int n = 100;
//     for(int i=1;n>0;i++){
//         printf("%d ",n);
//         n = n - 3;
//     }
//     return 0;
// }

//                                                                    100,97,94,91,88,85,82,79,76,73..........1                                                       100,50,25...............................n
// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);

//     float a = 100; // Starting term (First term)

//     for (int i = 1; i <= n; i++) {
//         printf("%f ", a); // Agar decimal me kam digits chahiye to %g ya %.2f use kar sakte ho
//         a = a / 2;       // Har step me value aadhi (half) hoti jayegi
//     }

//     return 0;
// }
         