TIRAR A MÉDIA
int n1, n2;
    double media;
    printf ("Informe o primeiro numero:");
    scanf ("%d", &n1);
    printf ("Informe o segundo numero:");
    scanf ("%d", &n2);
    media = (n1 + n2) / 2.0;
    printf ("A media eh: %.2lf\n", media);
    return 0;


TIRAR O QUADRADO
    int numero, quadrado;
    printf ("Informe um numero:");
    scanf ("%d", &numero);
    quadrado = numero * numero;
    printf ("O quadrado do numero eh: %d\n", quadrado);
    return 0;


AUMENTAR EM %
    double salario, novoSalario, reajuste;
    printf ("Informe o salario do funcionario:");
    scanf ("%lf", &salario);
    reajuste = salario + 50;
    novoSalario = salario + reajuste;
    printf ("Novo salario: %.2lf\n", novoSalario);


DIMINUIR EM %
    double preco, desconto, novoPreco;
    printf ("Informe o preco do produto");
    scanf ("%lf", &preco);
    desconto = preco * 0.09;
    novoPreco = preco - desconto;
    printf ("Novo preco: %.2lf\n", novoPreco);



    char v1, v2, v3;
    printf ("Informe o primeiro caracter:");
    scanf ("%c", &v1);
    printf("Informe o segundo caracter:");
    scanf(" %c", &v1);
    printf("Informe o terceiro caracter:");
    scanf(" %c", &v3);
    printf ("%c %c %c\n", v1, v2, v3);



    int a, b, c, x;
    printf ("Informe o valor de a:");
    scanf("%d", &a);
    printf ("Informe o valor de b:");
    scanf ("%d", &b);
    printf ("Informe o valor de c:");
    scanf ("%d", &c);
    x = 2 * ((a-c)/8)-b*5;
    printf ("Valor de x: %d\n", x);


int num1, num2, soma, sub, multi, divisao, resto;
printf ("Informe o primeiro numero:");
scanf ("%d", &num1);
printf ("Informe a segundo numero:");
scanf ("%d", &num2);
soma = num1 + num2;
sub = num1 - num2;
multi = num1 * num2;
divisao = num1 / num2;
resto = num1 % num2;
printf ("Soma: %d\n", soma);
printf ("Subtracao: %d\n", sub);
printf ("Multiplicacao: %d\n", multi);
printf ("divisao: %d\n", divisao);
printf ("resto: %d\n", resto);
