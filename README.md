# Sistemi i Porositjes së Ushqimit (Food Ordering System)

## Përshkrimi
Ky projekt është një program i thjeshtë në C++ që simulon një sistem për porositjen e ushqimit. Përdoruesi mund të zgjedhë ushqimin, të kryejë pagesën, të marrë kusurin, të vendosë adresën e dorëzimit dhe të japë një vlerësim për shërbimin.

## Funksionalitetet

- **Zgjedhja e ushqimit:** Përdoruesi mund të zgjedhë një nga katër ushqimet:
  - Pizza – 5€
  - Burger – 3.5€
  - Doner – 4€
  - Pasta – 6.5€
- **Pagesa:** Përdoruesi vendos shumën e pagesës.
- **Kontrollimi i pagesës:** Programi kontrollon nëse pagesa është e mjaftueshme për ushqimin e zgjedhur.
- **Llogaritja e kusurit:** Nëse pagesa është më e madhe se çmimi, programi llogarit dhe shfaq kusurin.
- **Adresa:** Përdoruesi vendos adresën për dorëzimin e porosisë.
- **Vlerësimi:** Përdoruesi mund të japë një vlerësim nga 1 deri në 5.

## Teknologjitë e përdorura

- C++
- Bibliotekat `<iostream>` dhe `<string>`
- Funksionet
- Kushtet `if / else`
- Ciklet `while`
- Hyrja dhe dalja e të dhënave (`cin`, `cout`, `getline`)

## Struktura e programit

| Funksioni | Përshkrimi |
|---|---|
| `Food()` | Shfaq menynë dhe merr zgjedhjen e ushqimit. |
| `Parate(int ushqimi)` | Llogarit çmimin, kontrollon pagesën dhe kthen kusurin. |
| `Adresa()` | Merr adresën e përdoruesit. |
| `Vleresimi()` | Merr dhe kontrollon vlerësimin nga 1 deri në 5. |
| `main()` | Ekzekuton të gjithë procesin e porositjes. |

## Qëllimi i projektit

Qëllimi i këtij projekti është krijimi i një versioni të thjeshtuar funksional të projektit paraprak të lëndës, i cili është dizajnuar dhe zhvilluar në Figma. Përmes gjuhës programuese C++, synohet që dizajni fillestar të shndërrohet në një program bazik që simulon procesin e porositjes së ushqimit, duke përfshirë zgjedhjen e ushqimit, pagesën, llogaritjen e kusurit, vendosjen e adresës dhe vlerësimin e shërbimit.
