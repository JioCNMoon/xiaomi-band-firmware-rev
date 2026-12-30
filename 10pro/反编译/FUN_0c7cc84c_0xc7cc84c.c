// FUN_0c7cc84c @ 0xc7cc84c  (thumb)

void FUN_0c7cc84c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c7a1cc4();
  }
  iVar4 = *(int *)(param_1 + 0x54);
  if (iVar4 != 0) {
    iVar3 = *(int *)(*(int *)(iVar4 + 0x2c) + 4);
    iVar2 = *(int *)(iVar4 + 0x2c);
    while (iVar1 = iVar3, iVar4 + 0x28 != iVar2) {
      FUN_0c7cc5a4(iVar2 + -0x20);
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    aod_alarm_cb(*(undefined4 *)(iVar4 + 4));
    aod_alarm_cb(iVar4);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


