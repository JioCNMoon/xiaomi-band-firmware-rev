/* Ik @ 0xc0eeb0c */

int Ik(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  *(short *)(unaff_r5 + 0x14) = (short)unaff_r9;
  func_0x0c12a910(unaff_r7 + 4);
  iVar1 = func_0x0c0effb4(unaff_r7 + 4,uRam0c0eeb58,0x1b6);
  if (iVar1 < 0) {
    func_0x0c126950();
    func_0x0c13904c();
    unaff_r9 = iVar1;
  }
  return unaff_r9;
}

