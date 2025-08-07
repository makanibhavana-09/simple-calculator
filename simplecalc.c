#include<stdio.h>
#include<math.h>
void printmenu();
double division(int a, int b);
double modulus(int a, int b);
int main(){
    int choice;
    double first, second, result;
    while(1){
        printmenu();
        scanf("%d", &choice);
        if(choice==7){
            break;
        }
        if(choice<1||choice>7){
            fprintf(stderr,"Invalid choice. Please choose a valid option.\n");
            continue;
        }
        printf("enter first number: ");
        scanf("%lf", &first);
        printf("enter second number: ");
        scanf("%lf", &second);
        switch(choice){
            case 1:
            result = first+second;
            printf("result: %f\n", result);
            break;
            case 2:
            result = first-second;
            break;
            case 3:
            result = first*second;
            break;
            case 4:
            result=division(first,second);
            break;
            case 5:
            result = modulus(first,second);
            break;
            case 6:
            result=pow(first,second);
            break;
        }
        if(!isnan(result)){
            printf("the result of the operation is:%.2f",result);
        }
    }
}
double division(int a, int b){
    if(b==0){
        fprintf(stderr,"invalid argument for divison");
        return NAN;
    }else{
        return a/b;
    }
}
double modulus(int a, int b){
    if(b==0){
        fprintf(stderr,"invalid argument for modulus");
        return NAN;
    }else{
        return (int)a%b;
    }
}
void printmenu(){
    printf("\n\n-------------------------------");
    printf("\nWELCOME TO SIMPLE CALCULATOR.\n");
    printf("choose one from the following:\n");
    printf("\n1.Add");
    printf("\n2.Subtract");
    printf("\n3.Multiply");
    printf("\n4.Divide");
    printf("\n5.Modulus");
    printf("\n6.Exponentiation");
    printf("\n7.exit");
    printf("\nnow enter your choice:");

}

