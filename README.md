# Gruppens verktygslåda

Ett gemensamt konsolprogram i C och C++. Vi utvecklar programmet steg för steg och tränar på programmering, Git och samarbete.

## Teamet

**Gruppmedlemmar:** Sabine, Elma, Dalila, Oscar och Aktham.

## Arbetsflöde

Gruppens gemensamma arbetsmall för planering, branches, Pull Requests, granskning och merge finns i [WORKFLOW.md](WORKFLOW.md).

---

## Uppdrag 11 – Standardbiblioteket tar över

*STL i C++20: `std::vector`, `std::string`, iteratorer och `<algorithm>`. Mätloggen och sensorlistan refaktoreras; menyval 40–46 läggs till.*

### Syfte och mål

I Uppdrag 11 ersätts egen dynamisk minneshantering med standardbibliotekets containrar. Mätloggen använder `std::vector<double>`, den polymorfiska sensorlistan använder `std::vector<Sensor*>`, och gruppen bygger ett anteckningssystem med `std::vector<std::string>`. Befintliga funktioner ska fortsatt fungera.

### Del 1 – Gemensam refaktorering

**Elma har slutfört och pushat Del 1.** Nedan sammanfattas ändringarna enligt uppdragsbeskrivningen.

1. **`main.cpp`, menyval 13–18:** Ersätt den gamla dynamiska mätloggen med `std::vector<double>` och funktioner som `push_back()`, `pop_back()`, `clear()`, `std::min_element()` och `std::max_element()`.
2. **`main.cpp`, menyval 25–40:** Ersätt den fasta sensorarrayen med `std::vector<Sensor*>`, uppdatera index-/menyhanteringen och lägg till menyval 40 för nya sensorer under körning.
3. **`main.cpp`, menyval 0:** Ta bort gammal frigöring av mätloggen; frigör fortfarande varje heap-allokerad sensor med `delete`.
4. **`Makefile`:** Ta bort de sex gamla `matlogg_*.cpp` från `KALLOR` eftersom deras funktioner ersätts i `main.cpp`.
5. **Gamla mätloggsfiler:** Uppdraget anger `git rm` för sex filer. De behålls som historiska poster i README:s filstruktur med tydlig kommentar, men ska inte ingå i den aktuella byggningen.

**Observera:** `std::vector<Sensor*>` frigör sin egen lagring automatiskt, men inte de sensorobjekt som skapats med `new`. Dessa måste fortfarande `delete`:as.

### Del 2 – Anteckningar med STL och föreslagen arbetsfördelning

**Ansvarsfördelning:** Förslag från gruppchatten: sex menyval fördelas mellan fem medlemmar. Fördelningen anges som *föreslagen* tills gruppen bekräftar den; status och granskare uppdateras efter respektive PR.

| Del | Fil / modul | Funktion / uppgift | Föreslagen ansvarig | Menyval för test | Granskare | Status |
|---|---|---|---|---|---|---|
| 2 | `main.cpp` | Lägg till anteckning med `std::vector<std::string>::push_back()` | Elma | 41 | – | Föreslagen |
| 2 | `main.cpp` | Visa anteckningar med range-baserad `for` | Oscar | 42 | – | Föreslagen |
| 2 | `main.cpp` | Sök efter ord med `std::string::find()` | Sabine | 43 | – | Föreslagen |
| 2 | `main.cpp` | Sortera anteckningar alfabetiskt med `std::sort()` | Aktham | 44 | – | Föreslagen |
| 2 | `main.cpp` | Ta bort anteckning med iterator-aritmetik och `erase()` | Elma | 45 | – | Föreslagen |
| 2 | `main.cpp` | Visa antal och rensa anteckningar med `size()` och `clear()` | Dalila | 46 | – | Föreslagen |

**Gemensam förberedelse:** En medlem lägger in `std::vector<std::string> anteckningar;` i `main()` och menyraderna 41–46 i `skriv_meny()`. Ändringen integreras först, så att övriga medlemmar kan basera sina branches på samma kod.

**Arbetssteg för varje medlem:**

