// FUN_0c4ef964 @ 0xc4ef964  (thumb)

undefined4 FUN_0c4ef964(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 1;
  if (0xb5 < uVar1) {
    FUN_0ca4ef40(4,0,0x2cc22ec4,0x2cc22eac,0x19d,param_1);
    return 0;
  }
  if (*(int *)(uVar1 * 8 + 0x2cdb641c) != 0) {
    return *(undefined4 *)(uVar1 * 8 + 0x2cdb6418);
  }
  return 0;
}


