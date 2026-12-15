// FUN_0c226d0c @ 0xc226d0c  (thumb)

int * FUN_0c226d0c(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int *in_stack_00000000;
  uint in_stack_00000004;
  
  uVar6 = FUN_0c223e3c();
  iVar5 = (int)(uVar6 >> 0x20);
  piVar1 = (int *)uVar6;
  if (iVar5 == 6) {
    return piVar1;
  }
  if (iVar5 == 3) {
LAB_0c226daa:
    if (0xfffffff4 < in_stack_00000004) {
      *in_stack_00000000 = *in_stack_00000000 + 1;
    }
    return in_stack_00000000;
  }
  if (iVar5 != -1) {
    if ((0xfffffff4ffffffff < uVar6) && (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    uVar3 = 0x2cbe2f54;
    goto FUN_0c22687c;
  }
  uVar6 = FUN_0c223e3c(param_1,0xd1,piVar1,0xffffffff,0xd1);
  iVar5 = (int)(uVar6 >> 0x20);
  piVar2 = (int *)uVar6;
  iVar4 = *piVar1;
  *piVar1 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar5,piVar1,0xffffffff);
  }
  if (iVar5 == 6) {
    return piVar2;
  }
  if (iVar5 - 2U < 2) goto LAB_0c226daa;
  if (iVar5 == -1) {
    if ((int)((uint)*(byte *)((int)piVar2 + 5) << 0x1b) < 0) {
      return piVar2;
    }
LAB_0c226dde:
    iVar5 = *piVar2;
    *piVar2 = iVar5 + -1;
    if (iVar5 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else if (0xfffffff4ffffffff < uVar6) goto LAB_0c226dde;
  uVar3 = 0x2cbe22f4;
FUN_0c22687c:
  piVar1 = (int *)FUN_0c226198(param_1,4,uVar3);
  return piVar1;
}


