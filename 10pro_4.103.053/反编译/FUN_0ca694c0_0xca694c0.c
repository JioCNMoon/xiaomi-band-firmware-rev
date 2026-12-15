// FUN_0ca694c0 @ 0xca694c0  (thumb)

undefined4 FUN_0ca694c0(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar2 = iRam200b8060;
  puVar8 = (undefined4 *)param_1[0x29];
  if (puVar8 != (undefined4 *)0x0) {
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar10 = param_2[3];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    puVar8[2] = uVar5;
    puVar8[3] = uVar10;
    uVar4 = param_2[5];
    uVar5 = param_2[6];
    puVar8[4] = param_2[4];
    puVar8[5] = uVar4;
    puVar8[6] = uVar5;
  }
  FUN_0ca464f4(param_1 + 0x22);
  if (param_1[0x19] != 0) {
    FUN_0ca6c034(param_1 + 0x16);
  }
  iVar9 = *param_1;
  piVar6 = (int *)param_1[1];
  iVar3 = iVar9;
  if (piVar6 != (int *)0x0) {
    *piVar6 = iVar9;
    iVar3 = iRam200b9274;
  }
  iRam200b9274 = iVar3;
  if (iVar9 != 0) {
    *(int **)(iVar9 + 4) = piVar6;
    piVar6 = piRam200b9278;
  }
  piRam200b9278 = piVar6;
  *param_1 = 0;
  param_1[1] = 0;
  iVar9 = FUN_0ca665ac(param_1);
  iVar3 = iRam200b8060;
  if (iVar9 != 0) {
    if (iVar2 == 0) {
      uVar4 = FUN_0ca67af4(iRam200b8060);
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if (uVar7 == 0) {
        software_interrupt(0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          getCurrentExceptionNumber();
        }
        return 1;
      }
    }
    else {
      FUN_0ca67a9c(iVar2);
      uVar4 = FUN_0ca67af4(iVar3);
      uVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getCurrentExceptionNumber();
        uVar7 = uVar7 & 0x1f;
      }
      if (uVar7 == 0) {
        uVar4 = 2;
        software_interrupt(0);
      }
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getCurrentExceptionNumber();
    }
    return uVar4;
  }
  return 0;
}


