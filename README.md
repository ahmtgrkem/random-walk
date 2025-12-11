# Random Walk Simulation

Bu proje, C programlama dili ve SDL2 kütüphanesi kullanılarak geliştirilmiş basit bir "Rastgele Yürüyüş" (Random Walk) simülasyonudur. Ekranda rastgele renklerde oluşturulan ajanlar (noktalar), her adımda rastgele bir yöne hareket ederek ilginç desenler oluşturur.

## Özellikler

*   **Rastgele Hareket:** Her ajan 8 farklı yöne (yukarı, aşağı, sağ, sol ve çaprazlar) rastgele hareket eder.
*   **Renkli Ajanlar:** Her ajan başlangıçta rastgele bir HSL rengiyle oluşturulur.
*   **Performans:** SDL2 Surface manipülasyonu ile doğrudan piksel çizimi yapılır.
*   **Özelleştirilebilir:** Komut satırı argümanı ile simülasyondaki ajan sayısı belirlenebilir.

## Gereksinimler

Bu projeyi derlemek ve çalıştırmak için sisteminizde SDL2 geliştirme kütüphanelerinin yüklü olması gerekir.

**Ubuntu/Debian için:**
```bash
sudo apt-get update
sudo apt-get install libsdl2-dev
```

## Derleme (Build)

Projeyi derlemek için `gcc` derleyicisini kullanabilirsiniz. Terminalde proje dizinine gidin ve şu komutu çalıştırın:

```bash
gcc -o random-walk random-walk.c $(sdl2-config --cflags --libs)
```

Bu komut, `random-walk` adında çalıştırılabilir bir dosya oluşturacaktır.

## Kullanım

Programı çalıştırmak için terminalden aşağıdaki komutu kullanın:

```bash
./random-walk [ajan_sayısı]
```

*   **ajan_sayısı (opsiyonel):** Simülasyonda kaç tane noktanın hareket edeceğini belirler. Varsayılan değer 5'tir.

**Örnekler:**

1000 ajan ile çalıştırmak için:
```bash
./random-walk 1000
```

Varsayılan ayarlarla (5 ajan) çalıştırmak için:
```bash
./random-walk
```

## Kontroller

// filepath: /home/gorkem/Desktop/vimTutorial/random-walk/README.md
# Random Walk Simulation

Bu proje, C programlama dili ve SDL2 kütüphanesi kullanılarak geliştirilmiş basit bir "Rastgele Yürüyüş" (Random Walk) simülasyonudur. Ekranda rastgele renklerde oluşturulan ajanlar (noktalar), her adımda rastgele bir yöne hareket ederek ilginç desenler oluşturur.

## Özellikler

*   **Rastgele Hareket:** Her ajan 8 farklı yöne (yukarı, aşağı, sağ, sol ve çaprazlar) rastgele hareket eder.
*   **Renkli Ajanlar:** Her ajan başlangıçta rastgele bir HSL rengiyle oluşturulur.
*   **Performans:** SDL2 Surface manipülasyonu ile doğrudan piksel çizimi yapılır.
*   **Özelleştirilebilir:** Komut satırı argümanı ile simülasyondaki ajan sayısı belirlenebilir.

## Gereksinimler

Bu projeyi derlemek ve çalıştırmak için sisteminizde SDL2 geliştirme kütüphanelerinin yüklü olması gerekir.

**Ubuntu/Debian için:**
```bash
sudo apt-get update
sudo apt-get install libsdl2-dev
```

## Derleme (Build)

Projeyi derlemek için `gcc` derleyicisini kullanabilirsiniz. Terminalde proje dizinine gidin ve şu komutu çalıştırın:

```bash
gcc -o random-walk random-walk.c $(sdl2-config --cflags --libs)
```

Bu komut, `random-walk` adında çalıştırılabilir bir dosya oluşturacaktır.

## Kullanım

Programı çalıştırmak için terminalden aşağıdaki komutu kullanın:

```bash
./random-walk [ajan_sayısı]
```

*   **ajan_sayısı (opsiyonel):** Simülasyonda kaç tane noktanın hareket edeceğini belirler. Varsayılan değer 5'tir.

**Örnekler:**

1000 ajan ile çalıştırmak için:
```bash
./random-walk 1000
```

Varsayılan ayarlarla (5 ajan) çalıştırmak için:
```bash
./random-walk
```
