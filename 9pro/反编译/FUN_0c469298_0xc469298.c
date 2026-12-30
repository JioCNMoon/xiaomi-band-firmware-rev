// FUN_0c469298 @ 0xc469298  (thumb)

void FUN_0c469298(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x20) = param_4;
  *(undefined4 *)(param_2 + 0x24) = param_4;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)(param_2 + 0x2e);
  return;
}


