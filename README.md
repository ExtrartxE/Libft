• isalpha : prend un int et renvoie 1 si ce int correspond à une lettre min ou maj, sinon 0

• isdigit : prend un int et renvoie 1 si ce int correspond à un chiffre sinon renvoie 0

• isalnum : prend un int et renvoie 1 si ce int correspond a une lettre min ou maj ou a un chiffre, sinon renvoie 0

• isascii : prend un int et renvoie 1 si ce int correspond a un carac ascii (entre 0 et 127)

• isprint : prend un int et renvoie 1 si ce int correspond a un carac imprimable (entre 32 et 127), 0 sinon

• strlen : longueur d'une chaine de carateres (\0 non compris)

• memset : recup une adresse et un caractere et une taille et remplie a partir de cette adresse avec le caractere le nombre de size

• bzero : recup une adresse et une taille et remplie a partir de cette adresse avec \0 le nombre de size

• memcpy : recup une adresse de dest et une adresse de src et une taille et copie le nombre de size a partir de src dans la dest (notre responsabilité d'avoir la place necessaire, résultat non garanti avec chevauchement)

•memmove : recup une adresse de dest et une adresse de src et une taille et copy le nombre de size a partir de src dans la desti (passe par des variable temporaires, copie de la fin si chevauchement)

• strlcpy : copie src dans dest avec une size qui correspond a la longueur de dest allouee. renvoie la taille de src

• strlcat : concaténe src a la fin de dest et renvoie la taille de la chaine

• toupper : int minuscule devient majuscule

• tolower : int majuscule devient min

• strchr : prend une string et un int, qui correspond a un carac qu'on recherche, et si la string contient ce caractere, renvoie un pointeur sur la premiere occurence de celui ci, si elle le contient pas renvoie 0

• strrchr : pareil sauf que ca renvoie la derniere occurence (recherche par la droite)

• strncmp : prend deux strings et une size, et compare chaque caractere jusqu'a ce qu'ils soient differents, qu'une string soit finie, ou qu'on arrive au bout de size. renvoie 0 si egal, et le carac diff de s1 - celui de s2

• memchr : recup adresse et size ainsi qu'un caractere a recherche (sous forme int), et renvoie un pointeur vers la premiere occurence de ce carac dans la chaine si elle le contient ou null sinon

• memcmp : recup deux adresses et une size et chaque octet, tant que c'est egal, ca avance le nombre de size, et ca renvoie 0. Si pas egal, pour le premier octet qui differe entre les deux blocs, ca renvoie une valeur negative si le premier bloc est plus petit, et une valeur positive si il est plus grand

• strnstr : prend deux strings et une taille et cherche la premiere occurence de la deuxieme string dans la premiere, sans depasser size. Si elle est pas dedans : return null, sinon ça retourne un pointeur vers le premier caractere de la premiere occurence de la deuxieme chaine dans la premiere

• atoi : prend une string, passe les whitespaces, regarde si y'a un - ou un + (un seul, et recupere le signe), et recupere les chiffres qui suivent (s'arrete des qu'il y a autre chose) et transforme en int le nombre de la string et le return, avec son signe.

• calloc : comme malloc : alloue un bloc memoire. Sauf que calloc initialise tous les octets a 0, et la ou malloc prend un parametre : la taille totale du bloc a allouer, calloc prend deux parametres : le nombre d'elements consecutifs a allouer et la taille d'un element

• strdup : recupere une string, et en cree une en l'allouant avec malloc, et copie la string dans la nouvelle, puis la retourne.


• substr : prend une string, un int start qui correspond au start et une size. Cree une nouvelle string, et copie la premiere dedans a partir du int start et jusqu'à size

• strjoin : prend deux string et en cree une nouvelle en l'allouant, et la remplie avec la concatenation des deux.

• strtrim : ecrit la string sans les caracteres de set qui sont au debut ou a la fin

• split :  prend une chaine et un caractere, cree un tableau de strings, et le remplie avec chaque mini string de la premiere chaine delimitee par le debut, la fin, et le caractere en parametre. le tableau fini par NULL

• itoa : prend un int et crée une string en l’allouant, renvoie la string represantant l’int en caractère (nb negatif aussi) => nb int en char

• strmapi : prend une chaîne de caractères et une fonction de transformation en tant qu'arguments, puis applique cette fonction à chaque caractère de la chaîne, en générant une nouvelle chaîne avec les caractères transformés.

• striteri : prend une chaîne de caractères et une fonction d'itération en tant qu'arguments, puis applique cette fonction à chaque caractère de la chaîne tout en fournissant l'index de chaque caractère, permettant ainsi de modifier directement la chaîne d'origine si nécessaire.

• putchar_fd : prend un caractere et un int correspondant au fd. Ecrit le caractere sur le fd

• putstr_fd : prend une string et un int correspondant au fd. Ecrit la string  sur le fd

• putendl_fd : prend une string et un int correspondant au fd. Ecrit la string sur le fd suivie d'un retour a la ligne

• putnbr_fd : prend un int n et un int correspondant au fd. Ecrit le int n sur le fd


Makefile => .I pour chercher dans le repertoire courant les fichiers .h
