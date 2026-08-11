#include<stdio.h>
#include<math.h>

typedef struct{
    float x;
    float y;
}Point;

float EuclideanDistance(Point p1,Point p2){
    float xDifference=p2.x-p1.x;
    float yDifference=p2.y-p1.y;

    return sqrt(xDifference*xDifference+yDifference*yDifference);
}

float ManhattanDistance(Point p1,Point p2){
    float xDifference=fabs(p2.x-p1.x);
    float yDifference=fabs(p2.y-p1.y);

    return xDifference+yDifference;
}

float ChebyshevDistance(Point p1,Point p2){
    float xDifference=fabs(p2.x-p1.x);
    float yDifference=fabs(p2.y-p1.y);

    if(xDifference>yDifference)
        return xDifference;
    else
        return yDifference;
}

int main(){
    Point p1;
    Point p2;
    int choice;

    printf("Enter the x coordinate of the first point: ");
    scanf("%f",&p1.x);

    printf("Enter the y coordinate of the first point: ");
    scanf("%f",&p1.y);

    printf("Enter the x coordinate of the second point: ");
    scanf("%f",&p2.x);

    printf("Enter the y coordinate of the second point: ");
    scanf("%f",&p2.y);

    while(1){
        printf("\n################################\n");
        printf("##     DISTANCE CALCULATOR    ##\n");
        printf("################################\n");
        printf("## 1. Euclidean Distance     ##\n");
        printf("## 2. Manhattan Distance     ##\n");
        printf("## 3. Chebyshev Distance     ##\n");
        printf("## 4. Display All Distances  ##\n");
        printf("## 5. Enter New Points       ##\n");
        printf("## 6. Exit                   ##\n");
        printf("################################\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Euclidean Distance = %.2f\n",
                       EuclideanDistance(p1,p2));
                break;

            case 2:
                printf("Manhattan Distance = %.2f\n",
                       ManhattanDistance(p1,p2));
                break;

            case 3:
                printf("Chebyshev Distance = %.2f\n",
                       ChebyshevDistance(p1,p2));
                break;

            case 4:
                printf("Euclidean Distance = %.2f\n",
                       EuclideanDistance(p1,p2));

                printf("Manhattan Distance = %.2f\n",
                       ManhattanDistance(p1,p2));

                printf("Chebyshev Distance = %.2f\n",
                       ChebyshevDistance(p1,p2));
                break;

            case 5:
                printf("Enter the x coordinate of the first point: ");
                scanf("%f",&p1.x);

                printf("Enter the y coordinate of the first point: ");
                scanf("%f",&p1.y);

                printf("Enter the x coordinate of the second point: ");
                scanf("%f",&p2.x);

                printf("Enter the y coordinate of the second point: ");
                scanf("%f",&p2.y);
                break;

            case 6:
                printf("Exiting\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}