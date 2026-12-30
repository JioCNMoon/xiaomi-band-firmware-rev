// FUN_0c14b0c0 @ 0xc14b0c0  (thumb)

void FUN_0c14b0c0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x1c) >> (0x20U - *(int *)(param_1 + 200) & 0xff);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(*(int *)(param_1 + 0xd4) + uVar1 * 4);
  *(int *)(*(int *)(param_1 + 0xd4) + uVar1 * 4) = param_2;
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return;
}


