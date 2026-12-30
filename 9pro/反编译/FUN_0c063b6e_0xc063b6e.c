// FUN_0c063b6e @ 0xc063b6e  (thumb)

uint FUN_0c063b6e(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1[3] |
          ((uint)param_1[2] | ((uint)param_1[1] | (*param_1 & 0x7f) << 8) << 8) << 8;
  if ((int)((uint)*param_1 << 0x18) < 0) {
    uVar1 = uVar1 + 0x80000000;
  }
  return uVar1;
}


