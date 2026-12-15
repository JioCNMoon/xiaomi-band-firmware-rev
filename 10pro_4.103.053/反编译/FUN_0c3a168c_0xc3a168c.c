// FUN_0c3a168c @ 0xc3a168c  (thumb)

uint FUN_0c3a168c(int param_1)

{
  uint uVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    uVar1 = *(uint *)(param_1 + 0x2c);
  }
  else {
    uVar1 = (uint)(*(byte *)(param_1 + 0x28) >> 1);
  }
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


