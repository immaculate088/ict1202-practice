#include<stdio.h>

int main(void)
{
    int rain, crop;

    /*
       Rainfall: I chose an else-if ladder because rainfall
       is checked against different numerical ranges.
       Crop: I chose a switch because crop codes are exact values.
    */

    printf("PLANTING ADVISOR - Group 00\n");

    printf("Rainfall last week (mm, 0 to 300): ");

    // Step 1: Read and validate rainfall
    if (scanf("%d", &rain) != 1 || rain < 0 || rain > 300)
    {
        printf("Rainfall must be a whole number from 0 to 300.\n");
        return 1;
    }

    printf("Crop (1 maize, 2 beans, 3 coffee, 4 matooke): ");

    // Step 2: Read and validate crop
    if (scanf("%d", &crop) != 1 || crop < 1 || crop > 4)
    {
        printf("Crop must be 1, 2, 3 or 4.\n");
        return 1;
    }

    // Step 3: Print rainfall advice
    if (rain >= 0 && rain <= 9)
    {
        printf("Too dry: do not plant. Water young plants.\n");
    }
    else if (rain >= 10 && rain <= 24)
    {
        printf("Light rain: plant only if you can water.\n");
    }
    else if (rain >= 25 && rain <= 60)
    {
        printf("Good rain: plant now.\n");
    }
    else if (rain >= 61 && rain <= 300)
    {
        printf("Heavy rain: wait, and clear the drainage.\n");
    }

    // Step 4: Print crop tip
    switch (crop)
    {
        case 1:
            printf("Tip: weed the maize after 3 weeks.\n");
            break;

        case 2:
            printf("Tip: beans must not stand in water.\n");
            break;

        case 3:
            printf("Tip: mulch around the coffee trees.\n");
            break;

        case 4:
            printf("Tip: remove extra matooke suckers.\n");
            break;
    }

    return 0;
}
