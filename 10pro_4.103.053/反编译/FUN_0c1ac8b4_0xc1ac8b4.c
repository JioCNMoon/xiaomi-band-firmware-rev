// FUN_0c1ac8b4 @ 0xc1ac8b4  (thumb)

void FUN_0c1ac8b4(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x20) != 0x121) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x20) = 0x121;
    return;
  }
  uVar1 = FUN_0c1ab838(param_1,param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


