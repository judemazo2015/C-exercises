#include <stdio.h>
#include  <stdlib.h>

#define TV_PRICE 400.00
#define VCR_PRICE 220.00
#define REMOTE_PRICE 35.20
#define CD_PLAYER_PRICE 300.00
#define TAPE_RECORDER_PRICE 150.00

#define SALES_TAX 0.0825

int main (void) {
    int tv,vcr,remote,cd_player,tape_recorder;

    printf("\nHow Many TVs Were Sold? ");
    scanf("%d",&tv);

    printf("\nHow Many VCRs Were Sold? ");
    scanf("%d",&vcr);

    printf("\nHow Many Remote Controls Were Sold? ");
    scanf("%d",&remote);

    printf("\nHow Many CD Players Were Sold? ");
    scanf("%d",&cd_player);

    printf("\nHow Many Tape Recorders Were Sold? ");
    scanf("%d",&tape_recorder);


    float tv_total = tv * TV_PRICE;
    float vcr_total = vcr * VCR_PRICE;
    float remote_total = remote * REMOTE_PRICE;
    float cd_total = cd_player * CD_PLAYER_PRICE;
    float tape_total = tape_recorder * TAPE_RECORDER_PRICE;

    system("cls");

    printf("\n\n");
    printf("%-5s %-20s %-15s %-15s\n", "QTY", "DESCRIPTION", "UNIT PRICE", "TOTAL PRICE");
    printf("%-5s %-20s %-15s %-15s\n", "---", "-----------", "----------", "-----------");

    printf("%-5d %-20s %10.2f %16.2f\n", tv, "TV", TV_PRICE, tv_total);
    printf("%-5d %-20s %10.2f %16.2f\n", vcr, "VCR", VCR_PRICE, vcr_total);
    printf("%-5d %-20s %10.2f %16.2f\n", remote, "REMOTE CONTROL", REMOTE_PRICE, remote_total);
    printf("%-5d %-20s %10.2f %16.2f\n", cd_player, "CD PLAYER", CD_PLAYER_PRICE, cd_total);
    printf("%-5d %-20s %10.2f %16.2f\n", tape_recorder, "TAPE RECORDER", TAPE_RECORDER_PRICE, tape_total);

    printf("%55s\n", "------------");

    float sub_total = tv_total + vcr_total + remote_total + cd_total + tape_total;
    printf("%28s %-8s %16.2f\n"," ", "SUBTOTAL", sub_total);

    float tax = sub_total * SALES_TAX;
    printf("%28s %-8s %16.2f\n"," ", "TAX", tax);

    float total = sub_total + tax;
    printf("%28s %-8s %16.2f\n\n"," ", "TOTAL", total);

    return 0;
}
