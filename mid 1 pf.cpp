
#include<stdio.h>

int main()
{
    int sabz_pop, sabz_gr, gul_pop, gul_gr, year = 0;

    printf("Enter population and growth rate of Gulabad: ");
    scanf("%d %d", &gul_pop, &gul_gr);

    printf("Enter population and growth rate of Sabzpur: ");
    scanf("%d %d", &sabz_pop, &sabz_gr);

    if(gul_gr <= sabz_gr)
    {
        printf("Gulabad will never overtake Sabzpur");
    }
    else
    {
        while(gul_pop <= sabz_pop)
        {
            gul_pop = gul_pop + (gul_pop * gul_gr) / 100;
            sabz_pop = sabz_pop + (sabz_pop * sabz_gr) / 100;

            year++;

            printf("Year %d: Gulabad = %d, Sabzpur = %d\n",
                   year, gul_pop, sabz_pop);
        }

        printf("Gulabad overtakes Sabzpur after %d years", year);
    }

    return 0;
}