1. Kontrollera `git status`, hämta senaste `main` och skapa en egen branch, till exempel `<namn>/uppdrag11`.
2. Lägg endast till det tilldelade `case`-blocket i `main.cpp`, ovanför `case 0`, och undvik ändringar i andras menyval.
3. Kontrollera `#include <vector>`, `<string>` och `<algorithm>`; bygg och testa ditt eget menyval med relevant testdata.
4. Committa relevanta ändringar, pusha branchen och skapa PR för granskning enligt [WORKFLOW.md](WORKFLOW.md).
5. Merga en PR i taget, uppdatera efter varje merge och kör gemensamma tester av menyval 40–46.

### Beslut/anteckningar och test

- **Planering:** Fördelning, menyval och ansvariga framgår av tabellen ovan.
- **Filer:** Uppdrag 11 kräver inga nya fristående `.cpp`- eller `.h`-filer enligt uppgiftsbeskrivningen. Ändringarna görs huvudsakligen i `main.cpp` samt i `Makefile` vid borttagning av äldre mätloggskällor.
- **Verifiering kvarstår:** Bygg utan varningar med C++20, bekräfta att gamla mätloggsfiler inte ingår i `KALLOR`, testa att menyval 40 kan skapa fler än tre sensorer och kontrollera hela anteckningsflödet 41–46.

---

## Uppdrag 10 – Sensorerna blir polymorfiska

*Polymorfism i C++20: `virtual`, `override`, abstrakt basklass, `Sensor*` och virtuell destruktor. Menyval 25–33 uppdateras; menyval 34–39 från Uppdrag 9 behålls.*

### Syfte och mål

I Uppdrag 10 vidareutvecklas sensorhierarkin från Uppdrag 9. `Sensor` blir en abstrakt basklass genom `hamtaTyp() const = 0`. Tre konkreta sensorer hanteras via en gemensam array av `Sensor*`, där `skrivUt()` väljer rätt implementation vid körning. Destruktorn görs virtuell så att objekten kan frigöras korrekt via basklasspekare.

### Del 1 – Gemensam förberedelse

Dalila ansvarar för att förbereda den gemensamma kodstrukturen inför Uppdrag 10. Gruppen granskar ändringarna innan de mergas till `main`.

1. **Git:** Uppdatera från main och skapa en egen branch för förberedelsen.
2. **`sensorobjekt_klass.h`:** Gör `skrivUt()` och destruktorn virtuella samt lägg till `hamtaTyp() const = 0`.
3. **Subklassernas headerfiler:** Lägg till `override` för `hamtaTyp()` och `skrivUt()` i `TemperatureSensor`, `MotionSensor` och `HumiditySensor`.
4. **`main.cpp`:** Ersätt sensorarrayen med `Sensor* sensorer[3]` och skapa sensorerna med `new`.
5. **Menyval 25–33:** Anpassa anropen till pekarsyntax (`->`) och visa sensortypen i menyval 31.
6. **Menyval 0:** Frigör sensorerna med `delete`.
7. **`Makefile`:** Lägg till de sex nya `.cpp`-filerna i `KALLOR`.
8. **GitHub:** Committa, pusha och skapa en Pull Request för gruppens granskning.

**Observera:** Direkt efter Del 1 kan projektet ge länkningsfel eftersom de sex nya medlemsfunktionerna ännu inte har implementerats. Detta är väntat tills Del 2 är färdig och integrerad.

### Del 2 – Individuell implementering och föreslagen arbetsfördelning

**Ansvarsfördelning:** Gruppen har kommit överens om fördelningen enligt tabellen nedan. Dalila ansvarar för Del 1. I Del 2 fördelas sex filer mellan fem medlemmar, där Oscar ansvarar för två filer.

