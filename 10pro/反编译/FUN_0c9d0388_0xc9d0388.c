// FUN_0c9d0388 @ 0xc9d0388  (thumb)

void FUN_0c9d0388(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 0xa8);
  if (piVar1 == (int *)0x0) {
LAB_0c9d03d0:
    iVar3 = *(int *)(param_1 + 0x98);
  }
  else {
    iVar3 = *piVar1;
    iVar4 = piVar1[1];
    if (iVar4 != 0) {
      if (0 < iVar3) {
        iVar2 = iVar4;
        do {
          if (*(int *)(iVar2 + 4) != 0) {
            aod_alarm_cb();
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          iVar2 = iVar2 + 8;
        } while (iVar2 != iVar4 + iVar3 * 8);
      }
      aod_alarm_cb(iVar4);
      if (*(int *)(param_1 + 0xa8) == 0) goto LAB_0c9d03d0;
    }
    aod_alarm_cb();
    iVar3 = *(int *)(param_1 + 0x98);
  }
  if (iVar3 != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


