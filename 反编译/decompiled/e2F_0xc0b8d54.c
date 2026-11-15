/* e2F @ 0xc0b8d54 */

void e2F(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  undefined4 *unaff_r11;
  
  uVar1 = func_0x0c0bb744();
  *(undefined4 *)(unaff_r7 + 0x50) = uVar1;
  func_0x0c080350();
  uVar1 = unaff_r11[1];
  uVar2 = unaff_r11[2];
  uVar3 = unaff_r11[3];
  *unaff_r6 = *unaff_r11;
  unaff_r6[1] = uVar1;
  unaff_r6[2] = uVar2;
  unaff_r6[3] = uVar3;
  *(undefined2 *)(unaff_r4 + 0x30) = unaff_r9;
  *(byte *)(unaff_r4 + 0x32) = *(byte *)(unaff_r4 + 0x32) & 0xf7;
  return;
}

