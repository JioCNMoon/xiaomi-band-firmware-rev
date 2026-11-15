/* Write_Extended_Inquiry_Length @ 0xc3971e0 */

void Write_Extended_Inquiry_Length(void)

{
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint *puVar1;
  char in_ZR;
  
  while (unaff_r9 = unaff_r9 + 0xc, in_ZR == '\0') {
    func_0x0c36f048(unaff_r4,unaff_r9);
    in_ZR = unaff_r4 + 7 == unaff_r8;
    unaff_r4 = unaff_r4 + 7;
  }
  func_0x0c395a5c(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x18,unaff_r7 + 8);
  if (unaff_r5 != (uint *)0x0) {
    while (puVar1 = unaff_r10, unaff_r5 != puVar1) {
      unaff_r10 = puVar1 + -3;
      if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
        func_0x0c6888b8(puVar1[-1],*unaff_r10 & 0xfffffffe);
      }
    }
    func_0x0c6888b8();
  }
  func_0x0c6888b8();
  return;
}

