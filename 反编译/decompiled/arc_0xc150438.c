/* arc @ 0xc150438 */

void arc(void)

{
  uint uVar1;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  uVar1 = func_0x0c6896b8(unaff_r9 + 0x10U & 0xfffffff0);
  func_0x0c4c8e04(uVar1);
  if (unaff_r11 != 10) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 4),unaff_r11 + 1);
  }
  *unaff_r4 = unaff_r9 + 0x10U & 0xfffffff0 | 1;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = uVar1;
  *(undefined1 *)(uVar1 + unaff_r5) = 0;
  return;
}

