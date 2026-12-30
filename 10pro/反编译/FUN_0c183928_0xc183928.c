// FUN_0c183928 @ 0xc183928  (thumb)

void FUN_0c183928(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0xc);
    aod_alarm_cb(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


