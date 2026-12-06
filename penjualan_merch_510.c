
#include <stdio.h>

#define JUMLAH_BARANG 24

int main() {

    // DATA MERCHANDISE GVFI X 510
    char *nama[JUMLAH_BARANG] = {
        "Shirt Corduroy Veil Ritual Black",
        "Boxy Cut Work Jacket Vol.2 Black",
        "Tanktop Outta Nowhere",
        "The Last Uniform Washed Work Jacket",
        "Deadly Drip Knitwear Black",
        "Echoes From The Past T-Shirt Broken White",
        "Bitter Bliss Crop Tee Black",
        "Kids Tee Outta Nowhere",
        "Crop Tee Outta Nowhere",
        "Fading Youth Eternal Longsleeve Washed",
        "After The Fall Washed Jeans",
        "Velvet Curse Longsleeve Black",
        "Forever Dirt Camo Jersey",
        "Cracked Knit Black",
        "Nowhere Caps Black",
        "Midnight Driver Cap Washed",
        "Silver Remains Necklace",
        "Worn Legacy Leather Totebag",
        "The Last Symbol Ring",
        "Rock Ritual Slayer Bandana",
        "Cap Nowhere Run Black",
        "Suffering Mini Flag / Bendera",
        "Winter Remains Knitted Scarf",
        "Cap Nowhere Camouflage"
    };

    // HARGA PRODUK SESUAI KATALOG SHOPEE
    int harga[JUMLAH_BARANG] = {
        472329, 664329, 266569, 664329,
        568329, 286169, 217569, 168569,
        237169, 424329, 472329, 376329,
        472329, 520329, 237169, 286169,
        286169, 424329, 237169, 237169,
        237169, 139169, 286169, 276369
    };

    // STOK AWAL SETIAP PRODUK = 50 UNIT
    int stok[JUMLAH_BARANG] = {
        50, 50, 50, 50, 50, 50,
        50, 50, 50, 50, 50, 50,
        50, 50, 50, 50, 50, 50,
        50, 50, 50, 50, 50, 50
    };

    int menu, barang, jumlah;
    int i;

    float totalPenjualan = 0;
    float pemasukanLain = 0;
    float totalPengeluaran = 0;
    float subtotal;

    do {
        printf("\n====================================\n");
        printf("  510 BAND MERCHANDISE MANAGEMENT\n");
        printf("====================================\n");
        printf("1. Penjualan Merchandise\n");
        printf("2. Tambah Pemasukan\n");
        printf("3. Catat Pengeluaran\n");
        printf("4. Laporan Keuangan\n");
        printf("5. Lihat Stok Barang\n");
        printf("6. Katalog Merchandise Shopee\n");
        printf("0. Keluar\n");
        printf("------------------------------------\n");
        printf("Pilih menu: ");
        scanf("%d", &menu);

        switch (menu) {

            // CASE 1: PENJUALAN MERCHANDISE
            case 1:
                printf("\n========== DAFTAR MERCHANDISE ==========\n");

                for (i = 0; i < JUMLAH_BARANG; i++) {
                    printf("%2d. %-43s Rp%d | Stok: %d\n",
                           i + 1, nama[i], harga[i], stok[i]);
                }

                printf("\nPilih barang (1-24): ");
                scanf("%d", &barang);

                if (barang < 1 || barang > JUMLAH_BARANG) {
                    printf("Pilihan barang tidak valid!\n");
                    break;
                }

                printf("Jumlah pembelian: ");
                scanf("%d", &jumlah);

                if (jumlah <= 0) {
                    printf("Jumlah harus lebih dari 0!\n");
                }
                else if (jumlah > stok[barang - 1]) {
                    printf("Stok tidak mencukupi!\n");
                    printf("Stok tersedia: %d unit\n",
                           stok[barang - 1]);
                }
                else {
                    subtotal = harga[barang - 1] * jumlah;

                    stok[barang - 1] -= jumlah;
                    totalPenjualan += subtotal;

                    printf("\nPenjualan berhasil!\n");
                    printf("Barang   : %s\n", nama[barang - 1]);
                    printf("Harga    : Rp%d\n", harga[barang - 1]);
                    printf("Jumlah   : %d unit\n", jumlah);
                    printf("Subtotal : Rp%.0f\n", subtotal);
                    printf("Sisa Stok: %d unit\n",
                           stok[barang - 1]);
                }
                break;

            // CASE 2: TAMBAH PEMASUKAN
            case 2:
                printf("\nJumlah pemasukan tambahan (Rp): ");
                scanf("%f", &subtotal);

                if (subtotal > 0) {
                    pemasukanLain += subtotal;
                    printf("Pemasukan berhasil dicatat!\n");
                }
                else {
                    printf("Nominal harus lebih dari 0!\n");
                }
                break;

            // CASE 3: CATAT PENGELUARAN
            case 3:
                printf("\nJumlah pengeluaran (Rp): ");
                scanf("%f", &subtotal);

                if (subtotal > 0) {
                    totalPengeluaran += subtotal;
                    printf("Pengeluaran berhasil dicatat!\n");
                }
                else {
                    printf("Nominal harus lebih dari 0!\n");
                }
                break;

            // CASE 4: LAPORAN KEUANGAN
            case 4:
                printf("\n========== LAPORAN KEUANGAN ==========\n");

                printf("Omzet Penjualan  : Rp%.0f\n",
                       totalPenjualan);

                printf("Pemasukan Lain   : Rp%.0f\n",
                       pemasukanLain);

                printf("Total Pemasukan  : Rp%.0f\n",
                       totalPenjualan + pemasukanLain);

                printf("Total Pengeluaran: Rp%.0f\n",
                       totalPengeluaran);

                printf("--------------------------------------\n");

                subtotal = totalPenjualan + pemasukanLain
                           - totalPengeluaran;

                printf("Saldo Bersih     : Rp%.0f\n", subtotal);

                if (subtotal > 0) {
                    printf("Status: SURPLUS\n");
                }
                else if (subtotal < 0) {
                    printf("Status: DEFISIT\n");
                }
                else {
                    printf("Status: IMPAS\n");
                }

                printf("======================================\n");
                break;

            // CASE 5: LIHAT STOK BARANG
            case 5:
                printf("\n========== STOK MERCHANDISE ==========\n");

                for (i = 0; i < JUMLAH_BARANG; i++) {
                    printf("%2d. %-43s Stok: %d unit\n",
                           i + 1, nama[i], stok[i]);
                }

                printf("======================================\n");
                break;

            // CASE 6: KATALOG SHOPEE
            case 6:
                printf("\n====================================\n");
                printf("       KATALOG SHOPEE GVFI X 510\n");
                printf("====================================\n");

                printf("\n--- PAKAIAN DAN ATASAN ---\n");

                for (i = 0; i < 14; i++) {
                    printf("%2d. %s\n", i + 1, nama[i]);
                    printf("    Harga: Rp%d\n", harga[i]);
                }

                printf("\n--- AKSESORI DAN MERCHANDISE ---\n");

                for (i = 14; i < JUMLAH_BARANG; i++) {
                    printf("%2d. %s\n", i + 1, nama[i]);
                    printf("    Harga: Rp%d\n", harga[i]);
                }

                printf("\n====================================\n");
                printf("Kunjungi Toko Shopee GVFI X 510:\n");
                printf("https://id.shp.ee/54cewFPM\n");
                printf("====================================\n");
                break;

            // CASE 0: KELUAR
            case 0:
                printf("\nTerima kasih! Sistem ditutup.\n");
                break;

            default:
                printf("Menu tidak valid!\n");
        }

    } while (menu != 0);

    return 0;
}
