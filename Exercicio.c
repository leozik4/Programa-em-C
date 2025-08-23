double fabrica, dist, imposto, custo;
    printf ("Informe o custo da fabrica");
    scanf ("%lf", &fabrica);
    dist = fabrica * 0.28;
    imposto = fabrica * 0.45;
    custo = fabrica + dist + imposto;
    printf ("O custo total eh: %.2lf\n", custo);


/*double angulo, seno, cosseno, tangente;
    printf ("Informe o valor de angulo:");
    scanf ("%lf", &angulo);
    seno = sin (angulo);
    cosseno = cos (angulo);
    tangente = tan (angulo);
    printf ("Seno: %.2lf\n", seno);
    printf ("Cosseno: %.2lf\n", cosseno);
    printf ("Tangente: %.2lf\n, tangente");
    return 0;*/



    /*double num, raiz;
    printf ("Informe um numero:");
    scanf("%lf", &num);
    raiz = sqrt (num);
    printf("A raiz do numero eh: %.2lf.\n", raiz);
    return 0;*/



    /*double x,y, resultado;
    printf ("Informe o valor de x:");
    scanf ("%lf", &x);
    printf ("Informe o valor de y:");
    scanf ("%lf", &y);
    resultado = pow(x, y);
    printf ("Resultado: %.2lf\n", resultado);
    return 0;*/



    /*double num;
    printf ("Informe um numero:");
    scanf ("%lf", &num);
    printf ("Floor: %d\n", floor(num));
    printf("Ceil: %lf\n", ceil (num));
    printf("Round: %lf\n", round (num));
    return 0;*/


   /*double num, quad, cubo;
    printf ("Informe um numero:");
    scanf ("%lf", &num);
    quad = pow (num, 2);
    cubo = pow (num, 3);
    printf ("Quadrado: %.2lf\nCubo: %.2lf", quad, cubo);
    return 0;*/



double x, y, resultado;
    printf ("Informe o primeiro numero:");
    scanf("%lf", &x);
    printf ("Informe o segundo numero:");
    printf("%lf", &y);
    resultado = sqrt (x*y);
    printf ("Resultado: %.2lf\n", resultado);
    return 0;


int main()
{
    /*int n;
    printf ("Informe um numero inteiro:\n");
    scanf ("%d", &n);
    if (n > 0){
            printf ("O numero eh positivo!");
    }
    if (n <= 0){
            printf ("O numero eh nao-positivo!");
    }
    return 0;*/

   /*t n;
      printf ("Digite um numero e direi se é par ou impar:");
      scanf ("%d", &n);
      n = n % 2;
      if (n == 0){
            printf ("É par");
      }
      if (n != 0) {
        printf ("É impar");
      }
return 0;*/

    int n1, n2;
printf ("Informe o primeiro numero:");
scanf ("%d", &n1);
printf ("Informe o segundo numero:");
scanf ("%d", &n2);
if (n1 == n2){
        printf ("Numeros iguais");
}
else{
        printf ("Numeros diferentes!");
}
return 0;

setlocale (LC_ALL, "pt_br");
int n1, n2, soma;
printf ("Informe o primeiro numero:");
scanf ("%d", &n1);
printf ("Informe o segundo numero:");
scanf ("%d", &n2);
soma = n1 + n2;
if(soma > 10){
   printf ("A soma é: %d", soma);
}
else{

int main()
{
    /*int n;
    printf ("Informe um numero:\n");
    scanf ("%d", &n);
    if (n > 0){
        printf ("Numero positivo!");
    }
    else if (n == 0){
            printf ("Numero nulo");
    }
    else{
            printf ("Numero negativo!");
    }
    return 0;*/

    /*int n1, n2;
    printf ("Informe o primeiro numero:");
    scanf ("%d", &n1);
    printf ("Informe o segundo numero:");
    scanf ("%d", &n2);
    if (n1 % 2 == 0 && n2 % 2 == 0){
        printf ("Os dois numeros sao pares!");
    }
    else if (n1 % 2 == 0 || n2 % 2 == 0){
            printf ("Um dos dois numeros eh par!");
    }
    else{
            printf ("Os dois numeros sao impares!");
    }
    return 0;*/

    /*char sexo;
    double altura, peso;
    printf("Informe o sexo:");
    scanf ("%c", &sexo);
    printf ("Informe a altura:");
    scanf ("%dlf", &altura);
    if (sexo == 'M'|| sexo == 'M')
    peso = (72.7 * altura) - 58;
    printf ("Peso ideal: %.2lf\n", peso);
    }
    else if (sexo == 'f' || sexo == 'F'){
        peso = (62.1 * altura) - 44.7;
        printf ("Peso ideal: %.2lf\n", peso);
    }
    else{
        printf ("Opcao invalida!");
    }
    return 0;*/
}

