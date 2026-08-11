#include<stdio.h>
#include<math.h>

typedef struct{
    float x;
    float y;
}Point;

float EuclideanDistance(Point p1,Point p2){
    float xDifference=p2.x-p1.x;
    float yDifference=p2.y-p1.y;

    return sqrtf(xDifference*xDifference+yDifference*yDifference);
}

float ManhattanDistance(Point p1,Point p2){
    float xDifference=fabsf(p2.x-p1.x);
    float yDifference=fabsf(p2.y-p1.y);

    return xDifference+yDifference;
}

float ChebyshevDistance(Point p1,Point p2){
    float xDifference=fabsf(p2.x-p1.x);
    float yDifference=fabsf(p2.y-p1.y);

    if(xDifference>yDifference)
        return xDifference;
    else
        return yDifference;
}

int main(){
    Point p1;
    Point p2;

    printf("Enter the x coordinate of the first point: ");
    scanf("%f",&p1.x);

    printf("Enter the y coordinate of the first point: ");
    scanf("%f",&p1.y);

    printf("Enter the x coordinate of the second point: ");
    scanf("%f",&p2.x);

    printf("Enter the y coordinate of the second point: ");
    scanf("%f",&p2.y);

    printf("\nEuclidean Distance = %.2f\n",
           EuclideanDistance(p1,p2));

    printf("Manhattan Distance = %.2f\n",
           ManhattanDistance(p1,p2));

    printf("Chebyshev Distance = %.2f\n",
           ChebyshevDistance(p1,p2));

    return 0;
}