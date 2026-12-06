//atm makinesi

#include<stdio.h>
#include<string.h>

int main() {

    int hak=3;
    int sifre=1234;
    int sifre1;
    int bakiye=1000;
    int secim,cekme,yatirma;
    int islemsayaci=0;
    int limit=0;
    char devam;
    B:
    printf("atm icin kart sifresini giriniz: ");
    scanf("%d",&sifre1);
    for(hak=2;hak>=0; hak--) {
        if(sifre==sifre1) {
            printf("\nsifre dogru atm ye giris yapiliyor...\n\ngunluk cekme limitin-->500\n\n");
            goto A;
        }
            else {
                
                printf("yanlis girdiniz %d hakkiniz kaldi.\ntekrar giriniz: ",hak);
                scanf("%d", &sifre1);
                    if (hak==0) {
                        printf("hakkiniz bitmistir...\nkartiniz bloke edildi.");
                        return(0);
                    }
            }
        }
    while(secim > 6) {
    
    A:    
    
        printf("1--Bakiye sorgulama\n2--Para cekme\n3--Para yatirma\n4--Cikis\n5--sifre degistirme\n");
        scanf("%d",&secim);
        if (secim == 1) {
            islemsayaci++;
            printf("bakiyeniz-->%d$",bakiye);
            
        }
            else if(secim == 2) {
                islemsayaci++;
                if (bakiye == 0) {
                    printf("\npara cekme islemini yapamazsiniz.\n");    
                    goto A;
                    }
                    
                printf("cekmek istediginiz miktari giriniz: ");
                scanf("%d",&cekme);
                    while(cekme > bakiye || cekme<=0 || limit + cekme > 500) {
                        limit = limit + cekme;
                        printf("bu miktarda parayi cekemezsin.");
                        printf("\ntekrar miktari giriniz.");
                        scanf("%d", &cekme);
                        
                            if(limit <= 500) {
                                printf("cekme islemini artik yapamazsin.");
                                goto A;
                            }
                    }
                    
                bakiye = bakiye - cekme;
                printf("Paraniz cekildi.\nkalan paran-->%d$",bakiye);
            }
                else if(secim == 3) {
                    islemsayaci++;
                    printf("yatirmak istediginiz miktari giriniz: ");
                    scanf("%d",&yatirma);
                        while(yatirma<=0) {
                            printf("bu miktarda parayi yatiramazsin.");
                            printf("\ntekrar giriniz.");
                            scanf("%d",&yatirma);
                        }
                    bakiye = yatirma + bakiye;
                    printf("paraniz yatirildi.\nparaniz-->%d",bakiye);
                }
                    else if(secim == 4) {
                        return(0);
                    }   
                        else if(secim == 5) {
                            islemsayaci++;
                            printf("4 haneli yeni sifreyi giriniz.");
                            scanf("%d",&sifre);
                                while(sifre < 1000 || sifre > 9999) {
                                    printf("\nlutfen 4 haneli giriniz..\n");
                                    scanf("%d",&sifre);
                                }
                                while(sifre==sifre1)  {
                                    printf("\neski sifrenizle ayni olamaz.\n");
                                    scanf("%d",&sifre);
                                    
                                }
                            goto B;
                        }
                        

    }
    printf("\nsu kadar islem yaptin-->%d\n",islemsayaci);
    printf("\ndevam etmek istiyor musun[e/h]: ");
    scanf("  %c", &devam);
        if(devam =='e' || devam =='E') {
            goto A;
        }
            else {
                return(0);
            }
            

    if(secim >= 5) {
    printf("gecersiz secim.");
    }
    return(0);
}