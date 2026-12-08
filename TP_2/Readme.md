
                      |------------------------------------------------------|
                            TP 2 : Variables, types et opérateurs en C  
                      |------------------------------------------------------|
-----
EX:01
-----
size('A') est 4 Octets alors que sizeof(char) est 1 Octet, le programme a considéré sizeof('A') comme si c'est un entier.

-----
EX:04
-----

9 / 5 * c + 32 ===> 9/5 = 1 donc 1 * 37.5 + 32 = 69.5
9.0/ 5 * c + 32 ===> 9.0/5 = 1.8 donc 1.8 * 37.5 + 32 = 99.5

-----
EX:07
-----

Sans cast, fonctionnement / ouverture vaut 435 / 480 entre deux entiers : c'est une division entière, qui donne 0 (le quotient réel 0,906 est tronqué). Pour obtenir un taux, il faut convertir au moins un des deux opérandes en double avant la division : (double)fonctionnement / ouverture donne 0,906. Attention, (double)(fonctionnement / ouverture) ne marche pas, car la division entière serait déjà faite et on convertirait 0 en 0.0.
