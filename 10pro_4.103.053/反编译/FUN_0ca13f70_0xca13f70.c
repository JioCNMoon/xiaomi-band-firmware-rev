// FUN_0ca13f70 @ 0xca13f70  (thumb)

undefined4 FUN_0ca13f70(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (((((uVar1 ^ param_2) & param_4) != 0) && ((int)(uVar1 << 0x16) >> 0x16 != -1)) &&
     ((param_3 & param_2) != (uVar1 & 0xffc00 | 0x4ff00000))) {
    if (((param_2 >> 0x14 & 0x700) == 0x400) && ((param_2 << 0xc) >> 0x16 <= (uVar1 << 0xc) >> 0x16)
       ) {
      *param_1 = uVar1 + (char)(param_2 >> 0x14) * 0x400;
    }
    return 0;
  }
  *param_1 = 0;
  return 1;
}


