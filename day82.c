//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/


#include <stdio.h>
enum TrafficLight {
    RED,
    YELLOW,
    GREEN
};  

int main() {
    enum TrafficLight light;

    // Set the traffic light to GREEN for demonstration
    light = GREEN;

    // Print action based on the traffic light value
    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid traffic light value.\n");
    }

    return 0;
}