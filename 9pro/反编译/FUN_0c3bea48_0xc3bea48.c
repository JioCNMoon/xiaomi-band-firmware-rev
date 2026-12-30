// FUN_0c3bea48 @ 0xc3bea48  (thumb)

uint FUN_0c3bea48(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 0x69) & 1;
  if ((*(byte *)(param_1 + 0x69) & 1) == 0) {
    FUN_0c1d97ec(2,0x2c6c54a5,0x404,0x2c74e563,0x2c74e0f1);
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x54) + *(short *)(param_1 + 0x50) * 4);
  }
  return uVar1;
}


