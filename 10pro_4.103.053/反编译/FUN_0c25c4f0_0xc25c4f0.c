// FUN_0c25c4f0 @ 0xc25c4f0  (thumb)

undefined8 FUN_0c25c4f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  
  uVar8 = *in_stack_00000004;
  uVar4 = in_stack_00000004[2];
  if (in_stack_00000004[1] != -1) {
    uVar9 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar9;
  }
  if (in_stack_00000004[3] == 0) {
    if (-1 < (int)uVar4) {
      uVar9 = FUN_0c223e3c(param_1,uVar4 | 0x80000000,uVar8,0xffffffff,uVar4 | 0x80000000);
      return uVar9;
    }
  }
  else if (in_stack_00000004[3] == -8) {
    iVar7 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(uVar4 + 0xc);
    if ((*(byte *)(uVar4 + 0xb) & 0xc0) != 0xc0) {
      iVar2 = *(int *)(*(int *)(iVar7 + 0x34) +
                      (*(int *)(iVar7 + 0x24) - 1U & *(uint *)(uVar4 + 8) & 0x3fffffff) * 4);
      uVar5 = *(uint *)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
      while (uVar4 != uVar5) {
        if (iVar2 == 0) goto LAB_0c25c642;
        iVar2 = *(int *)(uVar5 + 0xc);
        uVar5 = *(uint *)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
      }
    }
    if (iVar2 < 0xd4) {
      if (iVar2 == 0) {
        return 0x600000000;
      }
      uVar9 = FUN_0c223e3c(param_1,iVar2,uVar8,0xffffffff,iVar2);
      return uVar9;
    }
    piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar2 * 4);
    *piVar3 = *piVar3 + 1;
    uVar9 = FUN_0c223e3c(param_1,iVar2,uVar8,0xffffffff,iVar2);
    goto LAB_0c25c5e8;
  }
  uVar9 = FUN_0c21a550(param_1);
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  if (iVar2 != 6) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar2 == -8) {
      iVar2 = *(int *)(iVar7 + 0xc);
      if ((*(byte *)(iVar7 + 0xb) & 0xc0) != 0xc0) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x34) +
                        (*(int *)(iVar1 + 0x24) - 1U & *(uint *)(iVar7 + 8) & 0x3fffffff) * 4);
        iVar6 = *(int *)(*(int *)(iVar1 + 0x38) + iVar2 * 4);
        while (iVar6 != iVar7) {
          if (iVar2 == 0) {
LAB_0c25c642:
            FUN_0ca3dfe4(0x2cbe1774,0xae1,0);
            return 0x600000000;
          }
          iVar2 = *(int *)(iVar6 + 0xc);
          iVar6 = *(int *)(*(int *)(iVar1 + 0x38) + iVar2 * 4);
        }
      }
    }
    else {
      iVar2 = FUN_0c213f98();
    }
    if (iVar2 != 0) {
      uVar9 = FUN_0c223e3c(param_1,0,uVar8,0xffffffff,iVar2);
      if (iVar2 < 0xd4) {
        return uVar9;
      }
LAB_0c25c5e8:
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar2 * 4);
      iVar2 = *piVar3 + -1;
      *piVar3 = iVar2;
      if (iVar2 < 1) {
        FUN_0c210220();
        return uVar9;
      }
      return uVar9;
    }
  }
  return 0x600000000;
}


