// FUN_0ca65798 @ 0xca65798  (thumb)

int * FUN_0ca65798(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int unaff_r8;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  puVar7 = (undefined4 *)param_1[10];
  piVar3 = param_1;
  if (puVar7 == (undefined4 *)0xffffffff) {
LAB_0ca657a8:
    unaff_r8 = iRam200b8060;
    if (*(short *)((int)param_1 + 0x12) < 1) {
      return piVar3;
    }
    puVar7 = (undefined4 *)0x200b8060;
    piVar6 = (int *)*param_1;
    if (piVar6 != (int *)0x0) {
      iVar4 = *piVar6;
      if (iVar4 == 0) {
        *param_1 = 0;
        param_1[1] = 0;
      }
      else {
        *param_1 = iVar4;
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      *piVar6 = 0;
      piVar6[1] = 0;
      if (piVar6[0x19] != 0) {
        FUN_0ca6c034(piVar6 + 0x16);
      }
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      piVar6[0x1f] = 0;
      iVar4 = FUN_0ca665ac(piVar6);
      if (iVar4 == 0) {
        return (int *)0x0;
      }
      goto LAB_0ca65846;
    }
  }
  else {
    piVar6 = (int *)0x0;
    iStack_2c = param_1[0xb];
    iStack_28 = param_1[0xc];
    iStack_24 = param_1[0xd];
    param_1[10] = -1;
    iStack_20 = param_1[0xe];
    param_1[0xb] = 0;
    iStack_1c = param_1[0xf];
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    piVar3 = (int *)FUN_0ca69a70(puVar7,&iStack_2c,4);
    if (-1 < (int)piVar3) goto LAB_0ca657a8;
    FUN_0ca3dfe4(0x2ccfef04,0x109,0);
  }
  FUN_0ca3dfe4(0x2ccfef04,0x11f,piVar6);
LAB_0ca65846:
  uVar2 = *puVar7;
  if (unaff_r8 == 0) {
    piVar3 = (int *)FUN_0ca67af4(uVar2);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      software_interrupt(0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getCurrentExceptionNumber();
      }
      return (int *)0x1;
    }
  }
  else {
    FUN_0ca67a9c(unaff_r8);
    piVar3 = (int *)FUN_0ca67af4(uVar2);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      piVar3 = (int *)0x2;
      software_interrupt(0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getCurrentExceptionNumber();
  }
  return piVar3;
}


