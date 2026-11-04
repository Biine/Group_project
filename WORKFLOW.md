# Arbetsflöde för gruppens uppdrag

## Arbetsmall för nya uppdrag

*Kopiera mallen när vi får ett nytt uppdrag. Lägg det nya uppdraget överst bland uppdragen i [README.md](README.md).*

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
