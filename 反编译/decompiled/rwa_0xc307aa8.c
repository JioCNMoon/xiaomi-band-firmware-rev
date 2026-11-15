/* rwa @ 0xc307aa8 */

void rwa(undefined4 param_1,undefined1 param_2)

{
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(undefined1 *)(unaff_r7 + 10) = param_2;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r4;
  *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
  func_0x0c2e8fbc();
  func_0x0c12a864(uRam0c307af4,uRam0c307af0,unaff_r7 + 0xc);
  if (unaff_r6 != 0) {
    *(char *)(unaff_r7 + 4) = (char)unaff_r6;
  }
  func_0x0c2f1110();
  return;
}

