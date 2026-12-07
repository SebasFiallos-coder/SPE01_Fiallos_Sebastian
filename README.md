# SPE01_Fiallos_Sebastian

## Preguntas de Reflexión
### 1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
Exactamente cuando el programa ejecuta la función pause() dentro del bucle while en el main. Ahí se suspende y espera una señal.
### 2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto?
El programa imprime el primer segundo y luego se queda congelado para siempre. Esto pasa porque alarm() solo envía una única señal SIGALARM; si no se vuelve a programar dentro del manejador, el pause() se queda esperando una alarma que nunca volverá a sonar.
### 3. ¿Por qué cree que es necesario declarar la variable global como volatile?
Para evitar que el compilador optimice el código ignorado los cambios de la variable. volatile lo obliga a leer siempre el valor real desde la memoria, ya que una señal puede modificarlo de forma asíncrona en cualquier momento.
### 4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
sleep() solo detiene el programa por un tiempo fijo de forma secuencial. En cambio, alarm() + pause() funciona de manera asíncrona mediante interrupciones (señales), lo que permite ejecutar una función manejadora personalizada cuando el tiempo se cumple antes de volver al flujo normal.
## Conclusión
En esta actividad aprendí que un proceso se puede "pausar" sin gastar recursos de la CPU y que se "reactiven" cuando se les envía una señal. Comprendi la diferencia entre sleep() y y alarm(). sleep() hace que el proceso se detenga y alarm() junto con pause() hacen que el proceso se duerma hasta que llege un SIGALRM, y el manejador decida que hacer.  Tambié entendi que la variable tiene que ser si o si volatile, para que el manejador cambie en cuaquier momento. Estuvo interesante el ejercicio práctico del temporizador y ver como funcionaba y soltaba "BOOM" al final. Por último, 
