// FUN_0ca13f64 @ 0xca13f64  (thumb)

undefined4 FUN_0ca13f64(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x700ffc00;
  if ((param_2 & 0x10000000) != 0) {
    uVar1 = 0x7ffffc00;
  }
  uVar2 = *param_1;
  if (((((uVar2 ^ param_2) & uVar1) != 0) && ((int)(uVar2 << 0x16) >> 0x16 != -1)) &&
     ((param_2 & 0x7ffffc00) != (uVar2 & 0xffc00 | 0x4ff00000))) {
    if (((param_2 >> 0x14 & 0x700) == 0x400) && ((param_2 << 0xc) >> 0x16 <= (uVar2 << 0xc) >> 0x16)
       ) {
      *param_1 = uVar2 + (char)(param_2 >> 0x14) * 0x400;
    }
    return 0;
  }
  *param_1 = 0;
  return 1;
}


