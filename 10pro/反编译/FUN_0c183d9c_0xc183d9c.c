// FUN_0c183d9c @ 0xc183d9c  (thumb)

void FUN_0c183d9c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    aod_alarm_cb(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


