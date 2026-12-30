// FUN_0c14b0c4 @ 0xc14b0c4  (thumb)

void FUN_0c14b0c4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x1c) >> (0x20U - param_4 & 0xff);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xd4) + uVar1 * 4);
  *(int *)(*(int *)(param_1 + 0xd4) + uVar1 * 4) = param_2;
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return;
}


