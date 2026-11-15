// FUN_0c7c7458 @ 0xc7c7458  (FUN_0c3a2658)

void FUN_0c7c7458(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  touch_folder(param_2);
  iVar1 = init_database();
  if (*(int *)(iVar1 + 0xb8) == 0) {
    uVar2 = app_weather_get_local_icon(param_2);
    *(undefined4 *)(iVar1 + 0xb8) = uVar2;
  }
  func_0x0c7c5b4c(1,0x2cc8cb98,0x2cc9237c,0x161,0x2cc92088,0x2cc9237c);
  return;
}


