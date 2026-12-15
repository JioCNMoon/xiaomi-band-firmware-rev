// FUN_0ca6c144 @ 0xca6c144  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca6c144(int param_1,int *param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  short sVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    iVar6 = 0x200eea40;
  }
  else {
    if (param_1 != 1) {
      return 0xffffffea;
    }
    iVar6 = 0x200ee9c0;
  }
  if (((param_2 == (int *)0x0) || (param_3 == 0)) || (0x3fffffff < param_6)) {
    return 0xffffffea;
  }
  if (param_5 != 0 || param_6 != 0) {
    lVar14 = FUN_0ca61524();
    lVar3 = CONCAT44(param_6 + (0xfffffffe < param_5),param_5 + 1);
    lVar13 = lVar14 + lVar3;
    bVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    uVar9 = (uint)bVar7;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if (param_2[4] == 0) {
      param_2[4] = param_3;
      param_2[5] = param_4;
      *(longlong *)(param_2 + 2) = lVar14 + lVar3;
      bVar2 = false;
    }
    else {
LAB_0ca6c1b4:
      piVar10 = (int *)param_2[1];
      piVar12 = *(int **)(iVar6 + 8);
      *(int **)(*param_2 + 4) = piVar10;
      *piVar10 = *param_2;
      param_2[4] = param_3;
      param_2[5] = param_4;
      *(longlong *)(param_2 + 2) = lVar13;
      *param_2 = 0;
      param_2[1] = 0;
      if (param_5 == 0 && param_6 == 0) goto LAB_0ca6c1dc;
      bVar2 = param_2 == piVar12;
    }
    piVar10 = (int *)(iVar6 + 8);
    piVar11 = (int *)*piVar10;
    piVar12 = piVar11;
    if (piVar11 == piVar10) {
      iVar5 = piVar11[1];
      *param_2 = (int)piVar11;
      param_2[1] = iVar5;
      *(int **)piVar11[1] = param_2;
      piVar11[1] = (int)param_2;
    }
    else {
      do {
        if ((int)(((int)((ulonglong)lVar13 >> 0x20) - piVar12[3]) -
                 (uint)((uint)lVar13 < (uint)piVar12[2])) < 0) break;
        piVar12 = (int *)*piVar12;
      } while (piVar12 != piVar10);
      iVar5 = piVar12[1];
      *param_2 = (int)piVar12;
      param_2[1] = iVar5;
      *(int **)piVar12[1] = param_2;
      piVar12[1] = (int)param_2;
      if ((piVar12 != piVar11) && (!bVar2)) goto LAB_0ca6c2ba;
    }
    FUN_0ca6bed0(iVar6 + 0x20);
LAB_0ca6c2ba:
    bVar2 = (bool)isCurrentModePrivileged();
    if (!bVar2) {
      return 0;
    }
    setBasePriority(uVar9);
    return 0;
  }
  lVar13 = FUN_0ca61c6c();
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  uVar9 = (uint)bVar7;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccff798,0x13d,0);
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if (param_2[4] != 0) goto LAB_0ca6c1b4;
    param_2[4] = param_3;
    param_2[5] = param_4;
    *(longlong *)(param_2 + 2) = lVar13;
LAB_0ca6c1dc:
    iVar5 = *(int *)(iVar6 + 4);
    piVar10 = (int *)(iVar6 + 0x10);
    *param_2 = iVar6;
    param_2[1] = iVar5;
    **(undefined4 **)(iVar6 + 4) = param_2;
    *(int **)(iVar6 + 4) = param_2;
    iVar5 = *piVar10;
    if (*(int *)(iVar6 + 0x14) << 0x1d < 0) {
      uVar8 = 0;
      iVar6 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
      *(undefined4 *)(iVar6 + 0x38) = uVar8;
      *(int *)(iVar6 + 0x3c) = iVar6;
      *(short *)((int)param_2 + 2) = (short)iVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar5 < 0) {
LAB_0ca6c2de:
      FUN_0ca67ffc();
    }
    else if (iVar5 != 0x7fffffff) {
      ExclusiveAccess(piVar10);
      iVar4 = *piVar10;
      if (iVar4 == iVar5) {
        *piVar10 = iVar5 + 1;
        param_2 = (int *)0x0;
      }
      if (iVar4 != iVar5 || param_2 != (int *)0x0) goto LAB_0ca6c2de;
    }
    FUN_0ca6c034(iVar6 + 0x20);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return 0;
      }
      goto LAB_0ca6c31e;
    }
  }
  FUN_0ca3dfe4(0x2ccff798,0x15e,0);
LAB_0ca6c31e:
  FUN_0ca670d4();
  return 0;
}


