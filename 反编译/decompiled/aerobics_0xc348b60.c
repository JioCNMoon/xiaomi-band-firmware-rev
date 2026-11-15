/* aerobics @ 0xc348b60 */

void aerobics(void)

{
  char cVar1;
  byte in_r3;
  int unaff_r4;
  uint unaff_r5;
  byte *unaff_r7;
  
  unaff_r7[4] = in_r3;
  func_0x0c3469a0();
  func_0x0c346e38();
  *unaff_r7 = *unaff_r7 & 0x3f;
  func_0x0c3469a0();
  cVar1 = *(char *)(unaff_r4 + 0x61);
  *unaff_r7 = *unaff_r7 | 0x80;
  if (cVar1 != '\0') {
    func_0x0c346d88();
  }
  if (*(char *)(unaff_r4 + 0xd1) != '\0') {
    func_0x0c346e38();
  }
  *unaff_r7 = *unaff_r7 & 0xbf | (byte)((unaff_r5 & 1) << 6);
  func_0x0c3469a0();
  return;
}

