/* files @ 0xc0c571c */

void files(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x78) << 0x1d) < 0) {
      func_0x0c0c4cbc();
    }
    iVar1 = func_0x0c0bcde8(*(undefined4 *)(unaff_r4 + 0x34));
    if ((iVar1 != 0xffff) ||
       (iVar1 = func_0x0c0bcdf8(*(undefined4 *)(unaff_r4 + 0x34)), iVar1 != 0xffff)) {
      func_0x0c0bb72c(*(undefined4 *)(unaff_r4 + 0x34),0xffff);
      func_0x0c0bb738(*(undefined4 *)(unaff_r4 + 0x34),0xffff);
    }
    func_0x0c0c4a80();
  }
  return;
}

