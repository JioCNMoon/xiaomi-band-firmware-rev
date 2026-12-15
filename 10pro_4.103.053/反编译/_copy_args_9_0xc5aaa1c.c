// _copy_args_9 @ 0xc5aaa1c  (thumb)

void _copy_args_9(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x600);
  if ((uVar2 != 0) && (uVar1 = *(uint *)(*(int *)(param_1 + 0x10) + 0x4c), uVar2 <= uVar1)) {
    *(uint *)(*(int *)(param_1 + 4) + 0x60c) = uVar1 - uVar2;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x600);
  }
  return;
}


