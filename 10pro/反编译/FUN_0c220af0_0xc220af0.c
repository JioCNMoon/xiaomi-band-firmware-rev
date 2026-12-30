// FUN_0c220af0 @ 0xc220af0  (thumb)

undefined4 FUN_0c220af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x5c) << 0x13)) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x5c) & 0xffffefff;
  *(uint *)(param_1 + 0x5c) = uVar1;
  FUN_0c21c32c(*(undefined4 *)(param_1 + 4),param_1 + 0x74,1,uVar1,param_4);
  uVar1 = *(uint *)(param_1 + 0x5c);
  if (((int)(uVar1 << 0x1d) < 0) &&
     (*(uint *)(param_1 + 0x5c) = uVar1 & 0xfffffffb, (int)(uVar1 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  return 0;
}


