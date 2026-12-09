
                      |------------------------------------------------------|
                            TP 3 :  Entrées et sorties formatées en C  
                      |------------------------------------------------------|

-----
EX:01
-----

- Lorsque l’on saisit 17 et 0, le résultat obtenu est 0. En exécutant ce programme sur un Raspberry Pi (architecture ARM), j’ai vérifié la documentation de l’instruction SDIV : en cas de division par zéro, le registre de destination reçoit 0 et aucune exception n’est levée.
https://kib.kiev.ua/x86docs/ARM/XML/2026-09/ISA_A64_xml_A_profile_2026-03_96-2026-03_rel/xhtml/sdiv.html

-----
EX:02
-----
- La saisie 2.5 est valide et correspond au format attendu : Le programme calcule ensuite le périmètre et la surface avec r = 2.5
- La saisie abc ne peut pas être convertie en nombre :Comme la valeur de retour de scanf n’a pas été vérifiée dans le programme, la variable du rayon garde sa valeur initiale (souvent 0 ou une valeur non initialisée)
-----
EX:03
-----
-------------------|
Un Caractére : z   |
-------------------|
Caractere : 'z'    |
Decimal : 122      |
Hexadecimal : 7a   |
Octale : 172       |
Suivant :'{'       |
-------------------|
Un Caractére : 0   |
-------------------|
Caractere : '0'    |
Decimal : 48       |
Hexadecimal : 30   |
Octale : 60        |
Suivant :'1'       |
-------------------|
-----
EX:04
-----
la valeur des heures dépasse 23 : le format hh:mm:ss sert ici à afficher une durée, pas une heure de la journée
-----
EX:06
-----
Avec > mesures.csv, seul stdout est redirigé : les mesures vont dans le fichier, et les messages [INFO] restent affichés à l'écran, car stderr n'est pas redirigé. Avec 2> journal.log, c'est l'inverse : le journal va dans le fichier et les mesures restent à l'écran. Les deux flux sont donc indépendants. On peut récupérer des données propres dans un fichier CSV sans qu'elles soient mélangées aux messages de journal, tout en continuant à voir les messages d'erreur à l'écran.



