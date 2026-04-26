////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
//
// ZONA DE IMPORTACIÓN: FICHEROS NECESARIOS A INCLUIR
//
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////

#include "utilidades.h"   // Mi propia colección de subprogramas útiles.



////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
//
// ZONA DE MACROS, CONSTANTES Y VARIABLES GLOBALES: PARA USO GLOBAL.
//
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////

char MSJxERROR[] = "¡VALOR NO VÁLIDO!";
char MSJxPAUSA[] = "Pulse INTRO para continuar... ";

int codigoError; // VARIABLE GLOBAL: Visible por todos los subprogramas.



////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////
//
// ZONA DE CÓDIGO: CUERPOS DE LOS SUBPROGRAMAS DECLARADOS ANTES.
//
////////////////////////////////////////////////////////////////////////////////
////////////////////////////////////////////////////////////////////////////////


void esperarINTRO (void)
{
  vaciarBuffer();
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void esperarINTRO (void);
//
//  USO:
//
//    Permite detener la ejecución del programa hasta que el usuario pulse INTRO.
//
//  DETALLES:
//
//    No realiza el trabajo directamente, sino que llama a vaciarBuffer(), que
//    se encarga de esperar la pulsación del usuario. Es un envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    vaciarBuffer()
//
/////////////////////////////////////////////////////////////////////////////////


void descartarEntrada (void)
{
  vaciarBuffer();
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void descartarEntrada (void);
//
//  USO:
//
//    Programa que produce una espera hasta que se pulse INTRO.
//
//  DETALLES:
//
//    Es un envoltorio de la función vaciarBuffer(), a la cual delega todo el
//    trabajo. Es una manera de crear "sinónimos" de acciones, es decir, de
//    tener disponibles varios nombres para hacer lo mismo.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    vaciarBuffer()
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////

void vaciarBuffer (void)
{
  // ENTER CREADO EN DEFINE = ASCII(10) = 0x0A
  
  // MEDIANTE BUCLE DO-WHILE:
  char letra;
  do
  {
    letra = getchar();
  } while (letra != ENTER);
  
  // MEDIANTE BUBLE WHILE:
  // while (getchar() != '\n')   ; // Bucle vacío
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void vaciarBuffer (void);
//
//  USO:
//
//    Permite limpiar el buffer del teclado hasta encontrar un salto de línea.
//
//  DETALLES:
//
//    Utiliza un bucle do-while que va leyendo caracteres con getchar() hasta
//    detectar el carácter ENTER. Todo lo demás se descarta.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    getchar()
//
////////////////////////////////////////////////////////////////////////////////

void borrarPantalla (void)
{
  limpiarPantalla();
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void borrarPantalla (void);
//
//  USO:
//
//    Programa que borra lo que se haya emitido previamente en la pantalla
//    (normalmente usando la función printf()).
//
//  DETALLES:
//
//    Es un envoltorio de la función limpiarPantalla(), a la cual delega todo el
//    trabajo. Es una manera de crear "sinónimos" de acciones, es decir, de
//    tener disponibles varios nombres .
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    limpiarPantalla()
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////


void limpiarPantalla (void)
{
  system(BORRAR);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void limpiarPantalla (void);
//
//  USO:
//
//    Programa que borra lo que se haya emitido previamente en la pantalla
//    (normalmente usando la función printf()).
//
//  DETALLES:
//
//    Es un envoltorio de la función system(BORRAR), a la cual delega todo el
//    trabajo. Es una manera de crear "sinónimos" de acciones, es decir, de
//    tener disponibles varios nombres para hacer lo mismo.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    system(BORRAR)
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////

void bajar (int nlineas)
{
  while(nlineas>0)
  {
    printf("\n");   // No se puede usar "mostrar()" porque crearíamos un bucle de llamadas.
    
    nlineas--;
  }
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void bajar (int nlineas);
//
//  USO:
//
//    Permite bajar el cursor en la pantalla, tantas líneas como se le indique.
//
//  DETALLES:
//
//    Crea tantas líneas en blanco como se le suministre como dato. No ubica el
//    cursor de texto en ninguna coordenada concreta, sino que genera contenido
//    en blanco en la pantalla, desplazando el punto donde se escribirá texto en
//    acciones posteriores. Utiliza para ello un bucle en cuyo interior se llama
//    a printf() con el código ASCII de salto de línea '\n' ó 10.
//
//  PARÁMETROS DE ENTRADA:
//
//    nlineas
//
//      Variable entera que recibirá del exterior el número de líneas en blanco
//      que se va a desplazar el cursor hacia abajo.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    printf()
//
//      Es el programa estándar ("prefabricado") que hace la logística de
//      emitir por pantalla.
//
////////////////////////////////////////////////////////////////////////////////


void abajo (int nfils)
{
  bajar(nfils);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void abajo (int nfils)
//
//  USO:
//
//    Mueve el cursor n filas hacia abajo.
//
//  DETALLES:
//    Envoltorio de la función bajar().
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//      Cantidad de filas a desplazar.
//
//  VALOR DE SALIDA:
//
//    NO GENERA NINGÚN VALOR DE SALIDA.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    bajar()
//
////////////////////////////////////////////////////////////////////////////////


void saltar (int nfils)
{
  bajar(nfils);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void saltar (int nfils)
//
//  USO:
//
//    Realiza saltos de línea.
//
//  DETALLES:
//    Envoltorio de la función bajar().
//	  Variable entera que recibirá del exterior el número de líneas en blanco
//    que se va a desplazar el cursor hacia abajo.
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//      Cantidad de líneas a saltar.
//
//  VALOR DE SALIDA:
//
//    NO GENERA NINGÚN VALOR DE SALIDA.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    bajar()
//
////////////////////////////////////////////////////////////////////////////////


void desplazarFils (int nfils)
{
  bajar(nfils);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarFils (int nfils)
//
//  USO:
//
//    Desplaza el texto en filas.
//
//  DETALLES:
//    Envoltorio de la función bajar().
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//      Número de filas.
//
//  VALOR DE SALIDA:
//
//    NO GENERA NINGÚN VALOR DE SALIDA.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    bajar()
//
////////////////////////////////////////////////////////////////////////////////


void desplazarV (int nfils)
{
  bajar(nfils);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarV (int nfilas);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla hacia abajo un número
//    determinado de líneas.
//
//  DETALLES:
//
//    Esta función no realiza directamente el desplazamiento, sino que delega
//    el trabajo en la función bajar(nlineas), que es la encargada de generar
//    los saltos de línea necesarios. Por tanto, actúa como un alias o
//    envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    nlineas
//
//      Número de líneas que se desea bajar el cursor.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    bajar(nlineas)
//
//      Función que realiza el desplazamiento vertical real.
//
///////////////////////////////////////////////////////////////////////////////////


void desplazarY (int nfils)
{
  bajar(nfils);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarY (int nfils);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla verticalmente hacia abajo
//    un número determinado de líneas.
//
//  DETALLES:
//
//    Esta función no realiza el desplazamiento directamente, sino que delega
//    el trabajo en la función saltar(nfils), que es la encargada de generar
//    los saltos de línea necesarios. Por tanto, actúa como un alias o
//    envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//
//      Número de líneas que se desea desplazar el cursor hacia abajo.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    saltar(nfils)
//
//      Función que realiza el desplazamiento vertical real.
//
////////////////////////////////////////////////////////////////////////////////

void indentar (int ncolumnas)
{
  for(int i=0; i<ncolumnas; i++)
  {
    printf(" ");   // No se puede usar "mostrar()" porque crearíamos un bucle de llamadas.
  }
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void indentar (int ncolumnas);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla hacia la derecha,
//    generando una sangría o margen en el texto.
//
//  DETALLES:
//
//    Esta función crea espacios en blanco en pantalla mediante un bucle,
//    utilizando printf() para mostrar el carácter espacio ' '. Cada
//    iteración del bucle añade un espacio, desplazando progresivamente
//    la posición del cursor.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Número de espacios que se desean generar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    printf()
//
//      Función estándar encargada de mostrar los espacios en pantalla.
//
////////////////////////////////////////////////////////////////////////////////

void derecha (int ncols)
{
  indentar(ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void derecha (int ncols);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla hacia la derecha un número
//    determinado de espacios.
//
//  DETALLES:
//
//    Esta función no realiza directamente el desplazamiento, sino que delega
//    el trabajo en la función indentar(ncols), que es la encargada de generar
//    los espacios en blanco necesarios. Por tanto, actúa como un alias o
//    envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Número de espacios que se desea desplazar el cursor hacia la derecha.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    indentar(ncols)
//
//      Función que realiza el desplazamiento horizontal real.
//
////////////////////////////////////////////////////////////////////////////////

void tabular (int ncols)
{
  indentar(ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void tabular (int ncols);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla hacia la derecha un número
//    determinado de espacios.
//
//  DETALLES:
//
//    Esta función genera espacios en blanco mediante un bucle, utilizando
//    printf() para mostrar el carácter espacio ' '. Cada iteración del bucle
//    añade un espacio, desplazando progresivamente la posición del cursor.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Número de espacios que se desea generar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    printf()
//
//      Función estándar encargada de mostrar los espacios en pantalla.
//
////////////////////////////////////////////////////////////////////////////////

void desplazarCols (int ncols)
{
  indentar(ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarCols (int ncols);
//
//  USO:
//
//    Permite avanzar el cursor en la pantalla, tantos espacios como se le indique.
//
//  DETALLES:
//
//    Es un envoltorio de la función indentar(ncols), a la cual delega todo el
//    trabajo. Es una manera de crear "sinónimos" de acciones, es decir, de
//    tener disponibles varios nombres para hacer lo mismo.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Variable entera que recibirá del exterior el número de espacios
//      que se va a desplazar el cursor en el sentido de la tabulación.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    indentar(ncols)
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////


void desplazarX (int ncols)
{
  indentar(ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarX (int ncols);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla horizontalmente hacia la
//    derecha un número determinado de espacios.
//
//  DETALLES:
//
//    Esta función no realiza directamente el desplazamiento, sino que delega
//    el trabajo en la función tabular(ncols), que es la encargada de generar
//    los espacios en blanco necesarios. Por tanto, actúa como un alias o
//    envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Número de espacios que se desea desplazar el cursor hacia la derecha.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    tabular(ncols)
//
//      Función que realiza el desplazamiento horizontal real.
//
////////////////////////////////////////////////////////////////////////////////


void desplazarH (int ncols)
{
  indentar(ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarH (int ncols);
//
//  USO:
//
//    Permite avanzar el cursor en la pantalla, tantos espacios como se le indique.
//
//  DETALLES:
//
//    Es un envoltorio de la función indentar(ncols), a la cual delega todo el
//    trabajo. Es una manera de crear "sinónimos" de acciones, es decir, de
//    tener disponibles varios nombres para hacer lo mismo.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Variable entera que recibirá del exterior el número de espacios
//      que se va a desplazar el cursor en el sentido de la tabulación.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    indentar(ncols)
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////

void posicionar (int nfils, int ncols)
{
  bajar(nfils);
  tabular(ncols);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void posicionar (int nfils, int ncols);
//
//  USO:
//
//    Permite situar el cursor en una posición determinada de la pantalla,
//    combinando desplazamiento vertical y horizontal.
//
//  DETALLES:
//
//    Esta función realiza primero un desplazamiento vertical utilizando
//    desplazarY(nfils), y posteriormente un desplazamiento horizontal
//    mediante desplazarX(ncols). De este modo, se alcanza la posición
//    deseada. Actúa como una función compuesta que coordina ambas acciones.
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//
//      Número de líneas que se desea bajar el cursor.
//
//    ncols
//
//      Número de espacios que se desea desplazar hacia la derecha.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    desplazarY(nfils)
//    desplazarX(ncols)
//
//      Funciones encargadas del movimiento vertical y horizontal.
//
////////////////////////////////////////////////////////////////////////////////

void desplazar (int nfils, int ncols)
{
  posicionar(nfils, ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazar (int nfils, int ncols);
//
//  USO:
//
//    Permite avanzar el cursor en la pantalla, tantos espacios como se le indique y 
//    bajar el cursor en la pantalla, tantas líneas como se le indique.
//
//  DETALLES:
//
//    Es un envoltorio de la función posicionar (nfils, ncols), a la cual delega todo el
//    trabajo. Es una forma de combinar desplazamiento vertical y horizontal en una sola función.
//
//  PARÁMETROS DE ENTRADA:
//
//    ncols
//
//      Variable entera que recibirá del exterior el número de espacios
//      que se va a desplazar el cursor en el sentido de la tabulación.
//
//    nfils
//
//      Variable entera que recibirá del exterior el número de líneas en blanco
//      que se va a desplazar el cursor hacia abajo.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    posicionar (nfils, ncols);
//
//      Se delega toda la carga de trabajo a esta función.
//
////////////////////////////////////////////////////////////////////////////////


void desplazarXY (int nfils, int ncols)
{
  posicionar(nfils, ncols);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void desplazarXY (int nfils, int ncols);
//
//  USO:
//
//    Permite desplazar el cursor de la pantalla a una posición determinada,
//    combinando movimiento vertical y horizontal.
//
//  DETALLES:
//
//    Esta función no realiza directamente los desplazamientos, sino que
//    delega el trabajo en las funciones desplazarY(nfils) y
//    desplazarX(ncols). Primero se realiza el desplazamiento vertical y
//    después el horizontal. Por tanto, actúa como una función compuesta
//    o envoltorio.
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//
//      Número de líneas que se desea bajar el cursor.
//
//    ncols
//
//      Número de espacios que se desea desplazar hacia la derecha.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    desplazarY(nfils)
//    desplazarX(ncols)
//
//      Funciones encargadas del desplazamiento vertical y horizontal.
//
////////////////////////////////////////////////////////////////////////////////

void retardoSegundos (int segundosmax)
{
  // POSIBILIDAD: Poner en función de la que usa milisegundos.
  
  // AJUSTAR CEROS DE LOS BUCLES PARA APROXIMAR EL PERIODO.

  for(int nseg=0; nseg < segundosmax ; nseg++)
  {
    for(int i=0; i<100; i++)
      for(int j=0; j<1000; j++)
        for(int k=0; k<1000; k++)   ;
  }
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void retardoSegundos (int segundosmax);
//
//  USO:
//
//    Permite generar una espera aproximada en segundos dentro del programa,
//    de forma que se pueda “ralentizar” la ejecución para simular pausas,
//    animaciones o controlar el ritmo de ciertas acciones.
//
//  DETALLES:
//
//    La función utiliza tres bucles anidados (for) que no realizan ninguna
//    operación útil, pero consumen tiempo de CPU. El bucle externo controla
//    el número de segundos aproximados que se quieren esperar, mientras que
//    los bucles internos se encargan de gastar tiempo de procesamiento.
//
//    El objetivo es aproximar la duración de un segundo en función de la
//    velocidad del procesador, por lo que los valores de los bucles deben
//    ajustarse según el equipo en el que se ejecute el programa.
//
//    No es un método exacto, ya que depende del hardware y del compilador,
//    pero sirve como retardo básico en programas sencillos.
//
//  PARÁMETROS DE ENTRADA:
//
//    segundosmax
//
//      Número de segundos (aproximados) que se desea esperar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    Ninguna.
//
//      Toda la funcionalidad se realiza mediante bucles internos.
//
////////////////////////////////////////////////////////////////////////////////
void retardoMilisegundos (int milisegundosmax)
{
  int i, j;
  
  // AJUSTAR CEROS DE LOS BUCLES PARA APROXIMAR EL PERIODO.

  for (int nmiliseg=0; nmiliseg<milisegundosmax ; nmiliseg++)
    for (i=0; i<100; i++)
      for (j=0; j<1000; j++)   ;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void retardoMilisegundos (int milisegundosmax);
//
//  USO:
//
//    Permite generar una espera aproximada en milisegundos dentro del programa.
//    Se utiliza para ralentizar la ejecución de forma más precisa que los
//    segundos, por ejemplo en animaciones, temporizaciones o efectos visuales.
//
//  DETALLES:
//
//    La función utiliza dos bucles anidados que no realizan ninguna operación
//    útil (solo consumen tiempo de CPU) para simular un retardo.
//
//    El bucle externo se encarga de repetir el proceso tantas veces como
//    milisegundos se quieran aproximar, mientras que los bucles internos
//    generan la carga de trabajo suficiente para provocar la espera.
//
//    Es un método aproximado, ya que el tiempo real depende del procesador,
//    del compilador y del sistema operativo, por lo que puede requerir ajustes
//    en los valores de los bucles para conseguir una mayor precisión.
//
//  PARÁMETROS DE ENTRADA:
//
//    milisegundosmax
//
//      Número de milisegundos (aproximados) que se desea esperar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    Ninguna.
//
//      El retardo se consigue únicamente mediante bucles for anidados.
//
////////////////////////////////////////////////////////////////////////////////

void retrasoMilisegundos (int milisegundos)
{
  double e = 0;

  clock_t t0 = clock();   // clock_t es un tipo interno equivalente a UINT32.
  
  do
  {
    
    e = 1000*(double)(clock()-t0)/CLOCKS_PER_SEC;

  } while (e<milisegundos);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void retrasoMilisegundos (int milisegundos);
//
//  USO:
//
//    Permite realizar una espera real medida en milisegundos utilizando el
//    reloj del sistema, en lugar de usar bucles artificiales.
//
//    Se usa cuando se necesita más precisión que con retardos por bucles,
//    por ejemplo en animaciones, control de tiempos o pausas cortas.
//
//  DETALLES:
//
//    La función utiliza la función clock() para medir el tiempo transcurrido
//    desde el inicio del retardo.
//
//    - Se guarda el instante inicial (t0).
//    - Se entra en un bucle do-while.
//    - En cada iteración se calcula el tiempo transcurrido en milisegundos:
//
//        e = 1000 * (clock() - t0) / CLOCKS_PER_SEC;
//
//    - El bucle continúa hasta que el tiempo transcurrido (e) sea mayor o
//      igual al número de milisegundos solicitados.
//
//    Este método depende de la resolución del reloj del sistema y puede variar
//    ligeramente según la plataforma, pero es más preciso que los retardos
//    basados en bucles vacíos.
//
//  PARÁMETROS DE ENTRADA:
//
//    milisegundos
//
//      Número de milisegundos que se desea esperar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    clock()
//      Función de la librería time.h que devuelve el tiempo de CPU consumido
//      por el programa desde que empezó a ejecutarse.
//
////////////////////////////////////////////////////////////////////////////////


void esperarSegundos (int segundos)
{
  #ifdef SO_WINDOWS
    Sleep(segundos*1000);
  #else
    sleep(segundos);
  #endif
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void esperarSegundos (int segundos);
//
//  USO:
//
//    Permite detener la ejecución del programa durante un número determinado
//    de segundos reales del sistema operativo.
//
//    Se utiliza cuando se necesita una pausa precisa y fiable, por ejemplo en
//    juegos, menús, animaciones o esperas entre procesos.
//
//  DETALLES:
//
//    Esta función no usa bucles artificiales, sino funciones del sistema
//    operativo para realizar la espera.
//
//    - En sistemas Windows utiliza Sleep(), que recibe el tiempo en milisegundos.
//    - En sistemas Linux/Unix utiliza sleep(), que recibe directamente segundos.
//
//    Esto hace que la espera sea mucho más precisa y eficiente que los retardos
//    basados en bucles.
//
//  PARÁMETROS DE ENTRADA:
//
//    segundos
//
//      Número de segundos que se desea esperar antes de continuar la ejecución.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    Sleep()   -> En sistemas Windows (SO_WINDOWS definido).
//    sleep()   -> En sistemas Linux/Unix.
//
////////////////////////////////////////////////////////////////////////////////


void esperarMilisegundos (int milisegundos)
{
  #ifdef SO_WINDOWS
    Sleep(milisegundos);
  #else
    usleep(milisegundos*1000);   // Alternativa: nanosleep() de "time.h".
  #endif
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void esperarMilisegundos (int milisegundos);
//
//  USO:
//
//    Permite realizar una pausa durante un número determinado de milisegundos,
//    utilizando funciones del sistema operativo.
//
//    Se usa cuando se necesita una espera corta y bastante precisa en el flujo
//    del programa, por ejemplo en animaciones, juegos o control de tiempos.
//
//  DETALLES:
//
//    La función depende del sistema operativo en el que se ejecute:
//
//    - En Windows (SO_WINDOWS definido), se utiliza la función Sleep(),
//      que recibe el tiempo en milisegundos directamente.
//
//    - En sistemas Linux/Unix, se utiliza usleep(), que recibe el tiempo en
//      microsegundos, por lo que se multiplica por 1000 para convertirlo:
//
//        usleep(milisegundos * 1000);
//
//    Este método es más preciso y eficiente que los retardos mediante bucles,
//    ya que el sistema operativo gestiona la espera.
//
//  PARÁMETROS DE ENTRADA:
//
//    milisegundos
//
//      Número de milisegundos que se desea esperar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    Sleep()   -> En sistemas Windows (SO_WINDOWS).
//    usleep()  -> En sistemas Linux/Unix (requiere microsegundos).
//
//    (Opcionalmente nanosleep() como alternativa más moderna en Unix).
//
////////////////////////////////////////////////////////////////////////////////

void pausa (void)
{
  pausaEstandar(1, 2);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void pausa (void);
//
//  USO:
//
//    Detiene la ejecución del programa hasta que el usuario pulse INTRO.
//    Se usa como pausa rápida y genérica en cualquier parte del programa.
//
//  DETALLES:
//
//    Esta función no muestra mensajes directamente, sino que delega la
//    funcionalidad en pausaEstandar(), usando valores por defecto.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    pausaEstandar(int nfils, int ncols)
//
////////////////////////////////////////////////////////////////////////////////

void pausaEstandar (int nfils, int ncols)
{
  pausaGenerica(MSJxPAUSA, nfils, ncols, FALSE);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void pausaEstandar (int nfils, int ncols);
//
//  USO:
//
//    Muestra una pausa estándar en pantalla y espera a que el usuario pulse
//    la tecla INTRO para continuar.
//
//    Permite colocar el mensaje de pausa en una posición concreta de la pantalla.
//
//  DETALLES:
//
//    Esta función llama a pausaGenerica(), pasándole un mensaje predefinido
//    (MSJxPAUSA), junto con la posición (nfils, ncols) y desactivando el salto
//    de línea automático.
//
//  PARÁMETROS DE ENTRADA:
//
//    nfils
//      Número de filas (líneas) de desplazamiento vertical.
//
//    ncols
//      Número de columnas (espacios) de desplazamiento horizontal.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    pausaGenerica(char msjtxt[], int nfils, int ncols, boolean nuevalinea)
//
////////////////////////////////////////////////////////////////////////////////

void pausaGenerica (char msjtxt[], int nfils, int ncols, boolean nuevalinea)
{
  mensaje_x_y(msjtxt, nfils, ncols, nuevalinea);

  esperarINTRO();
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void pausaGenerica (char msjtxt[], int nfils, int ncols, boolean nuevalinea);
//
//  USO:
//
//    Muestra un mensaje en pantalla y detiene la ejecución del programa hasta
//    que el usuario pulse la tecla INTRO.
//
//    Es una función flexible que permite personalizar el mensaje y su posición.
//
//  DETALLES:
//
//    - Primero muestra el mensaje en pantalla usando mensaje_x_y().
//    - Después espera la pulsación de la tecla INTRO mediante esperarINTRO().
//
//    El parámetro nuevalinea indica si se añade un salto de línea al final.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto que se mostrará en pantalla.
//
//    nfils
//      Desplazamiento vertical (filas).
//
//    ncols
//      Desplazamiento horizontal (columnas).
//
//    nuevalinea
//      Indica si se debe añadir un salto de línea al final.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje_x_y()
//    esperarINTRO()
//
////////////////////////////////////////////////////////////////////////////////

void texto (char msjtxt[])
{
  puts(msjtxt);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void texto (char msjtxt[]);
//
//  USO:
//
//    Muestra un texto en pantalla sin formato adicional.
//
//    Es una forma simple de imprimir mensajes al usuario.
//
//  DETALLES:
//
//    Utiliza la función puts(), que imprime una cadena de caracteres y añade
//    automáticamente un salto de línea al final.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Cadena de caracteres que se desea mostrar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    puts()
//
////////////////////////////////////////////////////////////////////////////////

void separar()
{
  mostrar("\n");
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void separar (void);
//
//  USO:
//
//    Muestra una línea en blanco en pantalla para separar contenido visualmente.
//
//    Se usa para mejorar la legibilidad de la salida del programa.
//
//  DETALLES:
//
//    Llama a la función mostrar() con el carácter "\n", provocando un salto de
//    línea en la consola.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mostrar(char msjtxt[])
//
////////////////////////////////////////////////////////////////////////////////
void nuevaLinea (void)
{
  saltar(1);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void nuevaLinea (void);
//
//  USO:
//
//    Realiza un salto de línea en la pantalla.
//
//    Se usa para organizar mejor la salida del programa y mejorar la lectura
//    de los mensajes.
//
//  DETALLES:
//
//    Llama a la función saltar(1), que se encarga de desplazar una línea hacia
//    abajo en la consola.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    saltar(int n)
//
////////////////////////////////////////////////////////////////////////////////

void mostrar (char msjtxt[])
{
  mostrar_x_y (msjtxt, 0, 0);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void mostrar (char msjtxt[]);
//
//  USO:
//
//    Muestra un texto en pantalla sin necesidad de indicar posición.
//
//    Se usa como una versión simplificada para imprimir mensajes.
//
//  DETALLES:
//
//    La función delega el trabajo en mostrar_x_y(), indicando posición (0,0),
//    por lo que el texto se muestra en la posición por defecto de la consola.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Cadena de caracteres que se desea mostrar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mostrar_x_y(char msjtxt[], int nfils, int ncols)
//
////////////////////////////////////////////////////////////////////////////////

void mostrar_x_y (char msjtxt[], int nfils, int ncols)
{
  mensaje_x_y (msjtxt, nfils, ncols, FALSE);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void mostrar_x_y (char msjtxt[], int nfils, int ncols);
//
//  USO:
//
//    Muestra un texto en pantalla en una posición concreta.
//
//    Permite controlar dónde aparece el mensaje dentro de la consola.
//
//  DETALLES:
//
//    Esta función llama a mensaje_x_y(), indicando que NO debe añadir salto
//    de línea automático (FALSE).
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto a mostrar.
//
//    nfils
//      Número de filas (desplazamiento vertical).
//
//    ncols
//      Número de columnas (desplazamiento horizontal).
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje_x_y(char msjtxt[], int nfils, int ncols, boolean nuevalinea)
//
////////////////////////////////////////////////////////////////////////////////

void escribir (char msjtxt[])
{
  escribir_x_y (msjtxt, 0, 0);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void escribir (char msjtxt[]);
//
//  USO:
//
//    Muestra un texto en pantalla sin indicar posición.
//
//    Es equivalente a mostrar(), pero con otro nombre semántico.
//
//  DETALLES:
//
//    Llama a escribir_x_y() con posición (0,0), por lo que el texto aparece
//    en la posición estándar de la consola.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto que se desea mostrar.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    escribir_x_y(char msjtxt[], int nfils, int ncols)
//
////////////////////////////////////////////////////////////////////////////////

void escribir_x_y (char msjtxt[], int nfils, int ncols)
{
  mensaje_x_y (msjtxt, nfils, ncols, FALSE);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void escribir_x_y (char msjtxt[], int nfils, int ncols);
//
//  USO:
//
//    Muestra un texto en una posición específica de la pantalla.
//
//    Es similar a mostrar_x_y(), pero con otro nombre para dar flexibilidad
//    semántica al código.
//
//  DETALLES:
//
//    Llama a mensaje_x_y(), sin añadir salto de línea automático.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto a mostrar.
//
//    nfils
//      Desplazamiento vertical.
//
//    ncols
//      Desplazamiento horizontal.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje_x_y(char msjtxt[], int nfils, int ncols, boolean nuevalinea)
//
////////////////////////////////////////////////////////////////////////////////
void imprimir (char msjtxt[])
{
  imprimir_x_y (msjtxt, 0, 0);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void imprimir (char msjtxt[]);
//
//  USO:
//
//    Muestra un texto en pantalla sin posición definida.
//
//    Es equivalente a mostrar() y escribir(), pero con un nombre orientado
//    a salida tipo impresión.
//
//  DETALLES:
//
//    Llama a imprimir_x_y() con posición (0,0), mostrando el texto en la
//    posición estándar.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto que se desea imprimir.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    imprimir_x_y(char msjtxt[], int nfils, int ncols)
//
////////////////////////////////////////////////////////////////////////////////

void imprimir_x_y (char msjtxt[], int nfils, int ncols)
{
  mensaje_x_y (msjtxt, nfils, ncols, FALSE);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void imprimir_x_y (char msjtxt[], int nfils, int ncols);
//
//  USO:
//
//    Muestra un texto en una posición concreta de la pantalla.
//
//    Funciona como una versión alternativa de mostrar_x_y() y escribir_x_y().
//
//  DETALLES:
//
//    Llama a mensaje_x_y(), sin añadir salto de línea automático.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto a mostrar.
//
//    nfils
//      Posición vertical.
//
//    ncols
//      Posición horizontal.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje_x_y(char msjtxt[], int nfils, int ncols, boolean nuevalinea)
//
////////////////////////////////////////////////////////////////////////////////
void mensaje (char msjtxt[], int nfils, int ncols)
{
  mensaje_x_y (msjtxt, nfils, ncols, FALSE);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void mensaje (char msjtxt[], int nfils, int ncols);
//
//  USO:
//
//    Muestra un mensaje en pantalla en una posición concreta.
//
//    Es la función base de salida de texto con control de posición.
//
//  DETALLES:
//
//    Llama directamente a mensaje_x_y(), indicando que NO se añada salto de
//    línea automático al final del mensaje.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto a mostrar.
//
//    nfils
//      Número de filas (desplazamiento vertical).
//
//    ncols
//      Número de columnas (desplazamiento horizontal).
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje_x_y(char msjtxt[], int nfils, int ncols, boolean nuevalinea)
//
////////////////////////////////////////////////////////////////////////////////
void mensaje_x_y (char msjtxt[], int nfils, int ncols, boolean nuevalinea)
{
  saltar(nfils);
  tabular(ncols);
  printf("%s", msjtxt);
  
  if (nuevalinea)   printf("\n");   // ALTERNATIVA: if (nuevalinea)   putchar(ENTER);
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void mensaje_x_y (char msjtxt[], int nfils, int ncols, boolean nuevalinea);
//
//  USO:
//
//    Muestra un mensaje en pantalla con control total de posición y opción de
//    salto de línea.
//
//    Es la función base más completa para mostrar texto en consola.
//
//  DETALLES:
//
//    - Desplaza el cursor nfils líneas hacia abajo.
//    - Desplaza el cursor ncols espacios a la derecha.
//    - Muestra el texto con printf().
//    - Si nuevalinea es TRUE, añade un salto de línea al final.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto a mostrar.
//
//    nfils
//      Desplazamiento vertical.
//
//    ncols
//      Desplazamiento horizontal.
//
//    nuevalinea
//      Indica si se añade salto de línea (TRUE/FALSE).
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    saltar(int n)
//    tabular(int n)
//    printf()
//
////////////////////////////////////////////////////////////////////////////////
void iniciaAleatorizador (void)
{
  srand(time(NULL));
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    void iniciaAleatorizador (void);
//
//  USO:
//
//    Inicializa el generador de números aleatorios del programa.
//
//    Se utiliza antes de llamar a funciones que generen números aleatorios
//    para que los resultados no sean siempre los mismos.
//
//  DETALLES:
//
//    Utiliza la función srand(time(NULL)), que toma como semilla el tiempo
//    actual del sistema. Esto hace que la secuencia de números aleatorios
//    cambie en cada ejecución del programa.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    No devuelve ningún valor (void).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    srand()
//    time()
//
////////////////////////////////////////////////////////////////////////////////

int generaAleatorioEntero (int limite)
{
  // Generará un número entre 0 y limite - 1, nunca llega a limite.
  return (rand() % limite);
  //TAMBIÉN PUEDE SER:
  // int num;
  //num= rand()%limite; Se hace la división y se coge el resto,
  //					que si el límite es 100 será entre 0 y 99.
  //return num;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int generaAleatorioEntero (int limite);
//
//  USO:
//
//    Genera un número entero aleatorio dentro de un rango controlado.
//
//    Se utiliza para obtener valores aleatorios en juegos, simulaciones,
//    pruebas o cualquier situación donde se necesite aleatoriedad.
//
//  DETALLES:
//
//    - Usa la función rand() para generar un número pseudoaleatorio.
//    - Aplica el operador módulo (%) para limitar el rango.
//    - El resultado siempre estará entre 0 y limite - 1.
//
//    IMPORTANTE:
//    No incluye el valor "limite" como posible resultado.
//
//  PARÁMETROS DE ENTRADA:
//
//    limite
//      Valor máximo del rango (no incluido).
//
//  VALOR DE SALIDA:
//
//    Devuelve un número entero aleatorio entre 0 y limite - 1.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    rand()
//
////////////////////////////////////////////////////////////////////////////////

int obtenerEntero (void)
{
  int valor;
  
  scanf("%d", &valor);
  vaciarBuffer();

  return valor;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int obtenerEntero (void);
//
//  USO:
//
//    Lee un número entero introducido por teclado por el usuario.
//
//    Se usa como alternativa mejorada a scanf(), evitando problemas con el
//    buffer de entrada.
//
//  DETALLES:
//
//    - Lee el valor con scanf().
//    - Llama a vaciarBuffer() para limpiar el buffer de teclado.
//    - Devuelve el número entero introducido.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    Devuelve un valor entero introducido por el usuario.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    scanf()
//    vaciarBuffer()
//
////////////////////////////////////////////////////////////////////////////////


char obtenerCaracterASCII(void)
{
  return obtenerLetra();
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    char obtenerCaracterASCII (void);
//
//  USO:
//
//    Obtiene un carácter ASCII válido introducido por teclado.
//
//    Es una versión simplificada que delega en obtenerLetra().
//
//  DETALLES:
//
//    Llama directamente a obtenerLetra() y devuelve su resultado.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    Devuelve un carácter ASCII.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    obtenerLetra()
//
////////////////////////////////////////////////////////////////////////////////

char obtenerLetra (void)   // Sólo ASCII VÁLIDO.
{
  char letra, valida;
  
  letra = getchar();
  
  if (letra < 128)
    valida = letra; // Devolveremos la letra
  else
    valida = '\0';  // Devolveremos la letra nula.
  
  // VACIAMOS POSIBLES CÓDIGOS EN EL BUFFER.
  //   Se incluye el INTRO EXTRA y una posible escritura de múltiples letras.
  if (letra != ENTER)   vaciarBuffer();

  return valida;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    char obtenerLetra (void);
//
//  USO:
//
//    Lee un carácter introducido por teclado asegurando que sea ASCII válido.
//
//    Se utiliza para evitar caracteres no válidos o problemas del buffer.
//
//  DETALLES:
//
//    - Usa getchar() para leer el carácter.
//    - Comprueba si es un carácter ASCII válido (< 128).
//    - Si no es válido, devuelve '\0'.
//    - Si no es ENTER, vacía el buffer para evitar residuos.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    Devuelve un carácter válido o '\0' si no lo es.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    getchar()
//    vaciarBuffer()
//
////////////////////////////////////////////////////////////////////////////////

int pedirEntero (char msjtxt[], int ncols)
{
  mensaje(msjtxt, 0, ncols);
  mostrar(": ");
  
  return obtenerEntero();
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirEntero (char msjtxt[], int ncols);
//
//  USO:
//
//    Muestra un mensaje y solicita al usuario la introducción de un número
//    entero.
//
//    Es una versión mejorada de entrada de datos que combina mensaje + lectura.
//
//  DETALLES:
//
//    - Muestra el mensaje en pantalla.
//    - Añade una separación visual ": ".
//    - Llama a obtenerEntero() para leer el valor.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto del mensaje que se mostrará.
//
//    ncols
//      Desplazamiento horizontal del mensaje.
//
//  VALOR DE SALIDA:
//
//    Devuelve el número entero introducido por el usuario.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje()
//    mostrar()
//    obtenerEntero()
//
////////////////////////////////////////////////////////////////////////////////



int pedirEnteroPositivo (char msjtxt[], int ncols, boolean mostrarerror)
{
  int num;
  
  do
  {
    mensaje(msjtxt, 0, ncols);
    mostrar(": ");
    num = obtenerEntero();
    
    if (mostrarerror)
    {
      if (num < 0)
      {
        nuevaLinea();
        mensaje_x_y(MSJxERROR, 0, ncols+2, TRUE);
        nuevaLinea();
      }
    }
    
  } while (num < 0);
  
  return num;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirEnteroPositivo (char msjtxt[], int ncols, boolean mostrarerror);
//
//  USO:
//
//    Solicita al usuario un número entero positivo (≥ 0).
//
//    Repite la petición hasta que el usuario introduzca un valor válido.
//
//  DETALLES:
//
//    - Muestra el mensaje.
//    - Lee un número entero.
//    - Si mostrarerror es TRUE, muestra un mensaje de error cuando el valor
//      es negativo.
//    - Repite el proceso hasta que el número sea válido.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Mensaje mostrado al usuario.
//
//    ncols
//      Desplazamiento horizontal del mensaje.
//
//    mostrarerror
//      Indica si se muestra mensaje de error.
//
//  VALOR DE SALIDA:
//
//    Devuelve un número entero positivo.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje()
//    mostrar()
//    obtenerEntero()
//    nuevaLinea()
//    mensaje_x_y()
//
////////////////////////////////////////////////////////////////////////////////
int pedirEnteroIntervalo (char msjtxt[], int ncols, boolean mostrarerror, int min, int max)
{
  int num;
  
  do
  {
    mensaje(msjtxt, 0, ncols);
    printf(" [%d,%d]: ", min, max);
    
    num = obtenerEntero();
    
    if (mostrarerror)
    {
      if (num < min || num > max)
      {
        nuevaLinea();
        mensaje_x_y(MSJxERROR, 0, ncols+2, TRUE);
        nuevaLinea();
      }
    }
    
  } while (num < min || num > max);
  
  return num;
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirEnteroIntervalo (char msjtxt[], int ncols, boolean mostrarerror,
//                               int min, int max);
//
//  USO:
//
//    Solicita al usuario un número entero dentro de un intervalo permitido.
//
//    Se usa cuando el programa necesita asegurar que el valor introducido
//    esté entre un mínimo y un máximo.
//
//  DETALLES:
//
//    - Muestra un mensaje con el rango [min, max].
//    - Lee un número entero.
//    - Si el valor está fuera del intervalo, vuelve a pedirlo.
//    - Opcionalmente muestra un mensaje de error.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Texto que se muestra al usuario.
//
//    ncols
//      Desplazamiento horizontal del mensaje.
//
//    mostrarerror
//      Indica si se muestra mensaje de error.
//
//    min
//      Valor mínimo permitido.
//
//    max
//      Valor máximo permitido.
//
//  VALOR DE SALIDA:
//
//    Devuelve un número entero dentro del intervalo [min, max].
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje()
//    printf()
//    obtenerEntero()
//    nuevaLinea()
//    mensaje_x_y()
//
////////////////////////////////////////////////////////////////////////////////
int pedirLetra (char msjtxt[], int ncols, boolean mostrarerror, char letra)
{
  char pedida;
  
  letra = toupper(letra);
  
  do
  {
    mensaje(msjtxt, 0, ncols);
    mostrar(": ");
    
    pedida = obtenerLetra();
    pedida = toupper(pedida);   // Convertimos a mayúsculas para simplificar casos.
    
    if (mostrarerror)
    {
      if (letra != pedida)
      {
        nuevaLinea();
        mensaje_x_y(MSJxERROR, 0, ncols+2, TRUE);
        nuevaLinea();
      }
    }
    
  } while (letra != pedida);
  
  return pedida;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirLetra (char msjtxt[], int ncols, boolean mostrarerror, char letra);
//
//  USO:
//
//    Solicita al usuario la introducción de una letra concreta.
//
//    Solo acepta la letra indicada como válida.
//
//  DETALLES:
//
//    - Muestra un mensaje.
//    - Lee un carácter.
//    - Convierte a mayúsculas para simplificar la comparación.
//    - Repite la entrada hasta que coincida con la letra esperada.
//    - Opcionalmente muestra error si la letra no es correcta.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Mensaje mostrado al usuario.
//
//    ncols
//      Desplazamiento horizontal.
//
//    mostrarerror
//      Indica si se muestra mensaje de error.
//
//    letra
//      Letra válida que debe introducir el usuario.
//
//  VALOR DE SALIDA:
//
//    Devuelve la letra introducida (validada).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje()
//    mostrar()
//    obtenerLetra()
//    nuevaLinea()
//    mensaje_x_y()
//
////////////////////////////////////////////////////////////////////////////////

int pedirConfirmacion (char msjtxt[], int ncols, boolean mostrarerror)
{
  char letra;
  
  do
  {
    mensaje(msjtxt, 0, ncols);
    printf(" [%c/%c]: ", SI, NO);
    
    letra = obtenerLetra();
    letra = toupper(letra);   // Convertimos a mayúsculas para simplificar casos.
    
    if (mostrarerror)
    {
      if (letra != SI && letra != NO)
      {
        nuevaLinea();
        mensaje_x_y(MSJxERROR, 0, ncols+2, TRUE);
        nuevaLinea();
      }
    }
    
  } while (letra != SI && letra != NO);
  
  return letra;
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirConfirmacion (char msjtxt[], int ncols, boolean mostrarerror);
//
//  USO:
//
//    Solicita al usuario una confirmación mediante dos opciones (SI/NO).
//
//    Se usa para validar decisiones importantes dentro del programa.
//
//  DETALLES:
//
//    - Muestra un mensaje con las opciones [S/N] o equivalentes.
//    - Lee una letra del usuario.
//    - Convierte la letra a mayúscula para simplificar la comparación.
//    - Repite la entrada hasta que sea válida.
//    - Puede mostrar mensaje de error si la opción no es válida.
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Mensaje mostrado al usuario.
//
//    ncols
//      Desplazamiento horizontal.
//
//    mostrarerror
//      Indica si se muestra mensaje de error.
//
//  VALOR DE SALIDA:
//
//    Devuelve la letra seleccionada (SI o NO).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    mensaje()
//    printf()
//    obtenerLetra()
//    nuevaLinea()
//    mensaje_x_y()
//
////////////////////////////////////////////////////////////////////////////////
boolean validarLetraUnica (char original, char dada, boolean sensibleamayusculas)
{
  if (!sensibleamayusculas)
  {
    original = toupper(original);
      dada   = toupper(dada);
  }
  
  return (original == dada);
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    boolean validarLetraUnica (char original, char dada,
//                               boolean sensibleamayusculas);
//
//  USO:
//
//    Comprueba si dos letras son iguales, permitiendo o no distinguir entre
//    mayúsculas y minúsculas.
//
//    Se usa como función base para validar entradas de caracteres.
//
//  DETALLES:
//
//    - Si sensibleamayusculas es FALSE, convierte ambas letras a mayúsculas
//      antes de compararlas.
//    - Si es TRUE, la comparación se hace exactamente como se introducen.
//
//    La función devuelve TRUE si ambas letras coinciden, y FALSE en caso
//    contrario.
//
//  PARÁMETROS DE ENTRADA:
//
//    original
//      Letra correcta o de referencia.
//
//    dada
//      Letra introducida por el usuario.
//
//    sensibleamayusculas
//      Indica si se distingue entre mayúsculas y minúsculas.
//
//  VALOR DE SALIDA:
//
//    Devuelve TRUE si las letras son iguales, FALSE si no lo son.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    toupper()
//
////////////////////////////////////////////////////////////////////////////////

boolean validarLetraConjunto (char letra, char seleccion[], boolean sensibleamayusculas)
{
  boolean resultado = FALSE;
  int largo = strlen(seleccion);
  
  for(int i = 0; i < largo ; i++)
  {
    if (validarLetraUnica(letra, seleccion[i], sensibleamayusculas))
    {
      resultado = TRUE;
      break;
    }
  }
  
  return resultado;
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    boolean validarLetraConjunto (char letra, char seleccion[], boolean sensibleamayusculas);
//
//  USO:
//
//    Comprueba si una letra pertenece a un conjunto de letras válidas.
//
//    Se usa para validar entradas del usuario frente a varias opciones.
//
//  DETALLES:
//
//    - Recorre el array de caracteres "seleccion".
//    - Compara la letra con cada elemento del conjunto.
//    - Puede ignorar mayúsculas/minúsculas según el parámetro.
//
//  PARÁMETROS DE ENTRADA:
//
//    letra
//      Carácter introducido por el usuario.
//
//    seleccion
//      Conjunto de letras válidas.
//
//    sensibleamayusculas
//      Indica si distingue entre mayúsculas y minúsculas.
//
//  VALOR DE SALIDA:
//
//    Devuelve TRUE si la letra pertenece al conjunto, FALSE en caso contrario.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    validarLetraUnica()
//    strlen()
//
////////////////////////////////////////////////////////////////////////////////
char *cadenaOpcionesDisponibles (char entrada[])
{
  if (entrada == NULL) return NULL;   // Si no dan nada, petas máximus ...
  
  char *textoinicial, *textofinal;
  
  textoinicial = entrada;
  
  int largoinicial, largofinal;
  
  largoinicial = strlen(textoinicial);

  if (largoinicial == 0)
  {
    // Nos dan cadena vacía, así que generamos vacía. Pero consideramos el '\0'.
    largofinal = 1;
    textofinal = (char *) malloc(1*sizeof(char));
    textofinal[0] = '\0';
  }
  else
  {
    // CASO 1: "A" -> "A" => largo 2 = 1 (letra) + 1 ('\0')
    // CASO 2: "ABC" -> "A/B/C" => largo 6 = 3 (letras) + 2 (sepadores) +1 ('\0'); 
    largofinal = 2 * largoinicial;
    textofinal = (char *) malloc(largofinal*sizeof(char));
    
    if (textofinal != NULL)
    {
      int j = 0;
      for (int i = 0; i < largoinicial; i++, j++)
      {
        textofinal[j] = textoinicial[i];
        j++;
        textofinal[j] = '/';
      }
      
      // Sustituimos la última '/' por un ' 0'.
      j--;
      textofinal[j] = '\0';
    }
  }

  return textofinal;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    char *cadenaOpcionesDisponibles (char entrada[]);
//
//  USO:
//
//    Convierte una cadena de letras en un formato legible separado por '/'.
//
//    Se usa para mostrar al usuario las opciones disponibles de forma clara.
//
//  DETALLES:
//
//    - Recibe una cadena de caracteres (ej: "ABC").
//    - Genera una nueva cadena dinámica con formato "A/B/C".
//    - Reserva memoria con malloc().
//    - Es necesario liberar la memoria con free() después de usarla.
//
//  PARÁMETROS DE ENTRADA:
//
//    entrada
//      Cadena original con las opciones.
//
//  VALOR DE SALIDA:
//
//    Devuelve un puntero a una nueva cadena formateada.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    strlen()
//    malloc()
//
////////////////////////////////////////////////////////////////////////////////

int pedirLetraSeleccion (char msjtxt[], int ncols, boolean mostrarerror, char seleccion[], boolean sensibleamayusculas)
{
  // HACER: Evitar que falle con «seleccion» a valor NULL.
  
  // Usar «cadenaOpcionesDisponibles()» implica luego liberar memoria con «free()».
  char *editada = cadenaOpcionesDisponibles(seleccion);
  
  char letra;
  
  boolean validada;
  
  do
  {
    mensaje(msjtxt, 0, ncols);
    mostrar(" [");
    printf("%s", editada);
    mostrar("]: ");
    
    letra = obtenerLetra();

    validada = validarLetraConjunto(letra, seleccion, sensibleamayusculas);
    
    if (mostrarerror)
    {
      if (!validada)
      {
        nuevaLinea();
        mensaje_x_y(MSJxERROR, 0, ncols+2, TRUE);
        nuevaLinea();
      }
    }
  } while (!validada);
  
  // Liberamos la memoria para cadena modificada.
  free(editada);
  
  // Si no era sensible a mayúsculas, siempre la devolvemos mayúscula.
  if (!sensibleamayusculas)   letra = toupper(letra);
  
  return letra;
}

////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int pedirLetraSeleccion (char msjtxt[], int ncols, boolean mostrarerror, char seleccion[], boolean sensibleamayusculas);
//
//  USO:
//
//    Solicita al usuario una letra que debe pertenecer a un conjunto de
//    opciones válidas.
//
//    Se usa para menús de selección (ej: A/B/C/D).
//
//  DETALLES:
//
//    - Muestra el mensaje junto con las opciones disponibles.
//    - Lee una letra introducida por el usuario.
//    - Valida si pertenece al conjunto permitido.
//    - Si no es válida, puede mostrar error.
//    - Libera memoria de la cadena formateada con free().
//
//  PARÁMETROS DE ENTRADA:
//
//    msjtxt
//      Mensaje mostrado al usuario.
//
//    ncols
//      Desplazamiento horizontal.
//
//    mostrarerror
//      Indica si se muestra mensaje de error.
//
//    seleccion
//      Conjunto de letras válidas.
//
//    sensibleamayusculas
//      Indica si distingue entre mayúsculas/minúsculas.
//
//  VALOR DE SALIDA:
//
//    Devuelve la letra seleccionada válida.
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    cadenaOpcionesDisponibles()
//    mensaje()
//    mostrar()
//    obtenerLetra()
//    validarLetraConjunto()
//    free()
//    toupper()
//
////////////////////////////////////////////////////////////////////////////////

#ifdef SO_WINDOWS

#include <conio.h>

char obtenerTeclaInteractiva(void)
{
  int caracter = _getch();   // En Windows, getch() ya es bloqueante por defecto.

  if (caracter == 0 || caracter == 224)
  {
    // Tecla especial, depende de un segundo código. Lo leemos.
    caracter = _getch();
    
    switch(caracter)
    {
      case 72: caracter = TECLA_ARRIBA;    break;   // Flecha Arriba
      case 80: caracter = TECLA_ABAJO;     break;   // Flecha Abajo
      case 75: caracter = TECLA_IZQUIERDA; break;   // Flecha Izquierda
      case 77: caracter = TECLA_DERECHA;   break;   // Flecha Derecha
      default: caracter = TECLA_NULA;               // Tecla nula.
    }
    else
    {
      // Normalización de teclas conflictivas no estándar.
      switch(caracter)
      {
        case 13: caracter = TECLA_ENTER;
        case 8:  caracter = TECLA_RETROCESO;
      }
    }
    
    return (char)caracter;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    char obtenerTeclaInteractiva (void);
//
//  USO:
//
//    Lee una tecla del teclado de forma interactiva (sin esperar INTRO),
//    incluyendo teclas especiales como flechas.
//
//    Se usa en menús dinámicos o control de juegos.
//
//  DETALLES (GENERAL):
//
//    - Detecta teclas normales y especiales.
//    - Convierte secuencias de escape en códigos internos (flechas, enter,
//      retroceso, etc.).
//
//  DETALLES (WINDOWS):
//
//    - Usa _getch() para lectura inmediata.
//    - Detecta códigos especiales (0 o 224).
//    - Traduce flechas a constantes internas.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    Devuelve un carácter o código de tecla (ej: flechas, ENTER, etc.).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    _getch()
//
////////////////////////////////////////////////////////////////////////////////
#else

#include <termios.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int obtenerTeclaInteractiva(void)
{
  struct termios terminaloriginal, terminalnueva;
  int caracter;

  // 1. Obtenemos la configuración actual de la terminal.
  tcgetattr(STDIN_FILENO, &terminaloriginal);
  terminalnueva = terminaloriginal;

  // 2. Desactivamos el modo canónico (espera de INTRO) y el ECO (ver la tecla al pulsar).
  terminalnueva.c_lflag &= ~(ICANON | ECHO); // Quitamos espera de INTRO y eco
  tcsetattr(STDIN_FILENO, TCSANOW, &terminalnueva);
  
  // 3. El programa se detiene aquí hasta recibir un carácter.
  // Las flechas envían una secuencia de escape: 27 (ESC), 91 ('['), y una letra.
  caracter = getchar();
  
  if (caracter == ESCAPE)
  {
    // Cambiamos a NO BLOQUEANTE un instante para ver si hay bytes extra
    int flags = fcntl(STDIN_FILENO, F_GETFL, 0);
    fcntl(STDIN_FILENO, F_SETFL, flags | O_NONBLOCK);
    
    // Pedimos a ver si hay otro caracter.
    int siguiente = getchar();
    
    // ¿Es '[' (91)?
    if (siguiente == '[')
    {
      // Lo desechamos simplemente no usando "siguiente".

      // Pedimos el tercer código de caracter generado.
      caracter = getchar();
      
      while ((siguiente = getchar()) != EOF && siguiente != -1);

      switch(caracter)
      {
        case 'A': caracter = TECLA_ARRIBA;    break;   // Flecha Arriba
        case 'B': caracter = TECLA_ABAJO;     break;   // Flecha Abajo
        case 'D': caracter = TECLA_IZQUIERDA; break;   // Flecha Izquierda
        case 'C': caracter = TECLA_DERECHA;   break;   // Flecha Derecha
        default:  caracter = TECLA_NULA;      break;
      }
    }
    else
    {
      if (siguiente == EOF || siguiente == -1)
      {
        // Era sólo la tecla ESCAPE.
        caracter = TECLA_ESCAPE;
      }
      else
      {
        // Era una secuencia no contemplada.
        caracter = TECLA_NULA;
      }
    }

    // Restauramos el modo BLOQUEANTE de la terminal.
    fcntl(STDIN_FILENO, F_SETFL, flags);
  }

  // 4. Restauramos la configuración original antes de salir.
  tcsetattr(STDIN_FILENO, TCSANOW, &terminaloriginal);
  
  return caracter;
}
////////////////////////////////////////////////////////////////////////////////
//
//  FUNCIÓN:
//
//    int obtenerTeclaInteractiva (void);
//
//  USO:
//
//    Lee una tecla del teclado sin bloqueo de línea (sin necesidad de INTRO)
//    y permite detectar teclas especiales como flechas.
//
//    Se usa en sistemas tipo Linux/Unix para control interactivo.
//
//  DETALLES:
//
//    - Cambia la configuración de la terminal para modo no canónico.
//    - Lee caracteres directamente con getchar().
//    - Detecta secuencias de escape (ESC + '[' + letra).
//    - Traduce flechas a constantes internas.
//    - Restaura la configuración original de la terminal antes de salir.
//
//  PARÁMETROS DE ENTRADA:
//
//    Ninguno.
//
//  VALOR DE SALIDA:
//
//    Devuelve un código de tecla (flechas, ESC, etc.).
//
//  FUNCIONES DE LAS QUE DEPENDE:
//
//    tcgetattr()
//    tcsetattr()
//    getchar()
//    fcntl()
//
////////////////////////////////////////////////////////////////////////////////

#endif
