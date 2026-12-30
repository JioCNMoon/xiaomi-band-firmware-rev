// FUN_0c9d3cb4 @ 0xc9d3cb4  (thumb)

void FUN_0c9d3cb4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x10) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != param_1 + 0x60);
    if (*(int *)(param_1 + 0xbc) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


