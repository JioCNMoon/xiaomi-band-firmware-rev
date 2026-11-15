// known_hosts @ 0xc136b94  (FUN_0c3a2658)

longlong known_hosts(int *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  byte bVar2;
  byte extraout_r1;
  undefined4 uVar3;
  uint extraout_r1_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int aiStack_1c [2];
  
  iVar8 = *param_1;
  if (param_2 == (undefined4 *)0x0) {
    iVar8 = 0xc136c39;
    param_1 = (int *)func_0x0c124180(0x2cb2a734,0x1ef,0);
    bVar2 = extraout_r1;
  }
  else {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar5 = (int *)param_1[10];
    param_4 = piVar5;
    if (piVar5 != (int *)0x0) {
      param_4 = (int *)0x0;
      do {
        piVar5 = (int *)*piVar5;
        param_4 = (int *)((int)param_4 + 1);
      } while (piVar5 != (int *)0x0);
    }
  }
  param_2[1] = param_4;
  piVar5 = (int *)param_1[0xc];
  if (piVar5 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    do {
      piVar5 = (int *)*piVar5;
      iVar6 = iVar6 + 1;
    } while (piVar5 != (int *)0x0);
  }
  param_2[2] = iVar6;
  iVar4 = param_1[0x10];
  param_2[3] = iVar4;
  piVar5 = (int *)param_1[0xe];
  if (piVar5 != (int *)0x0) {
    iVar7 = 0;
    do {
      piVar5 = (int *)*piVar5;
      iVar7 = iVar7 + 1;
    } while (piVar5 != (int *)0x0);
    piVar5 = (int *)(iVar7 * 4);
  }
  *param_2 = (int *)(iVar8 * ((int)param_4 + iVar6 + iVar4) + (int)piVar5);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  param_2[4] = iVar8;
  if (((char)param_1[4] != '\0') && (param_1[3] == 0)) {
    func_0x0c12a2e8(param_1 + 0x12,aiStack_1c);
    param_2[5] = -aiStack_1c[0];
    return (ulonglong)extraout_r1_00 << 0x20;
  }
  param_2[5] = 0;
  return (ulonglong)(uint)bVar2 << 0x20;
}