| Del | Fil | Funktion / uppgift | Föreslagen ansvarig | Menyval för test | Granskare | Status |
|---|---|---|---|---|---|---|
| 1 | `temperatursensor_typ.cpp` | `TemperatureSensor::hamtaTyp()` – returnera `"Temperatursensor"` | Sabina    | 31 | – | Föreslagen |
| 2 | `temperatursensor_skrivut.cpp` | `TemperatureSensor::skrivUt()` – basklassens utskrift, enhet och Fahrenheit | Aktham | 25 | – | Föreslagen |
| 3 | `rorelsesensor_typ.cpp` | `MotionSensor::hamtaTyp()` – returnera `"Rorelsesensor"` | Elma | 31 | – | Föreslagen |
| 4 | `rorelsesensor_skrivut.cpp` | `MotionSensor::skrivUt()` – basklassens utskrift och rörelsestatus | Dalila | Test via `MotionSensor` | – | Föreslagen |
| 5 | `fuktsensor_typ.cpp` | `HumiditySensor::hamtaTyp()` – returnera `"Fuktsensor"` | Oscar | 31 | – | Föreslagen |
| 6 | `fuktsensor_skrivut.cpp` | `HumiditySensor::skrivUt()` – basklassens utskrift, kritisk gräns och eventuell varning | Oscar | 25 | – | Föreslagen |

**Arbetssteg för varje medlem:**

1. Hämta senaste `main` efter den gemensamma förberedelsen och skapa en egen branch, till exempel `dittnamn/uppdrag10`.
2. Implementera tilldelad medlemsfunktion i rätt `.cpp`-fil och använd deklarationen i respektive `*_klass.h`.
3. Anropa `Sensor::skrivUt()` uttryckligen där uppgiften kräver basklassens utskrift; anropa inte `skrivUt()` rekursivt.
4. Kontrollera funktionens resultat. Testa hela programmet när alla sex implementationer är integrerade.
5. Committa endast relevanta filer, pusha branchen och skapa en Pull Request för granskning.
6. Granska och merga Pull Requests en i taget enligt [WORKFLOW.md](WORKFLOW.md). Uppdatera status och granskare i tabellen.


**Beslut/anteckningar:** Gruppen har kommit överens om ansvarsfördelningen enligt tabellen ovan. Dalila ansvarar för Del 1 – Gemensam förberedelse. Del 2 påbörjas efter att Del 1 har granskats och mergats till `main`. Byggresultat och granskning dokumenteras när respektive del är klar.

---

## Uppdrag 9 – Arv och sensorhierarki

I Uppdrag 9 vidareutvecklas `Sensor` från Uppdrag 7–8 till en basklass för tre subklasser: `TemperatureSensor`, `MotionSensor` och `HumiditySensor`. Med `public` arv återanvänds gemensamma attribut och funktioner, medan varje sensortyp får sin egen funktionalitet.

### Del 1 – Gemensam förberedelse

**Ansvarig för förberedelsen: Aktham.** Underlaget granskas gemensamt innan det används i det individuella arbetet.

1. Uppdatera `sensorobjekt_klass.h`: ändra basklassens attribut från `private` till `protected` utan övriga ändringar.
2. Förbered `temperatursensor_klass.h`, `rorelsesensor_klass.h` och `fuktsensor_klass.h` med arv från `Sensor` och deklarationer för respektive sensortyp.
3. Förbered `main.cpp` med tre separata sensorobjekt och menyval **34–39**.
4. Lägg till de sex nya implementationsfilerna i `Makefile`.

### Del 2 – Individuell implementering

*Arbetsfördelningen är överenskommen i gruppen. Status uppdateras efter implementation, test och granskning.*

| Del | Fil | Funktion / uppgift | Ansvarig | Menyval | Granskare | Status |
|---|---|---|---|---|---|---|
| 1 | `temperatursensor_konstruktor.cpp` | Implementera konstruktor och temperaturenhet | Aktham | 34 | – | Planerad |
| 2 | `temperatursensor_fahrenheit.cpp` | Omvandla Celsius till Fahrenheit | Aktham | 35 | – | Planerad |
| 3 | `rorelsesensor_konstruktor.cpp` | Implementera konstruktor och rörelsestatus | Sabine | 36 | – | Planerad |
| 4 | `rorelsesensor_larm.cpp` | Implementera rörelselarm | Dalila | 37 | – | Planerad |
| 5 | `fuktsensor_konstruktor.cpp` | Implementera konstruktor och kritisk fuktgräns | Elma | 38 | – | Planerad |
| 6 | `fuktsensor_kritisk.cpp` | Kontrollera om fuktnivån är kritisk | Oscar | 39 | – | Planerad |

**Arbetssteg för varje del:**

