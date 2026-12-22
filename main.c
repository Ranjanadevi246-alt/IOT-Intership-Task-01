
#include <stdio.h>

int main()
{
    int i;
    float mapSensor[10];

    printf("================================\n");
    printf("     MAP SENSOR SIMULATION\n");
    printf("================================\n");

    // Simulating sensor readings
    for(i = 0; i < 10; i++)
    {
        printf("\nEnter MAP Sensor Reading %d (kPa): ", i + 1);
        scanf("%f", &mapSensor[i]);
    }

    printf("\n======= SENSOR DATA REPORT =======\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nSensor %d: %.2f kPa", i + 1, mapSensor[i]);

        if(mapSensor[i] >= 20 && mapSensor[i] <= 120)
        {
            printf("\nStatus: VALID");
        }
        else
        {
            printf("\nStatus: INVALID");
        }

        printf("\n");
    }

    printf("\nSimulation Completed Successfully!\n");

    return 0;
}

