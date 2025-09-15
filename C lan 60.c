  #include <stdio.h>
  
  int main() {
    //Que.1:

  int n = 6;   
  char c = '*';
  for (int j = 0; j < n; j++) {
        printf("%c", c);
    }

    //Que.2:
    int n=7;
    for(int i=1;i<=7;i++){
    printf(" %d",i);
    }
 
    //Que.3:
    int n=70;
    for(int i=65;i<=70;i++){
    printf(" %c",i);
    }
    
  // Que:4;
  int n=9;
  char c='*';
  for(int i=1;i<n;i++){
      for(int j=1;j<n;j++){
          printf("%c",c);
      }printf("\n");

     }

  //Que:5;
  int n=5;
  for(int i=1;i<n;i++){
      for(int j=1;j<n;j++){
          printf("%d",j);
      }printf("\n");
    }

  //Que.6:
  int n=69;
  for(int i=65;i<n;i++){
      for(int j=65;j<n;j++){
          printf("%c",j);
      }printf("\n");

  }

  //Que.7:
  int n = 7;
  for(int i=n;i>0;i--){
      for(int j=0;j<n-i+1;j++){
          printf("%d",j);
      }
      printf("\n");
    }

  //Que.8:
  int n=9;
  for(int i=n;i>0;i--){
      for(int j=0;j<n-i+1;j++){
          printf("%d",j);
      }
      printf("\n");
    }
   

  //Que.9:
  int n;
  scanf("%d",&n);
  for(int i=70;i>64;i--){
      for(int j=65;j<65-i+1;j++){
          printf("%c",j);
      }printf("\n");
  }
  
  //Que.10:
  int n = 11;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= i; k++) {
            printf("*");
        }
        printf("\n");
    }

  //Que.11:
  int n = 9;
    for (int i = 1; i <= n; i++) {
         for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= i; k++) {
            printf("*");
        }
        printf("\n");
    }
    
  //Que.12:
  int n = 72;
    for (int i = 65;i <= n; i++) {
         for (int j = 65; j <= n - i; j++) {
            printf(" ");
        }
        for (int k = 65; k <= i; k++) {
            printf("%c",k);
        }
        printf("\n");
    }
    
    //Que.13:
    int n = 10;
    for(int i = 1; i<=n;i++){
         for(int j = 1;j<=n-i;j++){
            printf(" ");
         }
         for(int k = 1;k<=2*i-1;k++){
         printf("*");
        }
         printf("\n");
     }

     //Que.14:
     int n = 5;
     for(int i = 1; i<=n;i++){
      for(int j = 1;j<=n-i;j++){
             printf(" ");
          }
          for(int k = 1;k<=2*i-1;k++){
          printf("%d",k);
         }
          printf("\n");
      }
    }
    retutn 0;