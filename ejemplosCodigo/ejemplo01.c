/*Variables*/
int edad = 25;
float temperatura = 26.5;
char letra = 'A';
boolean casado = false;

/*Comentario de bloque*/
edad = 30;

/*Constante en mayúsculas y snack_case*/
const int PIN_IZQ = 13;

/*Operadores aritméticos*/
int sumar = 5 + 2; 
int restar = 5 - 2;
int mult = 5 * 2;
float div = 5.0 / 2.0;
int modulo = 5 % 2;

//Operadores lógicos
// ==  !=  <  >  <=  >=
// &&  ||  !

int valor = 10;
if (valor >= 10 && valor <= 20){
    //Hacemos cosas
}

//Java = lenguaje interpretado por bytecode
//C    = lenguaje compilado






//Control de flujo

//Condicionales if-else
if(valor < 5) {
    //Hacemos algo
}else{
    //Hacemos otra cosa
}

//Switch
int opcion = 2;
switch(opcion){
    case 1:
        //Hacemos algo
        break;
    case 2:
        //Hacemos otra cosa
        break;
    case 3:
        //Hacemos otra cosa más
        break;
    default:
        //Hacemos esto si ninguna de las opciones anteriores se cumple
        break;
}


//For
for(int i = 0; i < 10; i++){
    //Hacemos algo 10 veces
}

//While
int voltaje = 2;
while(voltaje < 5){
    //Hacemos algo mientras voltaje sea menor que 5
    voltaje++;
}

voltaje = 0;
do{
    voltaje++;
}while(voltaje < 10);