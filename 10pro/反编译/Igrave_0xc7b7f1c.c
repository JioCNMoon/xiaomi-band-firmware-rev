// Igrave @ 0xc7b7f1c  (thumb)

undefined4 Igrave(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x44);
  }
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e744,0x46b,in_r3);
  return 0;
}


