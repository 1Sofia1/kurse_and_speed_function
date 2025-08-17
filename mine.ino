#include <math.h> 
float Plane_Kurse, Plane_Speed;
float Wind_Kurse, Wind_Speed;
float X_vector=0, Y_vector=0;

void setup() {
  Serial.begin(9600);
}

float vvod_znach ()
{
  while (Serial.available() == 0) {}
  float znach = Serial.parseFloat();
  Serial.println(znach);
  while (Serial.available() > 0) { Serial.read(); }
  return (znach);
}

float kurse(float Kurse, float Speed, float* X_vector, float* Y_vector)
{
  float Kurse_rad = Kurse*(PI/180.0);
  *X_vector = sin(Kurse_rad)*Speed;
  *Y_vector = cos(Kurse_rad)*Speed;
}

void loop() {
  //самолет
  Serial.println();
  Serial.print("Введите курс самолета:  ");
  Plane_Kurse = vvod_znach();

  Serial.print("Введите скорость самолета:  ");
  Plane_Speed = vvod_znach();
  delay(100);

//ветер
  Serial.print("Введите курс ветра:  ");
  Wind_Kurse = vvod_znach();

  Serial.print("Введите скорость ветра:  ");
  Wind_Speed = vvod_znach();


  kurse(Plane_Kurse, Plane_Speed, &X_vector, &Y_vector);
  Serial.print("X_plane = "); Serial.println(X_vector);
  Serial.print("Y_plane = "); Serial.println(Y_vector);

  kurse(Wind_Kurse, Wind_Speed, &X_vector, &Y_vector);
  Serial.print("X_wind = "); Serial.println(X_vector);
  Serial.print("Y_wind = "); Serial.println(Y_vector);
  delay(10000);
}