1. Utgå från den gemensamt granskade Del 1 och arbeta i en separat branch.
2. Implementera tilldelad funktion i rätt `.cpp`-fil.
3. Kontrollera att deklarationen i respektive sensortyps headerfil stämmer med implementationen.
4. Kontrollera motsvarande menyval i `main.cpp` och källfil i `Makefile`.
5. Testa funktionen och bygg hela programmet när beroende delar finns.
6. Lämna ändringarna för granskning och samordna integrationen enligt [WORKFLOW.md](WORKFLOW.md).

---

## Uppdrag 8 – Sensor kapslas in

*Inkapsling i C++20: `private`, `public`, getters, setters och validering. Menyval 31–33 läggs till och menyval 29 uppdateras.*

### Syfte och mål

I Uppdrag 8 vidareutvecklas `Sensor` från Uppdrag 7. Sensor ändras från `struct` med publika attribut till `class` med privata attribut. Klassen ska själv kunna skydda sina data mot ogiltiga värden.

Efter uppdraget ska gruppen kunna använda inkapsling, skapa getters och validerande setters samt förklara varför det är klassens ansvar att behålla ett giltigt tillstånd.

### Del 1 – Gemensam förberedelse

**Sabine har förberett den gemensamma grundstrukturen för Uppdrag 8.** Förberedelsen omfattar följande delar, som gruppen kontrollerar gemensamt:

**Uppdaterade filer:** `sensorobjekt_klass.h`, `main.cpp`, `Makefile` och `sensorobjekt_bytnamn.cpp`.
- Gruppen kontrollerar att de tidigare funktionerna från Uppdrag 7 behålls.

**Observera:** Den gemensamma grundstrukturen kan behöva de individuella funktionerna från Del 2 innan hela projektet går att bygga och länka utan fel.

### Del 2 – Individuellt arbete och ansvarsfördelning

*Arbetsfördelningen är överenskommen i gruppen. Uppgifterna redovisas som genomförda; granskare och testresultat dokumenteras separat.*

| Ansvarig | Fil | Medlemsfunktion / ansvar | Menyval | Granskare | Status |
|---|---|---|---|---|---|
| Sabine | `sensorobjekt_bytnamn.cpp` | Uppdatera `bytNamn()` till `bool`; avvisa tomt namn utan att ändra det befintliga namnet | 29 | – | Genomförd |
| Sabine | `sensorobjekt_hamtanamn.cpp` | Implementera `hamtaNamn() const`, som läser och returnerar sensorns namn | 31 | – | Genomförd |
| Elma | `sensorobjekt_hamtavarde.cpp` | Implementera `hamtaSenasteVarde() const`, som returnerar senaste mätvärdet | 31 | – | Genomförd |
| Dalila | `sensorobjekt_hamtaantal.cpp` | Implementera `hamtaAntalMatningar() const`, som returnerar antal mätningar | 31 | – | Genomförd |
| Oscar | `sensorobjekt_sattantal.cpp` | Implementera `sattAntalMatningar(int nyttAntal)`; avvisa negativa tal och lämna tidigare värde oförändrat | 32 | – | Genomförd |
| Aktham | `sensorobjekt_giltig.cpp` | Implementera `arGiltig() const`; kontrollera att namnet inte är tomt och att antal mätningar är minst noll | 33 | – | Genomförd |

**Varje medlem ansvarar för att:**

1. Hämta senaste `main` och arbeta på en egen Git-branch.
2. Implementera sin tilldelade medlemsfunktion i rätt `.cpp`-fil.
3. Kontrollera att deklarationen i `sensorobjekt_klass.h` överensstämmer med implementationen.
4. Kontrollera att filen finns med i `Makefile` och att rätt menyval finns i `main.cpp`.
5. Testa sin funktion och, när alla beroende funktioner finns, bygga hela programmet.
6. Committa, pusha och skapa en Pull Request (PR) för granskning.
7. Åtgärda eventuella kommentarer och samordna merge med gruppen.

PR:erna granskas och mergas en i taget enligt [WORKFLOW.md](WORKFLOW.md). Efter varje merge hämtar nästa person senaste `main` innan den egna branchen uppdateras.

Samtliga filer ligger i projektets rot och är även upptagna i avsnittet **Filstruktur** nedan.

