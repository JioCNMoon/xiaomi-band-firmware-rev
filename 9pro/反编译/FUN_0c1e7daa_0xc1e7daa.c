// FUN_0c1e7daa @ 0xc1e7daa  (thumb)

int FUN_0c1e7daa(uint param_1)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  bool in_ZR;
  bool in_CY;
  
  uVar1 = (uint)(!in_CY || in_ZR);
  if (!in_CY || in_ZR) {
    uVar1 = uVar1 << (param_1 & 0xff);
  }
  return ((int)(unaff_r4 * unaff_r5 * param_1) >> 3) + 0xc0 + uVar1 * 4;
}


