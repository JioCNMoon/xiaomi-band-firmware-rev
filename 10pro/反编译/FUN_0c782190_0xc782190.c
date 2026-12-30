// FUN_0c782190 @ 0xc782190  (thumb)

void FUN_0c782190(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x8c) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(iVar1);
  }
  return;
}


