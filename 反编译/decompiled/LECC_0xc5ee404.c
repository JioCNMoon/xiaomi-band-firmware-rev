/* LECC @ 0xc5ee404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LECC(void)

{
  uint in_r3;
  byte *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x51) goto code_r0x0c5ee414;
  }
  else {
    func_0x0c5ed2f0(_DAT_0c5ee448,unaff_r4 + 1);
    in_r3 = (uint)*unaff_r4;
    if (in_r3 == 0x51) {
code_r0x0c5ee414:
      func_0x0c5ed2f0(uRam0c5ee44c,unaff_r4 + 1);
      in_r3 = (uint)*unaff_r4;
    }
  }
  if (in_r3 == 0x4a) {
    func_0x0c5ed2f0(uRam0c5ee450);
    if (*unaff_r4 != 0x57) {
code_r0x0c5ee3e0:
      func_0x0c4104a4();
      return 1;
    }
  }
  else if (in_r3 != 0x57) goto code_r0x0c5ee3e0;
  func_0x0c5ed2f0(uRam0c5ee454);
  func_0x0c4104a4();
  return 1;
}

