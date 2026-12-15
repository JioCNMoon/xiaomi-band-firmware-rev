// FUN_0c2585e0 @ 0xc2585e0  (thumb)

uint FUN_0c2585e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  uVar3 = *in_stack_00000004;
  iVar1 = in_stack_00000000;
  if (3 < in_stack_00000000) {
    iVar1 = in_stack_00000004[7];
  }
  piVar5 = (int *)in_stack_00000004[4];
  uVar4 = in_stack_00000004[5];
  if (in_stack_00000000 < 4) {
    iVar1 = in_stack_00000004[1];
  }
  if (in_stack_00000004[1] != -1) {
    uVar4 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar4;
  }
  iVar1 = FUN_0c21b398(param_1,iVar1,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar1 != 0) {
    if (0xfffffff4 < uVar4) {
      *piVar5 = *piVar5 + 1;
    }
    iVar2 = FUN_0c257eb8(param_1,0,uVar3,0xffffffff,iVar1);
    if ((0xd3 < iVar1) &&
       (piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4),
       iVar1 = *piVar5 + -1, *piVar5 = iVar1, iVar1 < 1)) {
      FUN_0c210220();
    }
    if (-1 < iVar2) {
      return (uint)(iVar2 != 0);
    }
  }
  return 0;
}


