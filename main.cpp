#include <iostream>
#include <string> 
using namespace std;

class Karakter {
private:
    string isim;
    int can;
    int saldirigucu;
public:
    Karakter(string Karakterinadi, int KarakterinCani, int KarakterinSaldirigucu) {
        this->isim = Karakterinadi;
        this->can = KarakterinCani;
        this->saldirigucu = KarakterinSaldirigucu;

        cout << this->isim << "Adlı karakter arenaya girdi!" << endl;
    }
    string getIsim() {
        return this->isim;
    }
    int getCan() {
        return this->can;
    }
    int getSaldirigucu() {
        return this->saldirigucu;
    }
    bool yasiyorMu() {
        return this->can > 0;
    }
    void canAzalt(int miktar) {
        this->can -= miktar;
        if (this->can < 0) {
            this->can = 0;
        }
    }
    void saldir(Karakter &hedef) {
        cout << this->isim << " " << hedef.getIsim() << "'e " << this->saldirigucu << " hasar verdi!" << endl;
        int verilenHasar = this->saldirigucu;   
        hedef.canAzalt(verilenHasar);
        if (!hedef.yasiyorMu()) {
            cout << hedef.getIsim() << " öldü!" << endl;
        } else {
            cout << hedef.getIsim() << " kalan can: " << hedef.getCan() << endl;
        }
        
    }
};

class Oyuncu : public Karakter {       
    private:
     int tecrubePuani;
    public:
        Oyuncu(string Karakterinadi, int KarakterinCani, int KarakterinSaldirigucu, int baslangicTecrube)
        : Karakter(Karakterinadi, KarakterinCani, KarakterinSaldirigucu) {
            this->tecrubePuani = baslangicTecrube;
            cout << "Oyuncu olusturuldu: " << Karakterinadi << endl;
        }
        void tecrubeKazan(int puan) {
            this->tecrubePuani += puan;
            cout << getIsim() << " " << puan << " tecrube puani kazandi! Toplam tecrube: " << this->tecrubePuani << endl;
        }
        int getTecrubePuani() {
            return this->tecrubePuani;
        }
};
class Dusman : public Karakter {
    private:
        string dusmanTipi;
    public:
        Dusman(string Karakterinadi, int KarakterinCani, int KarakterinSaldirigucu, string tipi)
        : Karakter(Karakterinadi, KarakterinCani, KarakterinSaldirigucu) {
            this->dusmanTipi = tipi;
            cout << "Dusman olusturuldu: " << Karakterinadi << " Tipi: " << tipi << endl;
        }
        string getDusmanTipi() {
            return this->dusmanTipi;
        }
};


int main() {
    
    cout << "Kaos Arenasi'na Hos Geldin!" << endl;
    cout << "---------------------------" << endl;

    Oyuncu kahraman("Cesur Gladyator", 100, 12, 0);
    Dusman goblin("Sefil Goblin", 40, 6, "Goblin");

    cout << "Dovus Basliyor!" << endl;
    cout << "---------------------------" << endl;

    int tur = 1;

    while (kahraman.yasiyorMu() && goblin.yasiyorMu()) {
    cout << "Tur " << tur++ << endl;
    cout << "---------------------------" << endl;

    kahraman.saldir(goblin);

    if (!goblin.yasiyorMu()) {
        break;
    }

    goblin.saldir(kahraman);
    cout << "---------------------------" << endl;
}
    cout << "Dovus Bitti!" << endl;
    if(kahraman.yasiyorMu()) {
        cout << kahraman.getIsim() << " kazandi!" << endl;
        kahraman.tecrubeKazan(20);
    } else {
        cout << goblin.getIsim() << " kazandi!" << endl;
    }

    return 0;
}