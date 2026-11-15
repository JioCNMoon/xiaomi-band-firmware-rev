/* Reconnect @ 0xc5ee36c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Reconnect(void)

{
  uint in_r3;
  byte *unaff_r4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0c5ed2f0(_DAT_0c5ee3b4,unaff_r4 + 2);
    in_r3 = (uint)*unaff_r4;
  }
  if ((in_r3 == 0x50) && (unaff_r4[1] == 0x41)) {
    func_0x0c5ed2f0(_DAT_0c5ee3b8,unaff_r4 + 2);
    in_r3 = (uint)*unaff_r4;
  }
  if ((in_r3 == 0x43) && (unaff_r4[1] == 0x41)) {
    func_0x0c5ed2f0(uRam0c5ee3bc,unaff_r4 + 2);
  }
  func_0x0c504384();
  return 1;
}

