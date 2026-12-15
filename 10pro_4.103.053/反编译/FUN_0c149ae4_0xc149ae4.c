// FUN_0c149ae4 @ 0xc149ae4  (thumb)

void FUN_0c149ae4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(uint *)(param_1 + 0xc) < *(int *)(param_1 + 8) + 1U) {
    FUN_0c1739f8(param_1 + 4,*(uint *)(param_1 + 0xc) << 1);
    uVar1 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 1U <= uVar1) goto LAB_0c149b02;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 1U <= uVar1) goto LAB_0c149b02;
  }
  FUN_0c1739f8(param_1 + 0x18,uVar1 << 1);
LAB_0c149b02:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 1;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) * 8);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  uVar2 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}


