// FUN_0c1ac4a0 @ 0xc1ac4a0  (thumb)

void FUN_0c1ac4a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != 0) {
    do {
      aod_alarm_cb(*(undefined4 *)(iVar3 + 0xec));
      FUN_0c183d9c(*(undefined4 *)(iVar3 + 0x4c));
      iVar2 = *(int *)(iVar3 + 0xc0);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x3c);
        FUN_0c1996f0(iVar2,0x40);
        aod_alarm_cb(iVar2);
        iVar2 = iVar1;
      }
      if (*(int *)(iVar3 + 8) != 0) {
        FUN_0c1996f0(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
        aod_alarm_cb(*(undefined4 *)(iVar3 + 8));
      }
      iVar2 = *(int *)(iVar3 + 0xf0);
      FUN_0c1996f0(iVar3,0xf4);
      if (param_1 != iVar3) {
        aod_alarm_cb(iVar3);
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    return;
  }
  return;
}


