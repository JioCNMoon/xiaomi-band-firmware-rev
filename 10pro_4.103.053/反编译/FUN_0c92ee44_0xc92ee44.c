// FUN_0c92ee44 @ 0xc92ee44  (thumb)

uint FUN_0c92ee44(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (iRam2011ae84 != 1) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  if (0x13ff < param_2 - 1) {
    return 0;
  }
  bVar6 = uRam200ebbc8 != 0x7fffffff;
  uVar3 = param_2;
  if (!bVar6) {
    bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
    uVar3 = 1;
    if (bVar1) {
      uVar3 = 0;
      uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar4 = param_1;
  if (bVar6 || uVar3 != 0) {
    do {
      iVar2 = FUN_0ca67ca8(0x200ebbc8);
      if ((-1 < iVar2) || ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
      bVar6 = uRam200ebbc8 != 0x7fffffff;
      if (!bVar6) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        iVar4 = 1;
        if (bVar1) {
          iVar4 = 0;
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
    } while (bVar6 || iVar4 != 0);
  }
  if ((cRam2011ae80 != '\0') && (*(int *)(uRam2011ae88 * 4 + 0x2011ae8c) != 0)) {
    iVar4 = *(int *)(uRam2011ae88 * 4 + 0x2011ae94);
    if (iVar4 + param_2 < 0x1401) {
      iVar4 = *(int *)(uRam2011ae88 * 4 + 0x2011ae8c) + iVar4;
      uVar3 = uRam2011ae88;
      goto LAB_0c92ecc4;
    }
    uVar3 = 1 - uRam2011ae88;
    iVar4 = 0x7d1;
    uVar5 = uVar3;
    do {
      if (*(int *)(uVar3 * 4 + 0x2011ae94) == 0) {
        uRam2011ae88 = uVar3;
        *(undefined4 *)(uVar3 * 4 + 0x2011ae94) = 0;
        ExclusiveAccess(0x200ebbc8);
        bVar6 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
        uVar5 = uVar3;
        if (!bVar6) {
          uRam200ebbc8 = 0x7fffffff;
          uVar5 = 0;
        }
        if (bVar6 || uVar5 != 0) {
          FUN_0ca67ffc(0x200ebbc8);
        }
        iVar4 = param_1;
        FUN_0c92eaf8();
        bVar6 = uRam200ebbc8 == 0x7fffffff;
        if (bVar6) {
          bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
          iVar4 = 1;
          if (bVar1) {
            iVar4 = 0;
            uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (!bVar6 || iVar4 != 0) goto LAB_0c92edec;
        goto LAB_0c92ed72;
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      ExclusiveAccess(0x200ebbc8);
      bVar6 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
      if (!bVar6) {
        uRam200ebbc8 = 0x7fffffff;
        uVar5 = 0;
      }
      if (bVar6 || uVar5 != 0) {
        FUN_0ca67ffc(0x200ebbc8);
      }
      FUN_0ca545cc(1000);
      bVar6 = uRam200ebbc8 == 0x7fffffff;
      if (bVar6) {
        bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
        uVar5 = 1;
        if (bVar1) {
          uVar5 = 0;
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar6) {
        bVar6 = uVar5 == 0;
      }
      while (((!bVar6 && (iVar2 = FUN_0ca67ca8(0x200ebbc8), iVar2 < 0)) &&
             ((uVar5 = iVar2 + 4, uVar5 == 0 || (iVar2 == -0x7d))))) {
        uVar5 = *(uint *)(iRam200b8060 + 0x34);
        bVar6 = uRam200ebbc8 == 0x7fffffff;
        if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(0x200ebbc8), bVar6)) {
          uRam200ebbc8 = uVar5;
        }
      }
    } while (cRam2011ae80 != '\0');
  }
  goto LAB_0c92ec96;
  while( true ) {
    bVar6 = uRam200ebbc8 == 0x7fffffff;
    if (bVar6) {
      bVar1 = (bool)hasExclusiveAccess(0x200ebbc8);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar6 && iVar2 == 0) break;
LAB_0c92edec:
    iVar4 = FUN_0ca67ca8(0x200ebbc8);
    if ((-1 < iVar4) || ((iVar2 = iVar4 + 4, iVar2 != 0 && (iVar4 != -0x7d)))) break;
  }
LAB_0c92ed72:
  if (((cRam2011ae80 != '\0') && (uRam2011ae88 == uVar3)) &&
     (iVar4 = *(int *)(uVar3 * 4 + 0x2011ae8c), iVar4 != 0)) {
    iVar4 = *(int *)(uVar3 * 4 + 0x2011ae94) + iVar4;
LAB_0c92ecc4:
    iVar4 = func_0x0c595e30(iVar4,param_1,param_2);
    *(uint *)(uVar3 * 4 + 0x2011ae94) = *(int *)(uVar3 * 4 + 0x2011ae94) + param_2;
    ExclusiveAccess(0x200ebbc8);
    bVar6 = uRam200ebbc8 != (uRam200ebbc8 & 0x7fffffff);
    if (!bVar6) {
      uRam200ebbc8 = 0x7fffffff;
      iVar4 = 0;
    }
    if (bVar6 || iVar4 != 0) {
      FUN_0ca67ffc(0x200ebbc8);
    }
    return param_2 & 0xffff;
  }
LAB_0c92ec96:
  ExclusiveAccess(0x200ebbc8);
  if (uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff)) {
    uRam200ebbc8 = 0x7fffffff;
  }
  else {
    FUN_0ca67ffc(0x200ebbc8);
  }
  return 0;
}


