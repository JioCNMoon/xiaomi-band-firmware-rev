// FUN_0c204c8c @ 0xc204c8c  (thumb)

undefined4 FUN_0c204c8c(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  
  iVar6 = *param_1;
  if ((param_3 == 0x4f) || (param_3 == 0x3c)) {
    uVar1 = FUN_0c202220(param_1,0x2cb3c1fc);
    return uVar1;
  }
  iVar5 = param_1[0x10];
  iVar4 = *(int *)(iVar5 + 0x140);
  if (param_3 != 0x16) {
    if (iVar4 < 1) {
      uVar7 = (undefined2)*(undefined4 *)(param_2 + 0x38);
      goto LAB_0c204cf6;
    }
    iVar8 = 0;
    do {
      iVar3 = iVar8 * 8;
      iVar8 = iVar8 + 1;
      if (*(int *)(*(int *)(iVar5 + 0x148) + 4 + iVar3) == param_3) {
        uVar1 = FUN_0c202220(param_1,0x2cb3c214);
        return uVar1;
      }
    } while (iVar8 != iVar4);
  }
  uVar7 = (undefined2)*(undefined4 *)(param_2 + 0x38);
  if (0xffff < iVar4) {
    FUN_0c1cfd50(iVar6,0x2cb3b2a0);
    return 0xffffffff;
  }
LAB_0c204cf6:
  iVar8 = iVar4 + 1;
  if (*(int *)(iVar5 + 0x144) < iVar8) {
    iVar4 = FUN_0c1d05bc(iVar6,iVar5 + 0x148,8,iVar5 + 0x144,iVar8);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(iVar5 + 0x140);
    iVar8 = iVar4 + 1;
  }
  *(int *)(iVar5 + 0x140) = iVar8;
  iVar8 = *(int *)(iVar5 + 0x148);
  *(byte *)(iVar8 + iVar4 * 8) = param_4 == 0x7f | 0xc;
  iVar8 = iVar8 + iVar4 * 8;
  *(undefined2 *)(iVar8 + 2) = uVar7;
  if (0xd3 < param_3) {
    piVar2 = *(int **)(*(int *)(*(int *)(iVar6 + 0x10) + 0x38) + param_3 * 4);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(iVar8 + 4) = param_3;
  iVar4 = *(int *)(iVar5 + 0x140) + -1;
  if (-1 < iVar4) {
    iVar8 = *(int *)(param_2 + 0x38);
    iVar5 = iVar8 + 1;
    if (*(int *)(param_2 + 0x3c) < iVar5) {
      iVar5 = FUN_0c1d05bc(iVar6,param_2 + 0x34,0xc,param_2 + 0x3c,iVar5);
      if (iVar5 != 0) {
        return 0xffffffff;
      }
      iVar8 = *(int *)(param_2 + 0x38);
      iVar5 = iVar8 + 1;
    }
    iVar3 = *(int *)(param_2 + 0x34);
    *(int *)(param_2 + 0x38) = iVar5;
    if (0xd3 < param_4) {
      piVar2 = *(int **)(*(int *)(*(int *)(iVar6 + 0x10) + 0x38) + param_4 * 4);
      *piVar2 = *piVar2 + 1;
    }
    *(int *)(iVar3 + iVar8 * 0xc + 4) = param_4;
    *(int *)(iVar3 + iVar8 * 0xc) = iVar4;
    return 0;
  }
  return 0xffffffff;
}


