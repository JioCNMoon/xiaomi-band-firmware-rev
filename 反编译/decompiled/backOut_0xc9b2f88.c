/* backOut @ 0xc9b2f88 */

uint backOut(uint param_1)

{
  uint uVar1;
  int unaff_r4;
  uint unaff_r5;
  char in_CY;
  
  if (in_CY != '\0') {
    if (0xc9 < unaff_r4) {
      if (*(int *)(iRam0c9b2fac + 0x1bc) < 1) {
        uVar1 = (uint)*(byte *)(iRam0c9b2fac + 0x1c4);
      }
      else {
        uVar1 = 2;
      }
      return uVar1;
    }
    param_1 = func_0x0c130d74(param_1,uRam0c9b2f14,uRam0c9b2f10);
    if (*(byte *)(unaff_r4 + 0x13) == unaff_r5) {
      return param_1;
    }
  }
  *(char *)(unaff_r4 + 0x13) = (char)unaff_r5;
  if (*(char *)(unaff_r4 + 0x1d) == '\0') {
    return param_1;
  }
  uVar1 = func_0x0c9b0214(1);
  return uVar1;
}

