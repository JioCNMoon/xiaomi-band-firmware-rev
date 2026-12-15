// FUN_0c231374 @ 0xc231374  (thumb)

ulonglong FUN_0c231374(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_50 [68];
  
  if ((int)param_2 < 0) {
    FUN_0ca46938(auStack_50,0x40,0x2cca9584,param_2 & 0x7fffffff);
    uVar2 = func_0x0c5975d8(auStack_50);
    uVar8 = FUN_0c2310e4(param_1,auStack_50,uVar2);
    return uVar8;
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x38);
    piVar1 = *(int **)(iVar3 + param_2 * 4);
    if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) {
      if (param_3 == 0) {
        *piVar1 = *piVar1 + 1;
        return CONCAT44(0xfffffff8,piVar1);
      }
      if (piVar1[1] == -0x80000000) {
        piVar1 = *(int **)(iVar3 + 0xc4);
      }
    }
    *piVar1 = *piVar1 + 1;
    return CONCAT44(0xfffffff9,piVar1);
  }
  piVar1 = (int *)0x0;
  iVar3 = FUN_0ca3dfe4(0x2cbe1774,0xc81);
  if (param_2 == 0xfffffff8) {
LAB_0c231456:
    uVar8 = CONCAT44(param_2,piVar1);
    iVar6 = *piVar1;
    *piVar1 = iVar6 + 1;
    if (piVar1[1] == -0x80000000) {
      uVar9 = 0x300000000;
      goto LAB_0c2314ae;
    }
LAB_0c231464:
    iVar7 = (int)uVar8;
    iVar4 = *(int *)(iVar3 + 0x10);
    iVar6 = *(int *)(iVar7 + 0xc);
    if ((*(byte *)(iVar7 + 0xb) & 0xc0) != 0xc0) {
      iVar6 = *(int *)(*(int *)(iVar4 + 0x34) +
                      (*(int *)(iVar4 + 0x24) - 1U & *(uint *)(iVar7 + 8) & 0x3fffffff) * 4);
      iVar5 = *(int *)(*(int *)(iVar4 + 0x38) + iVar6 * 4);
      while (iVar5 != iVar7) {
        if (iVar6 == 0) {
          uVar8 = FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
          return uVar8;
        }
        iVar6 = *(int *)(iVar5 + 0xc);
        iVar5 = *(int *)(*(int *)(iVar4 + 0x38) + iVar6 * 4);
      }
    }
    uVar9 = FUN_0c231374(iVar3,iVar6,1);
  }
  else {
    if ((param_2 == 0xffffffff) && (*(short *)((int)piVar1 + 6) == 7)) {
      param_2 = piVar1[9];
      piVar1 = (int *)piVar1[8];
      if (param_2 == 0xfffffff8) goto LAB_0c231456;
    }
    uVar8 = FUN_0c22687c(iVar3,0x2cbe1f0c);
    if ((int)(uVar8 >> 0x20) == 6) {
      return uVar8;
    }
    if (*(int *)((int)uVar8 + 4) != -0x80000000) goto LAB_0c231464;
    uVar9 = 0x300000000;
  }
  if (uVar8 < 0xfffffff500000000) {
    return uVar9;
  }
  iVar6 = *(int *)uVar8 + -1;
LAB_0c2314ae:
  *(int *)uVar8 = iVar6;
  if (iVar6 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar3 + 0x10),(int)(uVar9 >> 0x20),(int *)uVar8,
                 (int)(uVar8 >> 0x20));
  }
  return uVar9;
}


