#include <stdio.h>

// Fungsi pembersihan input
static void bersihkan_input(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

int main(void)
{

    int pilihan;

    while (1)
    {
        printf("\n=== MENU ===\n");
        printf("1. Registrasi\n");
        printf("2. Login\n");
        printf("0. Keluar\n");
        printf("Pilih: ");

        int hasil = scanf("%d", &pilihan);

        if (hasil == EOF)
        {
            printf("\nOut Of Input (EOF). Exit\n");
            return 0; // kembalikan nilai ke komputer
        }

        if (hasil != 1)
        {
            printf("Input is Not a number\n");
            bersihkan_input();
            continue;
        }

        bersihkan_input();

        switch (pilihan)
        {
        case 1:
            printf("[Pendaftaran Belum ada]\n");
            break; // keluar dari switch
        case 2:
            printf("[login belum ada]\n");
            break;
        case 0:
            printf("[keluar]\n");
            return 0;
        default:
            printf("pilihan tidak ada\n");
        }
    }

    return 0;
}