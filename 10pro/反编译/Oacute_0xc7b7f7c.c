// Oacute @ 0xc7b7f7c  (thumb)

undefined4 Oacute(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e7cc,0x482,in_r3);
  return 0;
}


