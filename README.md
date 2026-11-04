# Gruppens verktygslåda

Ett gemensamt konsolprogram i C. Vi utvecklar programmet steg för steg och tränar på programmering, Git och samarbete.

## Teamet

**Gruppmedlemmar:** Sabine , Elma, Dalila, Oscar och Aktham.

## Arbetsflöde

Gruppens gemensamma arbetsmall för planering, branches, Pull Requests, granskning och merge finns i [WORKFLOW.md](WORKFLOW.md).

---

## Uppdrag 5 – Makefile och Merge Conflicts

*Automatiserad kompilering och övning i att skapa och lösa merge conflicts med Git.*

### Planering och ansvar

*Gruppen arbetade med en gemensam Makefile och genomförde konfliktövningar parvis. En person mergade sina ändringar först, medan den andra löste konflikten. Följande arbete har rapporterats som klart i gruppchatten.*

| Fil | Funktion / uppgift | Deltagare | Status |
|---|---|---|---|
| `Makefile` | Bygg och rensning av programmet | Gruppen | Klar |
| `.gitignore` | Ignorera `verktygslada.exe` | Gruppen | Klar |
| `temperatur.c` | `celsius_till_fahrenheit()` – konfliktövning | Sabine och Aktham | Klar |
| `geometri.c` | `rektangelarea()` – konfliktövning | Aktham och Oscar | Klar |
| `primtal.c` | `raknar_primtal_i_array()` – konfliktövning | Oscar och Dalila | Klar |
| `temperatur.c` | Konfliktövning | Dalila och Elma | Klar |
| `temperatur.c` | Konfliktövning | Elma och Sabine | Klar |

### Genomförande

Gruppen lade till en `Makefile` för att bygga projektet och en uppdatering av `.gitignore` för att inte versionshantera den kompilerade programfilen.

I konfliktövningarna skapade deltagarna var sin branch utifrån samma utgångsläge och ändrade samma funktion. Den ena ändringen mergades först. Därefter mergades den andra branchen, konflikten löstes manuellt och resultatet sparades i Git-historiken.

### Testresultat

*Enligt gruppens gemensamma kontroll i chatten:*

- [x] `make` bygger programmet.
- [x] `make clean` och en ny byggning fungerar.
- [x] Konflikterna har lösts och ändringarna syns i `git log`.

**Beslut/anteckningar:** Gruppen genomförde övningarna i turordning och samordnade när nästa person kunde merga.

---

## Uppdrag 4 – Sensorregistret

*Strukturer och filhantering. Menyval 19–24.*

### Planering och ansvar

*Arbetsfördelning enligt Elmas meddelande. Granskare och testresultat fylls i av gruppen. Status är planerad tills respektive funktion är färdig och testad.*

| Fil | Funktion | Ansvarig | Granskare | Status |
|---|---|---|---|---|
| `sensor_lagg_till.c` | `lagg_till_sensormatning()` | Sabine | – | Planerad |
| `sensor_skriv.c` | `skriv_sensorregister()` | Dalila | – | Planerad |
| `sensor_medelvarde.c` | `medelvarde_sensorregister()` | Elma | – | Planerad |
| `sensor_hitta.c` | `hitta_sensor()` | Aktham | – | Planerad |
| `sensor_spara.c` | `spara_sensorregister()` | Oscar | – | Planerad |
| `sensor_lasa.c` | `lasa_sensorregister()` | Oscar | – | Planerad |

Funktionerna ska kunna lägga till, skriva ut, beräkna medelvärde, söka efter, spara och läsa in sensormätningar. `main.c` utökas med menyval 19–24 och `verktyg.h` med nödvändiga funktionsdeklarationer. Gruppen samordnar gemensamma ändringar innan individuella branches skapas.

---

## Uppdrag 3 – En växande mätlogg

*Dynamisk minneshantering. Menyval 13–18.*

### Planering och ansvar

*Fördelningen är inte bekräftad. Gruppen fyller i namn och granskare innan arbetet börjar.*

| Fil | Funktion | Ansvarig | Granskare | Status |
|---|---|---|---|---|
| `matlogg_lagg_till.c` | `lagg_till_matning()` | Dalila | – | Planerad |
| `matlogg_ta_bort.c` | `ta_bort_senaste_matning()` | Aktham | – | Planerad |
| `matlogg_skriv.c` | `skriv_matlogg()` | Oscar | – | Planerad |
| `matlogg_statistik.c` | `berakna_loggstatistik()` | Sabine | – | Planerad |
| `matlogg_kopiera.c` | `kopiera_matlogg()` | Elma | – | Planerad |
| `matlogg_frigor.c` | `frigor_matlogg()` | Sabine | – | Planerad |

---

## Uppdrag 2 – Branches i praktiken

*Arrayer, strängar och pekare. Menyval 7–12.*

### Planering och ansvar

