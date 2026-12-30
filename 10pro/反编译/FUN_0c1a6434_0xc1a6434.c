// FUN_0c1a6434 @ 0xc1a6434  (thumb)

void FUN_0c1a6434(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 10) != '\0') {
      aod_alarm_cb(*(undefined4 *)(iVar3 + 0x48));
    }
    *(undefined4 *)(iVar3 + 0x48) = 0;
    if (*(char *)(*(int *)(param_1 + 0x40) + 0xb) != '\0') {
      aod_alarm_cb(*(undefined4 *)(iVar3 + 0x4c));
    }
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    FUN_0c194808(iVar3 + 0x260);
    FUN_0c194808(iVar3 + 0x26c);
    FKi(iVar3 + 0x50);
    FUN_0c18d8ac(iVar3 + 200);
    aod_alarm_cb(*(undefined4 *)(iVar3 + 0x1a8));
    if (*(int *)(iVar3 + 0x1ac) != 0) {
      FUN_0c1996f0(*(int *)(iVar3 + 0x1ac),*(undefined4 *)(iVar3 + 0x1b0));
      aod_alarm_cb(*(undefined4 *)(iVar3 + 0x1ac));
    }
    iVar1 = *(int *)(iVar3 + 0x1bc);
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      aod_alarm_cb(iVar1);
      iVar1 = iVar2;
    }
    aod_alarm_cb(*(undefined4 *)(iVar3 + 0x20c));
    FUN_0c1a296c(*(undefined4 *)(iVar3 + 0x220));
    FUN_0c1a52bc(param_1);
    FUN_0c1996f0(iVar3,0x738);
  }
  return;
}


