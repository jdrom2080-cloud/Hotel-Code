#include <stdio.h>

int main() {
	int E, S, V, P, cama, dia, monto;
	char nombre [20];
	char respuesta;
       
     puts("Bienvenido a la pagina de el Hotel Transilvania");

     printf("Para continuar con su registro, por favor ingrese su nombre:");
      scanf("%19s", &nombre);
      
      puts("Disponemos de servicios Estandar, Especial, y VIP");
      
      printf("Indique el tipo de servicio (E/S/V):");
       scanf(" %c", &respuesta);
       
    (respuesta == 'S' || respuesta =='s') ? (P = 20) : 
	 (respuesta == 'E' || respuesta == 'e') ? (P = 10) :
      (respuesta == 'V' || respuesta =='v') ? (P = 35) : (puts ("Por favor solo introduzca la letra inicial"));
      
      printf ("desea camas adicionales? (S/N): ");
      scanf(" %c", &respuesta);
      
     if (respuesta == 'S' || respuesta == 's')
     { printf("Ingrese la cantidad de camas: ");
      scanf ( "%d", &cama);
      
      if (P == 20)
      { cama *= 8;
	  }
	  
	  else if (P == 10)
	  { cama *= 5;
	  }
	  
	 else if (P == 35)
	 { cama*=15;
	 }
	 
	 }
	 
	 else { cama = 1;
	 }
	 
	 printf ("Cuantos dias se hospeda?: ");
	  scanf( "%d", &dia);
	  
	  monto = ((dia*P) + cama);
	  
	  puts("registro completo, esta es su facturacion");
	  puts(nombre);
	  printf("Su monto a pagar es: %d", monto);
	
	;  
}
	 
      

















