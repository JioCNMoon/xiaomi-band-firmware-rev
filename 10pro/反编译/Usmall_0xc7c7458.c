// Usmall @ 0xc7c7458  (thumb)

void Usmall(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  charger_chg_proc(param_2);
  iVar1 = charger_abnormal_publish();
  if (*(int *)(iVar1 + 0xb8) == 0) {
    uVar2 = app_weather_get_local_icon(param_2);
    *(undefined4 *)(iVar1 + 0xb8) = uVar2;
  }
  FUN_0c7c5b4c(1,0x2cc8cb98,0x2cc9237c,0x161,0x2cc92088,0x2cc9237c);
  return;
}


