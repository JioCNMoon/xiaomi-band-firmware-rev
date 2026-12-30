// Egrave @ 0xc7b7dac  (thumb)

undefined4 Egrave(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x34);
  }
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e5f0,0x437,in_r3);
  return 0;
}


