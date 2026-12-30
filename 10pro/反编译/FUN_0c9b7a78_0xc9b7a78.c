// FUN_0c9b7a78 @ 0xc9b7a78  (thumb)

void FUN_0c9b7a78(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xa8) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    if (*(int *)(param_1 + 0xa0) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    if (*(int *)(param_1 + 0xc4) != 0) {
      FUN_0c9b77fc();
    }
    iVar3 = *(int *)(param_1 + 0xb8);
    if (iVar3 != 0) {
      iVar2 = *(int *)(param_1 + 0xb4);
      if (0 < iVar2) {
        iVar1 = iVar3;
        do {
          if (*(int *)(iVar1 + 4) != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iVar1 + 4) = 0;
          }
          iVar1 = iVar1 + 8;
        } while (iVar1 != iVar3 + iVar2 * 8);
      }
      aod_alarm_cb(iVar3);
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


