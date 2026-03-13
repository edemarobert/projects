#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
 


// list storing cars in memory
struct car_node {
    char car[25];
    struct car_node * car_parking_lot;
};

struct car_node * head;

// functions
void add_car();
void exit_car();
void display(); //display available cars and parking space
void parking_fee ();


void main () {
    char car_name[25];
    int indexing_variable, car_lot, number_car_lot;
    printf("\n Welcome to BMW car parking");
    printf("\n Please input car name: ");
    scanf("%s", &car_name);
    


    display();
    add_car();
    getch();
}

void display () {
    struct car_node * client_car = head;
    int lot_position = 1;
    if (client_car =! NULL) {
        printf("%d) %s",client_car->car );
        client_car = client_car->car_parking_lot;
    }
    printf("\n");
}

// get car using add_car() function
void add_car () {
    
}