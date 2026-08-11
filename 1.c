#include<stdio.h>
#include<math.h>
#include<stdlib.h>

#define M_PI 3.14159265358979323846

char history[100][100];
int n=0;

void addition(){
    printf("\nenter the two numbers:\n");
    float a;
    float b;
    scanf("%f",&a);
    scanf("%f",&b);

    if(a==(int)a && b==(int)b){
        int x=(int)a;
        int y=(int)b;
        printf("Answer=%d\n",x+y);
        sprintf(history[n],"%d + %d = %d",x,y,x+y);
        n++;
    }
    else{
        printf("Answer=%f\n",a+b);
        sprintf(history[n],"%f + %f = %f",a,b,a+b);
        n++;
    }
}

void subtraction(){
    printf("\nenter the two numbers:\n");
    float a;
    float b;
    scanf("%f",&a);
    scanf("%f",&b);

    if(a==(int)a && b==(int)b){
        int x=(int)a;
        int y=(int)b;
        printf("Answer=%d\n",x-y);
        sprintf(history[n],"%d - %d = %d",x,y,x-y);
        n++;
    }
    else{
        printf("Answer=%f\n",a-b);
        sprintf(history[n],"%f - %f = %f",a,b,a-b);
        n++;
    }
}

void multiplication(){
    printf("\nenter the two numbers:\n");
    float a;
    float b;
    scanf("%f",&a);
    scanf("%f",&b);

    if(a==(int)a && b==(int)b){
        int x=(int)a;
        int y=(int)b;
        printf("Answer=%d\n",x*y);
        sprintf(history[n],"%d * %d = %d",x,y,x*y);
        n++;
    }
    else{
        printf("Answer=%f\n",a*b);
        sprintf(history[n],"%f * %f = %f",a,b,a*b);
        n++;
    }
}

void idivision(){
    printf("\nenter the two numbers:\n");
    int a;
    int b;
    scanf("%d",&a);
    scanf("%d",&b);

    if(b==0){
        printf("\ncannot be divided by 0\n");
        return;
    }

    printf("Result = %d\n",a/b);
    sprintf(history[n],"%d / %d = %d",a,b,a/b);
    n++;
}

void ndivision(){
    printf("\nenter the two numbers:\n");
    float a;
    float b;
    scanf("%f",&a);
    scanf("%f",&b);

    if(b==0){
        printf("\ncannot be divided by 0\n");
        return;
    }

    printf("Result = %.2f\n",a/b);
    sprintf(history[n],"%f / %f = %f",a,b,a/b);
    n++;
}

void divisionMenu(){
    int choice;

    void (*divisionFunctions[2])()={
        idivision,
        ndivision
    };

    printf("\n##########################\n");
    printf("## 1. Integer Division  ##\n");
    printf("## 2. Normal Division   ##\n");
    printf("##########################\n");

    printf("Enter your choice: ");
    scanf("%d",&choice);

    if(choice>=1 && choice<=2)
        divisionFunctions[choice-1]();
    else
        printf("Invalid choice\n");
}

void power(){
    printf("\nenter the base number:");
    float a;
    float b;
    scanf("%f",&a);

    printf("\nenter the power:");
    scanf("%f",&b);

    if(a==(int)a && b==(int)b){
        int x=(int)a;
        int y=(int)b;
        printf("Answer=%d\n",(int)pow(x,y));
        sprintf(history[n],"%d ^ %d = %d",x,y,(int)pow(x,y));
        n++;
    }
    else{
        printf("Answer=%f\n",pow(a,b));
        sprintf(history[n],"%f ^ %f = %f",a,b,pow(a,b));
        n++;
    }
}

void LCM(){
    printf("\nenter the two numbers:\n");
    int a;
    int b;
    scanf("%d",&a);
    scanf("%d",&b);

    if(a<=0 || b<=0){
        printf("enter positive numbers\n");
        return;
    }

    int max=0;

    if(a>b)
        max=a;
    else
        max=b;

    while(1){
        if(max%a==0 && max%b==0){
            printf("LCM = %d\n",max);
            sprintf(history[n],"LCM of %d , %d = %d",a,b,max);
            n++;
            return;
        }
        else
            max++;
    }
}

void GCD(){
    int a;
    int b;

    printf("Enter the two numbers: ");
    scanf("%d%d",&a,&b);

    int gcd=1;
    int min;

    if(a<0)
        a=-a;

    if(b<0)
        b=-b;

    if(a<b)
        min=a;
    else
        min=b;

    for(int i=1;i<=min;i++){
        if(a%i==0 && b%i==0)
            gcd=i;
    }

    printf("GCD = %d\n",gcd);
    sprintf(history[n],"GCD of %d , %d = %d",a,b,gcd);
    n++;
}

