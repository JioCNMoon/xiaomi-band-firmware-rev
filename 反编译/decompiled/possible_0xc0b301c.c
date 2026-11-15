/* possible @ 0xc0b301c */

void possible(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 unaff_r11;
  
  uVar1 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *unaff_r5 = *unaff_r4;
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar2;
  unaff_r5[3] = uVar3;
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r11;
  func_0x0c081728();
  func_0x0c07fc68(unaff_r7 + 0x90);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0x2c);
  func_0x0c07ff34(uVar1,unaff_r7 + 0x90);
  func_0x0c0c7a04();
  *(undefined1 *)(unaff_r7 + 0x1dc) = 0;
  *(undefined1 *)(unaff_r7 + 0x23f) = 0;
  func_0x0c081894(uVar1);
  return;
}

