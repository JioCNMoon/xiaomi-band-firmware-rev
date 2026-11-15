/* Inquiry_Scan_Interval @ 0xc5017a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Inquiry_Scan_Interval(void)

{
  uint uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar3 = *(undefined4 *)(in_r3 + 0x1c);
  if (!in_CY || in_ZR) {
    if ((unaff_r4 != 0x14) && (unaff_r4 != 0x18)) {
      return 0;
    }
  }
  else {
    if (unaff_r4 == 0x3b) {
      uVar1 = func_0x0c4f7b10(uVar3,_DAT_0c5017f4,7);
      iVar2 = func_0x0c4f7ee8(uVar3);
      if (iVar2 != 0) {
        uVar1 = uVar1 + 1 & 0xffff;
      }
      return uVar1;
    }
    if (unaff_r4 != 0x3d) {
      return 0;
    }
  }
  uVar1 = func_0x0c4f7f44(uVar3);
  return uVar1;
}

