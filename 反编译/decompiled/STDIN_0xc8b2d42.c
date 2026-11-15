/* STDIN @ 0xc8b2d42 */

void STDIN(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  if (unaff_r11 * unaff_r9 < in_r3) {
    unaff_r5 = unaff_r10;
  }
  iVar1 = *(int *)(*(int *)(unaff_r4 + 0x2a4) + 0x20);
  if ((iVar1 != 0) &&
     ((unaff_r5 != *(uint *)(iVar1 + 0x50) || (unaff_r5 != *(uint *)(iVar1 + 0x54))))) {
    if (unaff_r5 == 0) {
      unaff_r5 = 1;
    }
    *(uint *)(iVar1 + 0x50) = unaff_r5 & 0xffff;
    *(uint *)(iVar1 + 0x54) = unaff_r5 & 0xffff;
    func_0x0c4c8fc4();
    func_0x0c4c7b0c(*(undefined4 *)(unaff_r4 + 0x14));
  }
  return;
}

