// FUN_0c149c40 @ 0xc149c40  (thumb)

void FUN_0c149c40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  uVar1 = *(int *)(param_1 + 8) + 1;
  if (*(uint *)(param_1 + 0xc) < uVar1) {
    FUN_0c1739f8(param_1 + 4,*(uint *)(param_1 + 0xc) << 1,param_3,uVar1,param_4);
    uVar1 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 1U <= uVar1) goto LAB_0c149c5c;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 1U <= uVar1) goto LAB_0c149c5c;
  }
  FUN_0c1739f8(param_1 + 0x18,uVar1 << 1);
LAB_0c149c5c:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 4;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


