// FUN_0c1d4eb4 @ 0xc1d4eb4  (thumb)

int FUN_0c1d4eb4(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  if (param_4 == -8) {
LAB_0c1d4f0a:
    uVar5 = CONCAT44(param_4,param_3);
    iVar3 = *param_3;
    *param_3 = iVar3 + 1;
    if (param_3[1] == -0x80000000) {
      uVar6 = 0x300000000;
      goto LAB_0c1d4f62;
    }
LAB_0c1d4f18:
    iVar4 = (int)uVar5;
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(iVar4 + 0xc);
    if ((*(byte *)(iVar4 + 0xb) & 0xc0) != 0xc0) {
      iVar3 = *(int *)(*(int *)(iVar1 + 0x34) +
                      (*(int *)(iVar1 + 0x24) - 1U & *(uint *)(iVar4 + 8) & 0x3fffffff) * 4);
      iVar2 = *(int *)(*(int *)(iVar1 + 0x38) + iVar3 * 4);
      while (iVar2 != iVar4) {
        if (iVar3 == 0) {
          iVar3 = FUN_0c124180(0x2cb3a3ec,0xb02,0);
          return iVar3;
        }
        iVar3 = *(int *)(iVar2 + 0xc);
        iVar2 = *(int *)(*(int *)(iVar1 + 0x38) + iVar3 * 4);
      }
    }
    uVar6 = FUN_0c1d4e28(param_1,iVar3,1);
  }
  else {
    if ((param_4 == -1) && (*(short *)((int)param_3 + 6) == 7)) {
      param_4 = param_3[9];
      param_3 = (int *)param_3[8];
      if (param_4 == -8) goto LAB_0c1d4f0a;
    }
    uVar5 = ActResBP(param_1,0x2cb3ab70);
    if ((int)(uVar5 >> 0x20) == 6) {
      return (int)uVar5;
    }
    if (*(int *)((int)uVar5 + 4) != -0x80000000) goto LAB_0c1d4f18;
    uVar6 = 0x300000000;
  }
  if (uVar5 < 0xfffffff500000000) {
    return (int)uVar6;
  }
  iVar3 = *(int *)uVar5 + -1;
LAB_0c1d4f62:
  *(int *)uVar5 = iVar3;
  if (iVar3 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),(int *)uVar5,
                 (int)(uVar5 >> 0x20));
  }
  return (int)uVar6;
}


