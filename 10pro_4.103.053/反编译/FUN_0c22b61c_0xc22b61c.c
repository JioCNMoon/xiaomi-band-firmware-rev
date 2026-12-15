// FUN_0c22b61c @ 0xc22b61c  (thumb)

uint FUN_0c22b61c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  
  uVar5 = *in_stack_00000004;
  if (in_stack_00000004[1] != -1) {
    uVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar1;
  }
  uVar6 = FUN_0c21b398();
  iVar4 = (int)uVar6;
  if (iVar4 != 0) {
    iVar2 = FUN_0c22af5c(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar5,0xffffffff,iVar4);
    if ((0xd3 < iVar4) &&
       (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar4 * 4),
       iVar4 = *piVar3 + -1, *piVar3 = iVar4, iVar4 < 1)) {
      FUN_0c210220();
    }
    if (-1 < iVar2) {
      return (uint)(iVar2 != 0);
    }
  }
  return 0;
}


