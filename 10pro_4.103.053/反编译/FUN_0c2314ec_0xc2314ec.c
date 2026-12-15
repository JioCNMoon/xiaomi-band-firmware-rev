// FUN_0c2314ec @ 0xc2314ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2313b6) */

ulonglong FUN_0c2314ec(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_50 [68];
  
  if (param_4 != -1) {
    return 0x300000000;
  }
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) {
        return 0x300000000;
      }
    }
    else if (uVar1 != 0x31) {
      return 0x300000000;
    }
  }
  iVar8 = *(int *)(param_3 + 0x20);
  if ((iVar8 == 0) || (-1 < (int)((uint)*(byte *)(iVar8 + 0x12) << 0x1d))) {
    return 0x300000000;
  }
  uVar4 = *(uint *)(iVar8 + 0x40);
  if ((int)uVar4 < 0) {
    FUN_0ca46938(auStack_50,0x40,0x2cca9584,uVar4 & 0x7fffffff);
    uVar3 = func_0x0c5975d8(auStack_50);
    uVar10 = FUN_0c2310e4(param_1,auStack_50,uVar3);
    return uVar10;
  }
  if (uVar4 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar2 = *(int **)(iVar8 + uVar4 * 4);
    if (((*(byte *)((int)piVar2 + 0xb) & 0xc0) != 0x40) && (piVar2[1] == -0x80000000)) {
      piVar2 = *(int **)(iVar8 + 0xc4);
    }
    *piVar2 = *piVar2 + 1;
    return CONCAT44(0xfffffff9,piVar2);
  }
  piVar2 = (int *)0x0;
  iVar8 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  if (uVar4 == 0xfffffff8) {
LAB_0c231456:
    uVar10 = CONCAT44(uVar4,piVar2);
    iVar7 = *piVar2;
    *piVar2 = iVar7 + 1;
    if (piVar2[1] == -0x80000000) {
      uVar11 = 0x300000000;
      goto LAB_0c2314ae;
    }
LAB_0c231464:
    iVar9 = (int)uVar10;
    iVar5 = *(int *)(iVar8 + 0x10);
    iVar7 = *(int *)(iVar9 + 0xc);
    if ((*(byte *)(iVar9 + 0xb) & 0xc0) != 0xc0) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x34) +
                      (*(int *)(iVar5 + 0x24) - 1U & *(uint *)(iVar9 + 8) & 0x3fffffff) * 4);
      iVar6 = *(int *)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
      while (iVar6 != iVar9) {
        if (iVar7 == 0) {
          uVar10 = FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
          return uVar10;
        }
        iVar7 = *(int *)(iVar6 + 0xc);
        iVar6 = *(int *)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
      }
    }
    uVar11 = FUN_0c231374(iVar8,iVar7,1);
  }
  else {
    if ((uVar4 == 0xffffffff) && (*(short *)((int)piVar2 + 6) == 7)) {
      uVar4 = piVar2[9];
      piVar2 = (int *)piVar2[8];
      if (uVar4 == 0xfffffff8) goto LAB_0c231456;
    }
    uVar10 = FUN_0c22687c(iVar8,0x2cbe1f0c);
    if ((int)(uVar10 >> 0x20) == 6) {
      return uVar10;
    }
    if (*(int *)((int)uVar10 + 4) != -0x80000000) goto LAB_0c231464;
    uVar11 = 0x300000000;
  }
  if (uVar10 < 0xfffffff500000000) {
    return uVar11;
  }
  iVar7 = *(int *)uVar10 + -1;
LAB_0c2314ae:
  *(int *)uVar10 = iVar7;
  if (iVar7 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar8 + 0x10),(int)(uVar11 >> 0x20),(int *)uVar10,
                 (int)(uVar10 >> 0x20));
  }
  return uVar11;
}


