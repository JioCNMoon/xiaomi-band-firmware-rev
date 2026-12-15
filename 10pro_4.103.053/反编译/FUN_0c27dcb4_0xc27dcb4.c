// FUN_0c27dcb4 @ 0xc27dcb4  (thumb)

undefined4 FUN_0c27dcb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x13)) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x30) & 0xffffefff;
  *(uint *)(param_1 + 0x30) = uVar1;
  FUN_0c279000(*(undefined4 *)(param_1 + 4),param_1 + 0x48,1,uVar1,param_4);
  uVar1 = *(uint *)(param_1 + 0x30);
  if (((int)(uVar1 << 0x1d) < 0) &&
     (*(uint *)(param_1 + 0x30) = uVar1 & 0xfffffffb, (int)(uVar1 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return 0;
}


