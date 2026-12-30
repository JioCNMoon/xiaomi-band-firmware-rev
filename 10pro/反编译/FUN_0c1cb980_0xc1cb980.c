// FUN_0c1cb980 @ 0xc1cb980  (thumb)

undefined4 FUN_0c1cb980(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  
  uVar3 = *in_stack_00000004;
  if (in_stack_00000004[1] != -1) {
    uVar3 = ActResBP(param_1,0x2cb3bc8c);
    return uVar3;
  }
  iVar1 = FUN_0c1bea80(param_1,0xffffffff,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0c1c7794(param_1,0,uVar3,0xffffffff,iVar1);
    if ((0xd3 < iVar1) &&
       (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4),
       iVar1 = *piVar2 + -1, *piVar2 = iVar1, iVar1 < 1)) {
      FUN_0c1b3ab0();
    }
  }
  return uVar3;
}


