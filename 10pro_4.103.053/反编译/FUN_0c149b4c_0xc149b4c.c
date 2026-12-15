// FUN_0c149b4c @ 0xc149b4c  (thumb)

void FUN_0c149b4c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  uVar2 = *(int *)(param_1 + 8) + 2;
  if (*(uint *)(param_1 + 0xc) < uVar2) {
    FUN_0c1739f8(param_1 + 4,*(uint *)(param_1 + 0xc) << 1,param_3,uVar2,param_4);
    uVar2 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 2U <= uVar2) goto LAB_0c149b6c;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) + 2U <= uVar2) goto LAB_0c149b6c;
  }
  FUN_0c1739f8(param_1 + 0x18,uVar2 << 1);
LAB_0c149b6c:
  *(undefined1 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8)) = 2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) * 8);
  uVar1 = param_2[1];
  *puVar3 = *param_2;
  puVar3[1] = uVar1;
  uVar1 = param_3[1];
  puVar3[2] = *param_3;
  puVar3[3] = uVar1;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 2;
  return;
}


