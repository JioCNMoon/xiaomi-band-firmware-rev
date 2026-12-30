// FUN_0c7b7f7c @ 0xc7b7f7c  (FUN_0c3a2658)

undefined4 FUN_0c7b7f7c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x3c);
  }
  func_0x0c7b6028(3,0x2cc8d930,0x2cc8e7cc,0x482,in_r3);
  return 0;
}