**Beslut/anteckningar:** Sabine har förberett Del 1. Varje medlem ansvarar för sin tilldelade funktion i Del 2. Teststatus, granskare och färdigställande dokumenteras när de är verifierade.

---

## Uppdrag 7 – Gruppens första klass: Sensor

*Objektorienterad programmering i C++20. En ny Sensor-typ med konstruktorer, destruktor och sex medlemsfunktioner. Menyval 25–30.*

### Planering och ansvar

*Arbetsfördelningen är bekräftad och uppgifterna redovisas som genomförda. Granskare anges när de är dokumenterade.*

| Del | Fil / modul | Funktion / uppgift | Ansvarig | Granskare | Status |
|---|---|---|---|---|---|
| 1 | `sensorobjekt_klass.h`, `sensorobjekt_klass.cpp` | Sensor-typ, två konstruktorer och destruktor | Aktham (förbereder), gruppen (kontroll) | – | Genomförd |
| 1 | `main.cpp`, `Makefile` | Tre Sensor-objekt, menyval 25–30 och byggkällor | Gruppen (förbereder) | – | Genomförd |
| 2 | `sensorobjekt_uppdatera.cpp` | `uppdateraVarde(double nyttVarde)` | Aktham | – | Genomförd |
| 2 | `sensorobjekt_jamfor.cpp` | `harHogreVarde(const Sensor &annan) const` | Aktham | – | Genomförd |
| 2 | `sensorobjekt_nollstall.cpp` | `nollstallRakning()` | Oscar | – | Genomförd |
| 2 | `sensorobjekt_grans.cpp` | `arInomGrans(double min, double max) const` | Dalila | – | Genomförd |
| 2 | `sensorobjekt_bytnamn.cpp` | `bytNamn(const char *nyttNamn)` | Elma | – | Genomförd |
| 2 | `sensorobjekt_skriv.cpp` | `skrivUt() const` | Sabine | – | Genomförd |

### Genomförande

**Del 1 – Grundstruktur**

Aktham har skapat de gemensamma grundfilerna `sensorobjekt_klass.h` och `sensorobjekt_klass.cpp` samt förberett README.

**Del 2 – Individuellt arbete**

Arbetsfördelningen är bekräftad. Varje gruppmedlem ansvarar själv för **hela implementationen av sina tilldelade funktioner**, inklusive:

1. Implementera funktionen i sin egen `.cpp`-fil.
2. Lägga till tillhörande menyval och kod i `main.cpp`.
3. Uppdatera `sensorobjekt_klass.h` vid behov.
4. Lägga till sin källfil i `Makefile`.
5. Bygga och testa sina ändringar.
6. Pusha sin branch och skapa en PR för granskning.

Varje medlem arbetar i en egen branch. PR:erna granskas och mergas en i taget.

### Beslut/anteckningar

Arbetsfördelningen är bekräftad. Aktham ansvarar för grundfilerna och sina två funktioner. Övriga gruppmedlemmar ansvarar för sina respektive funktioner och alla tillhörande ändringar.

---

## Uppdrag 6 – Verktygslådan blir C++

*Övergång från C till C++ med samma funktionalitet och 24 menyval.*

### Planering och ansvar

*Fördelningen i Del 2 följer ansvaret för modulerna i Uppdrag 1 och 2. Uppgifterna redovisas som genomförda; teststatus framgår separat nedan.*

| Del | Fil / modul | Funktion / uppgift | Ansvarig | Granskare | Status |
|---|---|---|---|---|---|
| 1 | `*.cpp`, `main.cpp`, `Makefile`, `verktyg.h` | Gemensam övergång till C++20 | Sabine (förberett), gruppen (kontroll) | – | Förberedd, byggtest klar |
| 2 | `temperatur.cpp`, `main.cpp` | Menyval 1 och 7, `std::cout`/`std::cin` | Elma | – | Genomförd |
| 2 | `geometri.cpp`, `main.cpp`, `verktyg.h` | Menyval 2 och 8, `storst_rektangel()` med referenser | Dalila | – | Genomförd |
| 2 | `multiplikation.cpp`, `main.cpp` | Menyval 3 och 9, `std::cout`/`std::cin` | Aktham | – | Genomförd |
| 2 | `primtal.cpp`, `main.cpp` | Menyval 4 och 10, `std::cout`/`std::cin` | Oscar | – | Genomförd |
| 2 | `fizzbuzz.cpp`, `main.cpp` | Menyval 5 och 11, `std::cout`/`std::cin` | Dalila | – | Genomförd |
| 2 | `kalkylator.cpp`, `main.cpp`, `verktyg.h` | Menyval 6 och 12, `byt_plats()` med referenser | Sabine | – | Genomförd |

