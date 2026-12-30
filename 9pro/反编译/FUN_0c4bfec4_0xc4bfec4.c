// FUN_0c4bfec4 @ 0xc4bfec4  (thumb)

bool FUN_0c4bfec4(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0x1f;
  if ((int)param_1 < 1) {
    uVar1 = -(-param_1 & 0x1f);
  }
  if ((int)param_1 < 0) {
    param_1 = param_1 + 0x1f;
  }
  return (1 << (uVar1 & 0xff) & *(uint *)(((int)param_1 >> 5) * 4 + 0x200eddb4)) != 0;
}


