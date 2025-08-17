#include <math.h> 
float Plane_Kurse, Plane_Speed,Plane_Kurse_rad;
float Wind_Kurse, Wind_Speed,Wind_Kurse_rad;

void setup() {
  Serial.begin(9600);
}

//теперь пробуем через ф-ю

void loop() {
  //самолет
  Serial.println();
  Serial.print("Введите курс самолета:  ");
  while (Serial.available() == 0) {}
  Plane_Kurse = Serial.parseFloat();
  Serial.println(Plane_Kurse);
  while (Serial.available() > 0) { Serial.read(); }

  Serial.print("Введите скорость самолета:  ");
  while (Serial.available() == 0) {}
  Plane_Speed = Serial.parseFloat();
  Serial.println(Plane_Speed);
  while (Serial.available() > 0) { Serial.read(); }
  delay(100);

//ветер
  Serial.print("Введите курс ветра:  ");
  while (Serial.available() == 0) {}
  Wind_Kurse = Serial.parseFloat();
  Serial.println(Wind_Kurse);
  while (Serial.available() > 0) { Serial.read(); }

  Serial.print("Введите скорость ветра:  ");
  while (Serial.available() == 0) {}
  Wind_Speed = Serial.parseFloat();
  Serial.println(Wind_Speed);
  while (Serial.available() > 0) { Serial.read(); }
//вывод_1
  Serial.println(Plane_Speed);
  Plane_Kurse_rad = Plane_Kurse*(PI/180.0);
  Serial.println("Итог в декартовых координатах:  ");
  Serial.print("X_plane = ");
  Serial.println(  sin(Plane_Kurse_rad)*Plane_Speed );
  Serial.print("Y_plane = ");
  Serial.println(  cos(Plane_Kurse_rad)*Plane_Speed );
  //вывод_2
  Wind_Kurse_rad = Wind_Kurse*(PI/180.0);
  Serial.println("Итог в декартовых координатах:  ");
  Serial.print("X_wind = ");
  Serial.println(  sin(Wind_Kurse_rad)*Wind_Speed );
  Serial.print("Y_wind = ");
  Serial.println(  cos(Wind_Kurse_rad)*Wind_Speed );
  delay(10000);
}