### Genomförande

**Del 1 – Gemensam konvertering:** Sabine har förberett övergången. Källfilerna har ändrats från `.c` till `.cpp` och `Makefile` använder `g++` med `-std=c++20`. `verktyg.h` behåller ändelsen `.h`. `malloc()` och `realloc()` har explicita typkonverteringar där det behövs. `main.cpp` använder `std::cin` för menyvalet och inläsning i menyval 13–24; `printf()` finns kvar i utskrifterna under övergången.

**Del 2 – Individuellt arbete:** Varje medlem uppdaterar sina menyval från Uppdrag 1 och 2 på en egen branch. Menyval 1–12 ska använda `std::cout` och `std::cin`. `storst_rektangel()` och `byt_plats()` ska ta referensparametrar i både `.cpp`-fil och `verktyg.h`. Arbetet testas och mergas till `main` en person i taget.

### Testresultat

*Kontrollerat mot den uppladdade projektversionen från 4 november 2026:*

- [x] `g++` bygger källfilerna med `-Wall -Wextra -Wpedantic -std=c++20` utan varningar.
- [x] C++-filändelserna och `Makefile` fungerar tillsammans.
- [x] Menyval 1–12 är omskrivna till `std::cout` och `std::cin`.
- [x] `storst_rektangel()` och `byt_plats()` använder referenser.
- [x] Alla 24 menyval är funktionstestade efter Del 2.

