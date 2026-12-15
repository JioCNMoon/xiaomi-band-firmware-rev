// FUN_0c9f5058 @ 0xc9f5058  (thumb)

uint FUN_0c9f5058(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  piVar3 = *(int **)(param_1 + 0x28);
  if (*(int *)(*piVar3 + 0x4c) == 0) {
    piVar8 = piVar3 + 4;
    do {
      bVar10 = *piVar8 == 0x7fffffff;
      if (bVar10) {
        bVar10 = (bool)hasExclusiveAccess(piVar8);
        if (bVar10) {
          *piVar8 = *(int *)(iRam200b8060 + 0x34);
        }
        param_1 = (uint)!bVar10;
        bVar10 = param_1 == 0;
      }
    } while (((!bVar10) && (param_1 = FUN_0ca67ca8(piVar8), (int)param_1 < 0)) &&
            ((param_1 == 0xfffffffc || (param_1 == 0xffffff83))));
    uVar2 = piVar3[2];
    uVar7 = 0;
    iVar1 = *piVar3;
    if (uVar2 == 0) goto LAB_0c9f507a;
LAB_0c9f50b8:
    uVar9 = 0;
  }
  else {
    bVar5 = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    uVar7 = (uint)bVar5;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(0x80);
    }
    uVar2 = piVar3[2];
    iVar1 = *piVar3;
    if (uVar2 != 0) goto LAB_0c9f50b8;
LAB_0c9f507a:
    uVar9 = uVar2;
    if (*(int *)(iVar1 + 0x44) == 0) {
      param_1 = FUN_0c9f5114(piVar3);
      uVar9 = param_1;
      if ((int)param_1 < 0) {
        iVar1 = *piVar3;
        goto LAB_0c9f5084;
      }
      uVar2 = piVar3[2];
      iVar1 = *piVar3;
    }
  }
  piVar3[2] = uVar2 + 1;
LAB_0c9f5084:
  if (*(int *)(iVar1 + 0x4c) == 0) {
    puVar4 = (uint *)(piVar3 + 4);
    ExclusiveAccess(puVar4);
    bVar10 = *puVar4 == (*puVar4 & 0x7fffffff);
    if (bVar10) {
      *puVar4 = 0x7fffffff;
      param_1 = 0;
    }
    if (!bVar10 || param_1 != 0) {
      FUN_0ca67ffc(puVar4);
    }
  }
  else {
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(uVar7);
    }
  }
  return uVar9;
}


