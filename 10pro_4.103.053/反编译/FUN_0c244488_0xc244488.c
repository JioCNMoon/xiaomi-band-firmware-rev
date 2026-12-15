// FUN_0c244488 @ 0xc244488  (thumb)

ulonglong FUN_0c244488(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int in_stack_00000004;
  
  if ((*(int *)(in_stack_00000004 + 4) != -1) && (*(int *)(in_stack_00000004 + 4) != 2)) {
    uVar4 = FUN_0c226198(param_1,4,0x2cbe2b20);
    return uVar4;
  }
  uVar4 = FUN_0c23c92c(param_1);
  iVar2 = (int)(uVar4 >> 0x20);
  piVar1 = (int *)uVar4;
  if (iVar2 != 6) {
    if (*(int *)(in_stack_00000004 + 0xc) == 3) {
      return uVar4;
    }
    uVar5 = FUN_0c23f83c(param_1,*(undefined4 *)(in_stack_00000004 + 8),piVar1,iVar2,
                         *(undefined4 *)(in_stack_00000004 + 8),*(int *)(in_stack_00000004 + 0xc));
    if ((int)uVar5 == 0) {
      return uVar4;
    }
    if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar1,iVar2);
    }
  }
  return 0x600000000;
}