void Sine(){
    printf("\nenter the angle(degree):");
    float a=0;
    float degree=0;
    scanf("%f",&degree);

    a=(degree*M_PI)/180;

    printf("Answer = %.2f\n",sin(a));
    sprintf(history[n],"sin(%f) = %f",degree,sin(a));
    n++;
}

void Cosine(){
    printf("\nenter the angle(degree):");
    float a=0;
    float degree=0;
    scanf("%f",&degree);

    a=(degree*M_PI)/180;

    printf("Answer = %.2f\n",cos(a));
    sprintf(history[n],"cos(%f) = %f",degree,cos(a));
    n++;
}

void Tangent(){
    printf("\nenter the angle(degree):");
    float a=0;
    float degree=0;
    scanf("%f",&degree);

    if(degree==(int)degree && ((int)degree-90)%180==0){
        printf("Tangent is undefined\n");
        return;
    }

    a=(degree*M_PI)/180;

    printf("Answer = %.2f\n",tan(a));
    sprintf(history[n],"tan(%f) = %f",degree,tan(a));
    n++;
}

void invers(){
    printf("\nEnter the value:");
    float a=0;
    scanf("%f",&a);

    if(a!=0){
        printf("Answer = %.2f\n",1/a);
        sprintf(history[n],"(%f)^-1 = %f",a,1/a);
        n++;
    }
    else
        printf("zero does not have an inverse\n");
}

void Remainder(){
    printf("\nenter the first value:");
    int a=0;
    scanf("%d",&a);

    printf("\nenter the second value:");
    int b=0;
    scanf("%d",&b);

    if(b==0){
        printf("\ncannot be divided by 0\n");
        return;
    }

    printf("Remainder = %d\n",a%b);
    sprintf(history[n],"%d %% %d = %d",a,b,a%b);
    n++;
}

void What(){
    printf("\nenter the number:");
    int a=0;
    scanf("%d",&a);

    if(a%2==0){
        printf("%d is an even\n",a);
        sprintf(history[n],"%d is an even",a);
        n++;
    }
    else{
        printf("%d is an odd\n",a);
        sprintf(history[n],"%d is an odd",a);
        n++;
    }
}

void Precentage(){
    printf("\nenter the value:");
    float a=0;
    scanf("%f",&a);

    printf("\nenter the max value:");
    float b=0;
    scanf("%f",&b);

    if(b==0){
        printf("max value cannot be 0\n");
        return;
    }

    printf("Percentage = %.2f%%\n",a/b*100);
    sprintf(history[n],"(%f / %f)*100 = %f",a,b,a/b*100);
    n++;
}

void Exit(){
    printf("Exiting\n");
    exit(0);
}

void History(){
    printf("\n###  HISTORY  ###\n");

    if(n==0)
        printf("\nno operations performed yet\n");
    else{
        for(int i=0;i<n;i++){
            printf("\n%d --> %s\n",i+1,history[i]);
        }
    }
}

int main(){

    void (*functions[16])()={
        addition,
        subtraction,
        multiplication,
        divisionMenu,
        power,
        LCM,
        GCD,
        Sine,
        Cosine,
        Tangent,
        invers,
        Remainder,
        What,
        Precentage,
        Exit,
        History
    };

    printf("##########################################\n");
    printf("##     SCS 1301 - Scientific Calculator ##\n");
    printf("##                  by                  ##\n");
    printf("##          <your name>                 ##\n");
    printf("##########################################\n");
    printf("##########################################\n");
    printf("#  1. Addition          8. Sine          #\n");
    printf("#  2. Subtraction       9. Cosine        #\n");
    printf("#  3. Multiplication   10. Tangent       #\n");
    printf("#  4. Division         11. Inverse       #\n");
    printf("#  5. Power            12. Remainder     #\n");
    printf("#  6. LCM              13. Odd or Even   #\n");
    printf("#  7. GCD              14. Percentage    #\n");
    printf("#                                        #\n");
    printf("#                15. Exit                #\n");
    printf("#                16. History             #\n");
    printf("##########################################\n");
    printf("##########################################\n");

    while(1){
        printf("\nEnter the function number you wants to performe:");
        int x=0;
        int y=scanf("%d",&x);

        if(y!=1){
            printf("Invalid input\n");

            while(getchar()!='\n'){
            }

            continue;
        }

        if(x>=1 && x<=16)
            functions[x-1]();
        else
            printf("Invalid choice\n");
    }

    return 0;
}