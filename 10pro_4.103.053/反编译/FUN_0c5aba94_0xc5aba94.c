// FUN_0c5aba94 @ 0xc5aba94  (thumb)

undefined4 FUN_0c5aba94(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x28) = *(int *)(iVar1 + 0x24) - *(int *)(*(int *)(param_1 + 4) + 0x60c);
    *(undefined2 *)(iVar1 + 0xc2) = *(undefined2 *)(iVar1 + 0xb0);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x4c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac) = 0;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
    return 1;
  }
  return 1;
}


