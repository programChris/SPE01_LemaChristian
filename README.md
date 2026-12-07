# SPE01_LemaChristian
#Preguntas de reflección

#1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
#En el instante en que se llama al sistema dentro del bucle en el main. Al llamar a pause()
#el kernel bloquea el proceso hasta que llegue una señal que lo despierte

#2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por
#qué sucede esto?
#El programa solo procesa el primer disparo del temporizador y luego se queda pausado sin que avance la cuenta regresiva

#3. ¿Por qué cree que es necesario declarar la variable global como volatile?
#Debido a que el valor cambia asincronicamente, volatile evita que el programa use un valor desactualizado y genere errores

#4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
#Sleep detiene el programa un tiempo establecido mientas que alarm + pause permite ejecutar una funcion manejadora de forma asincronica 
#cuando vence el tiempo 

#Conclusión
#La práctica permitió observar como un proceso alterna entre los estados de ejecución y espera sin desperdiciar recursos.
