// FUN_0c1cc268 @ 0xc1cc268  (thumb)

int * FUN_0c1cc268(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                  uint param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  if (param_4 != -1) {
LAB_0c1cc2fc:
    piVar2 = (int *)ActResBP(param_1,0x2cb3bc8c);
    return piVar2;
  }
  uVar6 = 0x3e;
  uVar5 = FUN_0c1c7794();
  iVar3 = (int)(uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if (iVar3 == 6) {
    return piVar2;
  }
  if (iVar3 == 3) {
LAB_0c1cc312:
    if (param_6 < 0xfffffff5) {
      return param_5;
    }
    *param_5 = *param_5 + 1;
    return param_5;
  }
  if (iVar3 != -1) {
    if ((0xfffffff4ffffffff < uVar5) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar3,uVar6);
    }
    goto LAB_0c1cc2fc;
  }
  uVar5 = FUN_0c1c7794(param_1,0xd1,piVar2,0xffffffff,0xd1);
  iVar3 = (int)(uVar5 >> 0x20);
  piVar1 = (int *)uVar5;
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,0xffffffff);
  }
  if (iVar3 == 6) {
    return piVar1;
  }
  if (iVar3 - 2U < 2) goto LAB_0c1cc312;
  if (iVar3 == -1) {
    if ((int)((uint)*(byte *)((int)piVar1 + 5) << 0x1b) < 0) {
      return piVar1;
    }
  }
  else if (uVar5 < 0xfffffff500000000) goto LAB_0c1cc2de;
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar3,piVar1,iVar3);
  }
LAB_0c1cc2de:
  piVar2 = (int *)ActResBP(param_1,0x2cb3af58);
  return piVar2;
}


