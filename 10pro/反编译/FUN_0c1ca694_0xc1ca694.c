// FUN_0c1ca694 @ 0xc1ca694  (thumb)

int * FUN_0c1ca694(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int *in_stack_00000000;
  uint in_stack_00000004;
  undefined4 uVar7;
  
  uVar7 = 0x3e;
  uVar6 = FUN_0c1c7794();
  iVar5 = (int)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  if (iVar5 == 6) {
    return piVar2;
  }
  if (iVar5 == 3) {
LAB_0c1ca72c:
    if (0xfffffff4 < in_stack_00000004) {
      *in_stack_00000000 = *in_stack_00000000 + 1;
    }
    return in_stack_00000000;
  }
  if (iVar5 + 1 != 0) {
    if ((0xfffffff4ffffffff < uVar6) && (iVar4 = *piVar2, *piVar2 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar5 + 1,piVar2,iVar5,uVar7);
    }
    piVar2 = (int *)ActResBP(param_1,0x2cb3bc8c);
    return piVar2;
  }
  uVar6 = FUN_0c1c7794(param_1,0xd1,piVar2,iVar5,0xd1);
  iVar4 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  iVar3 = *piVar2;
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar5);
  }
  if (iVar4 == 6) {
    return piVar1;
  }
  if (iVar4 - 2U < 2) goto LAB_0c1ca72c;
  if (iVar4 == -1) {
    if ((int)((uint)*(byte *)((int)piVar1 + 5) << 0x1b) < 0) {
      return piVar1;
    }
  }
  else if (uVar6 < 0xfffffff500000000) goto LAB_0c1ca6fe;
  iVar5 = *piVar1;
  *piVar1 = iVar5 + -1;
  if (iVar5 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar1,iVar4);
  }
LAB_0c1ca6fe:
  piVar2 = (int *)ActResBP(param_1,0x2cb3af58);
  return piVar2;
}


