# Gruppens verktygslåda

Ett gemensamt konsolprogram i C. Vi utvecklar programmet steg för steg och tränar på programmering, Git och samarbete.

## Teamet

**Gruppmedlemmar:** Sabine , Elma, Dalila, Oscar och Aktham.

## Arbetsmall för nya uppdrag

*Kopiera mallen när vi får ett nytt uppdrag. Lägg det nya uppdraget överst bland uppdragen nedan.*

<details open>
<summary><strong>Planering → Utveckling → Pull Request → Granskning → Merge</strong></summary>

### 1. Planera tillsammans

Fyll i ansvarsfördelningen för **varje nytt uppdrag** innan arbetet börjar. Varje funktion ska ha en ansvarig och en annan person som granskar den.

- [ ] Läs uppgiften och diskutera kraven.
- [ ] Bestäm vem som gör vilken fil och funktion.
- [ ] Bestäm vem som granskar och testar varje medlems arbete.
- [ ] Bestäm i vilken ordning vi ska merga till `main`.
- [ ] Skriv ansvar och plan i README.

### 2. Skapa en egen branch
Börja från den senaste versionen av `main`:

```bash
git switch main
git pull --ff-only origin main
git switch -c <namn>/uppdragN
```

### 3. Utveckla och dokumentera
- [ ] Skriv din funktion och gör bara de ändringar som behövs.
- [ ] Testa din kod lokalt.
- [ ] Skriv tydliga commit-meddelanden.
- [ ] Uppdatera README med ansvar och resultat för uppdraget.

```bash
git status
git add <ändrade-filer>
git commit -m "Beskriv vad du har gjort"
git push -u origin <namn>/uppdragN
```

### 4. Öppna Pull Request
- [ ] Öppna en Pull Request från din branch till `main`.
- [ ] Beskriv ändringarna och vad du har testat.
- [ ] Be en annan gruppmedlem att granska och testa din branch.

### 5. En annan medlem testar och granskar
Granskaren sparar sina egna ändringar först och hämtar sedan branchen till en **egen lokal testbranch**:

```bash
git fetch origin
git switch -c test/kollega origin/<namn>/uppdragN
```

- [ ] Bygg och kör programmet.
- [ ] Testa den nya funktionen och relevanta gamla funktioner.
- [ ] Kontrollera kod och eventuella varningar.
- [ ] Skriv testresultat eller fel som kommentar i Pull Request.
- [ ] Om allt fungerar: välj **Review changes → Approve** på GitHub.
- [ ] Om något behöver ändras: begär rättning och testa igen innan godkännande.

Efter testet: byt tillbaka till din egen branch och ta bort testbranchen om du inte behöver den. Använd rätt namn för din egen branch.

```bash
git switch <din-egen-branch>
git branch -D test/kollega
```

### 6. Merge – en person i taget
- [ ] Vänta på granskning och godkännande.
- [ ] Kontrollera att Pull Request är uppdaterad mot senaste `main`.
- [ ] Om andra har mergat före dig, uppdatera först din branch:

```bash
git switch main
git pull --ff-only origin main
git switch <namn>/uppdragN
git merge main
# Bygg och testa igen
git push origin <namn>/uppdragN
```

- [ ] När allt är godkänt: merga Pull Request till `main` på GitHub.
- [ ] Meddela gruppen att nästa person kan gå vidare.
- [ ] Vid merge conflict: avbryt med `git merge --abort` och be gruppen/läraren om hjälp.

### 7. Kontrollera och uppdatera README
- [ ] Hämta senaste `main` och bygg hela projektet.
- [ ] Testa alla relevanta menyval.
- [ ] Skriv vem som arbetade med vad och vem som granskade.
- [ ] Uppdatera status i README och dokumentera viktiga beslut.
- [ ] Kontrollera att `git status` är rent.

**Kort mall att fylla i för nästa uppdrag:**

| Fil | Funktion | Ansvarig | Granskare | Status |
|---|---|---|---|---|
| `fil.c` | `funktion()` | – | – | Planerad |

**Testresultat:** _Fyll i efter test._  
**Beslut/anteckningar:** _Fyll i vid behov._

</details>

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
| `matlogg_ta_bort.c` | `ta_bort_senaste_matning()` | Ej fördelad | – | Planerad |
| `matlogg_skriv.c` | `skriv_matlogg()` | Ej fördelad | – | Planerad |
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