**Beslut/anteckningar:** Del 1 är förberedd av Sabine. Ansvariga i Del 2 är föreslagna utifrån tidigare uppdrag; gruppen bekräftar dem. Status för individuella uppgifter uppdateras efter test och merge. Se [Bygg och kör](#bygg-och-kör) för aktuella bygg- och körkommandon.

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

*Arbetsfördelning enligt Elmas meddelande. Uppgifterna redovisas som genomförda; granskare och testresultat fylls i av gruppen.*

| Fil | Funktion | Ansvarig | Granskare | Status |
|---|---|---|---|---|
| `sensor_lagg_till.c` | `lagg_till_sensormatning()` | Sabine | – | Genomförd |
| `sensor_skriv.c` | `skriv_sensorregister()` | Dalila | – | Genomförd |
| `sensor_medelvarde.c` | `medelvarde_sensorregister()` | Elma | – | Genomförd |
| `sensor_hitta.c` | `hitta_sensor()` | Aktham | – | Genomförd |
| `sensor_spara.c` | `spara_sensorregister()` | Oscar | – | Genomförd |
| `sensor_lasa.c` | `lasa_sensorregister()` | Oscar | – | Genomförd |

Funktionerna ska kunna lägga till, skriva ut, beräkna medelvärde, söka efter, spara och läsa in sensormätningar. `main.c` utökas med menyval 19–24 och `verktyg.h` med nödvändiga funktionsdeklarationer. Gruppen samordnar gemensamma ändringar innan individuella branches skapas.

---

## Uppdrag 3 – En växande mätlogg

*Dynamisk minneshantering. Menyval 13–18.*

### Planering och ansvar

*Ansvarsfördelningen redovisas nedan. Uppgifterna markeras som genomförda; granskare dokumenteras separat.*

| Fil | Funktion | Ansvarig | Granskare | Status |
|---|---|---|---|---|
| `matlogg_lagg_till.c` | `lagg_till_matning()` | Dalila | – | Genomförd |
| `matlogg_ta_bort.c` | `ta_bort_senaste_matning()` | Aktham | – | Genomförd |
| `matlogg_skriv.c` | `skriv_matlogg()` | Oscar | – | Genomförd |
| `matlogg_statistik.c` | `berakna_loggstatistik()` | Sabine | – | Genomförd |
| `matlogg_kopiera.c` | `kopiera_matlogg()` | Elma | – | Genomförd |
| `matlogg_frigor.c` | `frigor_matlogg()` | Sabine | – | Genomförd |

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

Filerna ligger i projektets rot. Från Uppdrag 6 används `.cpp` för C++-källfilerna. Uppdrag 9 utökar filstrukturen med tre headerfiler och sex implementationsfiler. Uppdrag 10 lägger till ytterligare sex implementationsfiler för polymorfism. Uppdrag 11 ändrar främst `main.cpp` och `Makefile` och kräver inga nya fristående källfiler. Filträdet nedan återger README:s tidigare filförteckning, kompletterad med statusnoteringar; det är inte en verifierad lista över filerna i senaste `main`.

```text
Group_project/
├── README.md
├── WORKFLOW.md
├── Makefile
├── .gitignore
├── main.cpp
├── verktyg.h
├── temperatur.cpp
├── geometri.cpp
├── multiplikation.cpp
├── primtal.cpp
├── fizzbuzz.cpp
├── kalkylator.cpp
├── matlogg_lagg_till.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── matlogg_ta_bort.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── matlogg_skriv.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── matlogg_statistik.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── matlogg_kopiera.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── matlogg_frigor.cpp  # Historisk post: Uppdrag 11 anger borttagning; ej i KALLOR
├── sensor_lagg_till.cpp
├── sensor_skriv.cpp
├── sensor_medelvarde.cpp
├── sensor_hitta.cpp
├── sensor_spara.cpp
├── sensor_lasa.cpp
├── sensorobjekt_klass.h
├── sensorobjekt_klass.cpp
├── sensorobjekt_uppdatera.cpp
├── sensorobjekt_nollstall.cpp
├── sensorobjekt_grans.cpp
├── sensorobjekt_bytnamn.cpp
├── sensorobjekt_skriv.cpp
├── sensorobjekt_jamfor.cpp
├── sensorobjekt_hamtanamn.cpp     # Uppdrag 8
├── sensorobjekt_hamtavarde.cpp    # Uppdrag 8
├── sensorobjekt_hamtaantal.cpp    # Uppdrag 8
├── sensorobjekt_sattantal.cpp     # Uppdrag 8
├── sensorobjekt_giltig.cpp        # Uppdrag 8
├── temperatursensor_klass.h      # Uppdrag 9 
├── rorelsesensor_klass.h         # Uppdrag 9
├── fuktsensor_klass.h            # Uppdrag 9
├── temperatursensor_konstruktor.cpp # Uppdrag 9
├── temperatursensor_fahrenheit.cpp  # Uppdrag 9
├── rorelsesensor_konstruktor.cpp     # Uppdrag 9
├── rorelsesensor_larm.cpp            # Uppdrag 9
├── fuktsensor_konstruktor.cpp        # Uppdrag 9
├── fuktsensor_kritisk.cpp            # Uppdrag 9
├── temperatursensor_typ.cpp          # Uppdrag 10
├── temperatursensor_skrivut.cpp       # Uppdrag 10
├── rorelsesensor_typ.cpp             # Uppdrag 10
├── rorelsesensor_skrivut.cpp          # Uppdrag 10
├── fuktsensor_typ.cpp                # Uppdrag 10
└── fuktsensor_skrivut.cpp             # Uppdrag 10
```

**Uppdrag 11 – filstruktur:** De sex äldre `matlogg_*.cpp`-posterna behålls här av historiska skäl. Enligt uppdraget ska filerna tas bort från repositoryt och från `KALLOR` i `Makefile`. Kontrollera deras faktiska status i senaste `main`. Inga nya fristående `.cpp`- eller `.h`-filer krävs för anteckningarna; funktionerna 41–46 och `std::vector<std::string>` läggs i `main.cpp`.

- `main.cpp` – programmets meny och anrop till funktionerna; i Uppdrag 11 även `matlogg`, dynamisk sensorlista, menyval 40 och anteckningar 41–46.
- `verktyg.h` – funktionsdeklarationer.
- `*.cpp` – funktionernas implementationer.
- `sensorobjekt_klass.h` – Sensor-typens attribut och medlemsfunktioner.
- `sensorobjekt_klass.cpp` – Sensor-typens konstruktorer och destruktor.
- `sensorobjekt_hamta*.cpp` – getters för namn, senaste värde och antal mätningar (Uppdrag 8).
- `sensorobjekt_sattantal.cpp` – setter med validering av antal mätningar (Uppdrag 8).
- `sensorobjekt_giltig.cpp` – kontroll av sensorns giltighet (Uppdrag 8).
- `temperatursensor_klass.h`, `rorelsesensor_klass.h`, `fuktsensor_klass.h` – subklassernas deklarationer (Uppdrag 9).
- `temperatursensor_*.cpp`, `rorelsesensor_*.cpp`, `fuktsensor_*.cpp` – individuella implementationer (Uppdrag 9–10).
- `*_typ.cpp`, `*_skrivut.cpp` för de tre sensortyperna – polymorfa medlemsfunktioner (Uppdrag 10).
- `README.md` – planering, ansvar, test och dokumentation.
- `WORKFLOW.md` – gruppens gemensamma arbetsflöde för Git och Pull Requests.
- `Makefile` – automatiserad byggning och rensning av programmet; i Uppdrag 11 tas gamla mätloggsfiler bort från `KALLOR`.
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

**Uppdrag 6–11 – C++20 med Makefile (Windows / PowerShell):**

```powershell
mingw32-make
.\verktygslada.exe
```

**Linux / macOS:**

```bash
make
./verktygslada
```

> Bekräfta programmets faktiska filnamn i `Makefile`. Uppdrag 7 kräver att `KALLOR` innehåller `sensorobjekt_klass.cpp` och de sex medlemsfunktionsfilerna innan slutversionen byggs. Använd `g++` med `-std=c++20`; behåll övriga befintliga källfiler.

> **Uppdrag 8:** Lägg till `sensorobjekt_hamtanamn.cpp`, `sensorobjekt_hamtavarde.cpp`, `sensorobjekt_hamtaantal.cpp`, `sensorobjekt_sattantal.cpp` och `sensorobjekt_giltig.cpp` i `KALLOR` utan att lägga till dubbla poster eller tomma fortsättningsrader. Anpassa byggkommandot till den faktiska `Makefile`-versionen.


> **Uppdrag 9:** När Del 1 och Del 2 är implementerade läggs de sex nya `.cpp`-filerna till i `Makefile` (`KALLOR`) och menyval 34–39 testas. Bygg med `g++` och `-std=c++20`. Kör `mingw32-make clean` följt av `mingw32-make` på Windows eller `make clean` följt av `make` på Linux/macOS. Kontrollera att även menyval 25–33 fungerar. Fullständig byggning kan kräva att alla individuella delar har integrerats.

> **Uppdrag 10:** Efter den gemensamma omstruktureringen krävs samtliga sex nya `*_typ.cpp`- och `*_skrivut.cpp`-filer i `KALLOR` för fullständig länkning. Kör `mingw32-make clean` och `mingw32-make` på Windows eller `make clean` och `make` på Linux/macOS. Testa menyval 25–33 samt att destruktorerna körs vid avslut.


> **Uppdrag 11 – Bygg och test:** Hämta senaste `main` innan bygget. `Makefile` ska inte längre ha de sex gamla `matlogg_*.cpp` i `KALLOR`. Kör en ren byggning och kontrollera först menyval 13–18 och 25–40. När Del 2 är integrerad, testa 41–46 i ordning: lägg till, visa, sök, sortera, ta bort och rensa. Kontrollera att varningar saknas med `-Wall -Wextra -Wpedantic -std=c++20`. Inga nya separata källfiler krävs för Del 2.

**Uppdrag 11 – Ren byggning och körning (Windows / PowerShell):**

```powershell
mingw32-make clean
mingw32-make
.\verktygslada.exe
```

**Uppdrag 11 – Linux / macOS:**

```bash
make clean
make
./verktygslada
```

> Den faktiska körbara filens namn och kompilatorflaggor styrs av aktuell `Makefile`. Koden har inte byggts eller testats i samband med denna README-uppdatering.
