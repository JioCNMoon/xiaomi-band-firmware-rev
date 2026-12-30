// FUN_0c80b58c @ 0xc80b58c  (thumb)

void FUN_0c80b58c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0x14);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      while (iVar1 != 0) {
        if (iVar1 == piVar2[2]) {
          *(undefined4 *)(iVar1 + 4) = 0;
          break;
        }
        iVar1 = *(int *)(iVar1 + 8);
        aod_alarm_cb();
        *piVar2 = iVar1;
      }
      if (piVar2[4] != 0) {
        FUN_0c688864(piVar2[4],1);
      }
      FUN_0c688864(piVar2,0x14);
    }
    aod_alarm_cb(*(undefined4 *)(iVar3 + 0x20));
    if (*(int *)(iVar3 + 0x1c) != 0) {
      FUN_0c688864(*(int *)(iVar3 + 0x1c),1);
    }
    FUN_0c688864(iVar3,0x38);
  }
  return;
}


