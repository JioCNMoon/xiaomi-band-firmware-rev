/* hKE @ 0xc0b2ffc */

void hKE(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined4 unaff_r11;
  
  uVar1 = func_0x0c07e2b4(*(undefined4 *)(unaff_r7 + 0x24),0x10);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  func_0x0c081894();
  func_0x0c081718(unaff_r7 + 0x60);
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *(undefined4 *)(unaff_r7 + 0x7c) = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x80) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x88) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r11;
  func_0x0c081728(uVar1,unaff_r7 + 0x60);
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

