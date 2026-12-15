// FUN_0ca5ac10 @ 0xca5ac10  (thumb)

int FUN_0ca5ac10(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 *apuStack_34 [2];
  undefined4 *apuStack_2c [2];
  
  iVar8 = *(int *)(param_1 + 4);
  apuStack_34[0] = param_2;
  if (*(char *)(iVar8 + 0x35) == '\x02') {
    iVar8 = FUN_0ca285f4(iVar8 + 0x38,param_2,1);
    return iVar8;
  }
  if (*(char *)(iVar8 + 0x37) == '\x02') {
    puVar9 = (uint *)(iVar8 + 0x100);
    bVar11 = *puVar9 == 0x7fffffff;
    if (bVar11) {
      bVar1 = (bool)hasExclusiveAccess(puVar9);
      param_1 = 1;
      if (bVar1) {
        param_1 = 0;
        *puVar9 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    apuStack_2c[0] = param_2;
    if (bVar11) {
      bVar11 = param_1 == 0;
    }
    while (((!bVar11 && (param_1 = FUN_0ca67ca8(puVar9), (int)param_1 < 0)) &&
           ((param_1 == 0xfffffffc || (param_1 == 0xffffff83))))) {
      bVar11 = *puVar9 == 0x7fffffff;
      if (bVar11) {
        bVar11 = (bool)hasExclusiveAccess(puVar9);
        if (bVar11) {
          *puVar9 = *(uint *)(iRam200b8060 + 0x34);
        }
        param_1 = (uint)!bVar11;
        bVar11 = param_1 == 0;
      }
    }
    if (*(int *)(iVar8 + 400) == 0) {
      iVar2 = 400;
      iVar7 = 0;
    }
    else {
      if (*(int *)(iVar8 + 0x194) != 0) {
        ExclusiveAccess(puVar9);
        bVar11 = *puVar9 != (*puVar9 & 0x7fffffff);
        if (!bVar11) {
          *puVar9 = 0x7fffffff;
          param_1 = 0;
        }
        if (bVar11 || param_1 != 0) {
          FUN_0ca67ffc(puVar9);
        }
        apuStack_2c[0][5] = 0;
        return -0x10;
      }
      iVar2 = 0x194;
      iVar7 = 1;
    }
    *(undefined4 **)(iVar8 + (iVar7 + 100) * 4) = apuStack_2c[0];
    apuStack_2c[0][5] = iVar2 + iVar8;
    ExclusiveAccess(puVar9);
    bVar11 = *puVar9 != (*puVar9 & 0x7fffffff);
    if (!bVar11) {
      *puVar9 = 0x7fffffff;
      param_1 = 0;
    }
    if (bVar11 || param_1 != 0) {
      FUN_0ca67ffc(puVar9);
    }
    if (*(char *)(iVar8 + 0x37) != '\x02') {
      return 0;
    }
    if (*(int *)(iVar8 + 0x1fc) == 0) {
      return 0;
    }
    FUN_0ca28594(apuStack_2c,1);
    return 0;
  }
  if (*(char *)(iVar8 + 0x37) != '\x05') {
    uVar4 = param_2[1] & 5;
    if (uVar4 == 4) {
      if (*(int *)(iVar8 + 0x68) != 0) {
        iVar8 = FUN_0ca285f4(iVar8 + 0x58,param_2,1);
        return iVar8;
      }
      param_2[5] = 0;
      goto LAB_0ca5ac60;
    }
    if (uVar4 != 5) {
      if (uVar4 != 1) {
        return 0;
      }
      if (*(int *)(iVar8 + 0x48) != 0) {
        iVar8 = FUN_0ca285f4(iVar8 + 0x38);
        return iVar8;
      }
      param_2[5] = 0;
      goto LAB_0ca5ac60;
    }
    if ((*(int *)(iVar8 + 0x48) != 0) && (*(int *)(iVar8 + 0x68) != 0)) {
      puVar9 = (uint *)(iVar8 + 0x100);
      do {
        bVar11 = *puVar9 == 0x7fffffff;
        if (bVar11) {
          bVar11 = (bool)hasExclusiveAccess(puVar9);
          if (bVar11) {
            *puVar9 = *(uint *)(iRam200b8060 + 0x34);
          }
          param_1 = (uint)!bVar11;
          bVar11 = param_1 == 0;
        }
      } while (((!bVar11) && (param_1 = FUN_0ca67ca8(puVar9), (int)param_1 < 0)) &&
              ((param_1 == 0xfffffffc || (param_1 == 0xffffff83))));
      if (*(int *)(iVar8 + 0x198) == 0) {
        puVar10 = (undefined4 *)(iVar8 + 0x198);
      }
      else {
        puVar10 = (undefined4 *)(iVar8 + 0x1c8);
        if (*(int *)(iVar8 + 0x1c8) != 0) {
          ExclusiveAccess(puVar9);
          bVar11 = *puVar9 != (*puVar9 & 0x7fffffff);
          if (!bVar11) {
            *puVar9 = 0x7fffffff;
            param_1 = 0;
          }
          if (bVar11 || param_1 != 0) {
            FUN_0ca67ffc(puVar9);
          }
          return -0xc;
        }
      }
      uVar3 = apuStack_34[0][1];
      uVar5 = apuStack_34[0][2];
      uVar6 = apuStack_34[0][3];
      *puVar10 = *apuStack_34[0];
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar6;
      uVar3 = apuStack_34[0][5];
      puVar10[4] = apuStack_34[0][4];
      puVar10[5] = uVar3;
      *puVar10 = 1;
      puVar10[4] = 0xca5ab59;
      puVar10[3] = apuStack_34[0];
      puVar10[1] = puVar10[1] & 0xfffffffb;
      uVar3 = apuStack_34[0][1];
      uVar5 = apuStack_34[0][2];
      uVar6 = apuStack_34[0][3];
      puVar10[6] = *apuStack_34[0];
      puVar10[7] = uVar3;
      puVar10[8] = uVar5;
      puVar10[9] = uVar6;
      iVar2 = apuStack_34[0][4];
      uVar3 = apuStack_34[0][5];
      puVar10[10] = iVar2;
      puVar10[0xb] = uVar3;
      puVar10[6] = 0;
      puVar10[10] = 0xca5ab59;
      puVar10[9] = apuStack_34[0];
      puVar10[7] = puVar10[7] & 0xfffffffe;
      ExclusiveAccess(puVar9);
      bVar11 = *puVar9 != (*puVar9 & 0x7fffffff);
      if (!bVar11) {
        *puVar9 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar11 || iVar2 != 0) {
        FUN_0ca67ffc(puVar9);
      }
      iVar2 = FUN_0ca285f4(iVar8 + 0x38,puVar10,1);
      if (-1 < iVar2) {
        iVar2 = FUN_0ca285f4(iVar8 + 0x58,puVar10 + 6,1);
        if (-1 < iVar2) {
          apuStack_34[0][5] = puVar10;
          return iVar2;
        }
        FUN_0ca285f4(iVar8 + 0x38,puVar10,0);
      }
      *puVar10 = 0;
      apuStack_34[0][5] = 0;
      goto LAB_0ca5ac60;
    }
  }
  param_2[5] = 0;
LAB_0ca5ac60:
  FUN_0ca28594(apuStack_34,1,8);
  return 0;
}


