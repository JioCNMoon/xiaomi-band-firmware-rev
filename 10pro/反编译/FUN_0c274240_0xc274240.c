// FUN_0c274240 @ 0xc274240  (thumb)

void FUN_0c274240(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c12ab30(0x2cb49a10);
  if (param_1 == 0) {
    FUN_0c2741bc(0x200);
    FUN_0c12ab30(0x2cb49a30);
    aod_alarm_cb(0);
    return;
  }
  iVar1 = FUN_0c2611c0(param_1,0x2cb498d0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(param_1,0x2cb3daac);
    if (iVar1 != 0) {
      piVar4 = (int *)0x2ccf7cf8;
      iVar1 = 0x2cb44a04;
      do {
        FUN_0c254e74(0x2cb49ae0,iVar1,piVar4[1]);
        piVar4 = piVar4 + 3;
        iVar1 = *piVar4;
      } while (iVar1 != 0);
      aod_alarm_cb(param_1);
      return;
    }
    piVar5 = (int *)0x2ccf7cf8;
    iVar3 = 0x2cb44a04;
    piVar4 = (int *)0x2ccf7cf8;
    iVar1 = 0;
    do {
      iVar2 = FUN_0c2611c0(iVar3,param_1);
      if (iVar2 != 0) {
        FUN_0c254e74(0x2ccbda14,iVar3,*(undefined4 *)(iVar1 * 0xc + 0x2ccf7cfc));
        FUN_0c2741bc(*(undefined4 *)(iVar1 * 0xc + 0x2ccf7d00));
        goto LAB_0c274262;
      }
      piVar4 = piVar4 + 3;
      iVar3 = *piVar4;
      iVar1 = iVar1 + 1;
    } while (iVar3 != 0);
    FUN_0c12ab30(0x2cb49aec);
    iVar1 = 0x2cb44a04;
    do {
      FUN_0c254e74(0x2cb49ae0,iVar1,piVar5[1]);
      piVar5 = piVar5 + 3;
      iVar1 = *piVar5;
    } while (iVar1 != 0);
  }
  else {
    FUN_0c2741bc(0xfffffffe);
  }
LAB_0c274262:
  aod_alarm_cb(param_1);
  return;
}


