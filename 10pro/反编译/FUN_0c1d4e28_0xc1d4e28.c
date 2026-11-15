// FUN_0c1d4e28 @ 0xc1d4e28  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c1d4eca) */
/* WARNING: Removing unreachable block (ram,0x0c1d4f00) */
/* WARNING: Removing unreachable block (ram,0x0c1d4f0a) */
/* WARNING: Removing unreachable block (ram,0x0c1d4f78) */

ulonglong FUN_0c1d4e28(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_50 [68];
  
  if ((int)param_2 < 0) {
    vE(auStack_50,0x40,0x2cb76660,param_2 & 0x7fffffff);
    uVar2 = func_0x0c4c85b0(auStack_50);
    uVar8 = func_0x0c1d4b50(param_1,auStack_50,uVar2);
    return uVar8;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) <= param_2) {
    iVar3 = func_0x0c124180(0x2cb3a3ec,0xca6);
    *(int *)(param_1 + 100) = iVar3;
    uVar8 = FUN_0c1ca20c(iVar3,0x2cb3ab70);
    iVar4 = (int)(uVar8 >> 0x20);
    piVar1 = (int *)uVar8;
    if (iVar4 == 6) {
      return uVar8;
    }
    if (piVar1[1] == -0x80000000) {
      uVar9 = 0x300000000;
    }
    else {
      iVar5 = *(int *)(iVar3 + 0x10);
      iVar7 = piVar1[3];
      if ((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0xc0) {
        iVar7 = *(int *)(*(int *)(iVar5 + 0x34) +
                        (*(int *)(iVar5 + 0x24) - 1U & piVar1[2] & 0x3fffffffU) * 4);
        piVar6 = *(int **)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
        while (piVar6 != piVar1) {
          if (iVar7 == 0) {
            uVar8 = func_0x0c124180(0x2cb3a3ec,0xb02,0);
            return uVar8;
          }
          iVar7 = piVar6[3];
          piVar6 = *(int **)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
        }
      }
      uVar9 = FUN_0c1d4e28(iVar3,iVar7,1);
    }
    if ((0xfffffff4ffffffff < uVar8) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      func_0x0c1b81e0(*(undefined4 *)(iVar3 + 0x10),(int)(uVar9 >> 0x20),piVar1,iVar4);
    }
    return uVar9;
  }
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


