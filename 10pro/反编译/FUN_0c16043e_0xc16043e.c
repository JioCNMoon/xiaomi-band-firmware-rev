// FUN_0c16043e @ 0xc16043e  (thumb)

void FUN_0c16043e(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x20) != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
        aod_alarm_cb();
      }
      aod_alarm_cb(iVar1);
    }
    FUN_0c137f04(uRam200f4c28,param_1);
    return;
  }
  return;
}