*Ansvariga baseras på tidigare arbetsfördelning och kända ändringar. Gruppen fyller i granskare och kontrollerar ansvar vid behov.*

| Fil | Funktion | Ansvarig | Granskare |
|---|---|---|---|
| `temperatur.c` | `konvertera_serie()` | Elma | – |
| `geometri.c` | `storst_rektangel()` | Dalila | – |
| `multiplikation.c` | `skriv_flera_tabeller()` | Aktham | – |
| `primtal.c` | `raknar_primtal_i_array()` | Oscar | – |
| `fizzbuzz.c` | `fizzbuzz_sammanfattning()` | Dalila | – |
| `kalkylator.c` | `byt_plats()` | Sabine | – |

---

## Uppdrag 1 – Gruppens verktygslåda

*Grundläggande funktioner. Menyval 1–6.*

### Planering och ansvar

*Ansvariga baseras på tidigare arbetsfördelning. Gruppen fyller i granskare vid behov.*

| Fil | Funktion | Ansvarig | Granskare |
|---|---|---|---|
| `temperatur.c` | `celsius_till_fahrenheit()` | Elma | – |
| `geometri.c` | `rektangelarea()` | Dalila | – |
| `multiplikation.c` | `skriv_multiplikationstabell()` | Aktham | – |
| `primtal.c` | `ar_primtal()` | Oscar | – |
| `fizzbuzz.c` | `skriv_fizzbuzz()` | Dalila | – |
| `kalkylator.c` | `berakna()` | Sabine | – |

---

## Filstruktur

Filerna ligger i projektets rot. Filer för Uppdrag 3 och 4 läggs till när de är klara.

```text
Group_project/
├── README.md
├── WORKFLOW.md
├── Makefile
├── .gitignore
├── main.c
├── verktyg.h
├── temperatur.c
├── geometri.c
├── multiplikation.c
├── primtal.c
├── fizzbuzz.c
├── kalkylator.c
├── matlogg_lagg_till.c
├── matlogg_ta_bort.c
├── matlogg_skriv.c
├── matlogg_statistik.c
├── matlogg_kopiera.c
├── matlogg_frigor.c
├── sensor_lagg_till.c
├── sensor_skriv.c
├── sensor_medelvarde.c
├── sensor_hitta.c
├── sensor_spara.c
└── sensor_lasa.c
```

- `main.c` – programmets meny och anrop till funktionerna.
- `verktyg.h` – funktionsdeklarationer.
- `*.c` – funktionernas implementationer.
- `README.md` – planering, ansvar, test och dokumentation.
- `WORKFLOW.md` – gruppens gemensamma arbetsflöde för Git och Pull Requests.
- `Makefile` – automatiserad byggning och rensning av programmet.
- `.gitignore` – filer som inte ska sparas i Git, till exempel kompilerade program.

---

## Bygg och kör

Kräver GCC. Bygg med de filer som finns i den version av projektet som du testar.

**Uppdrag 1–2 (Windows / PowerShell):**

```powershell
gcc -Wall -Wextra -Wpedantic -std=c17 main.c temperatur.c geometri.c multiplikation.c primtal.c fizzbuzz.c kalkylator.c -o verktygslada.exe
.\verktygslada.exe
```

**Uppdrag 3 (Windows / PowerShell, när alla sex nya filer finns):**

```powershell
gcc -Wall -Wextra -Wpedantic -std=c17 main.c temperatur.c geometri.c multiplikation.c primtal.c fizzbuzz.c kalkylator.c matlogg_lagg_till.c matlogg_ta_bort.c matlogg_skriv.c matlogg_statistik.c matlogg_kopiera.c matlogg_frigor.c -o verktygslada.exe
.\verktygslada.exe
```

**Uppdrag 4 (Windows / PowerShell, när samtliga filer för Uppdrag 1–4 finns):**

```powershell
gcc -Wall -Wextra -Wpedantic -std=c17 main.c temperatur.c geometri.c multiplikation.c primtal.c fizzbuzz.c kalkylator.c matlogg_lagg_till.c matlogg_ta_bort.c matlogg_skriv.c matlogg_statistik.c matlogg_kopiera.c matlogg_frigor.c sensor_lagg_till.c sensor_skriv.c sensor_medelvarde.c sensor_hitta.c sensor_spara.c sensor_lasa.c -o verktygslada.exe
.\verktygslada.exe
```

**Linux / macOS:** använd samma GCC-kommando men skriv `-o verktygslada` och starta med `./verktygslada`.

> Om ett uppdrag fortfarande utvecklas kan hela programmet behöva vänta på att alla funktioner är klara innan det går att bygga.

**Uppdrag 5 – Bygg med Makefile (Windows / PowerShell):**

```powershell
mingw32-make
.\verktygslada.exe
mingw32-make clean
```

**Linux / macOS (med Make):**

```bash
make
./verktygslada
make clean
```

> Programfilens namn på Linux/macOS beror på hur `Makefile` är skriven.
