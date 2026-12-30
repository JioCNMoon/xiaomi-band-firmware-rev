// FUN_0c505580 @ 0xc505580  (thumb)

void FUN_0c505580(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined2 unaff_r10;
  int *unaff_r11;
  
  do {
    *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
    iVar1 = *unaff_r11;
    iVar2 = unaff_r11[1];
    *(int *)(unaff_r7 + 0xa4) = iVar1 + 1;
    *(int *)(unaff_r7 + 0x9c) = iVar1 + -2;
    *(int *)(unaff_r7 + 0xa0) = iVar2 + -2;
    unaff_r11 = unaff_r11 + 2;
    *(undefined2 *)(unaff_r7 + 0x375) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x370) = unaff_r8;
    *(int *)(unaff_r7 + 0xa8) = iVar2 + 1;
    func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
  } while (unaff_r11 != unaff_r6);
  func_0x0c4c7c00();
  func_0x0c4c90c8();
  func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
  func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
  iVar1 = *unaff_r4;
  uRam2011756c = unaff_r5;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = unaff_r5;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    func_0x0c4c9188(*(int *)(iVar1 + 0x2c),1,5,0x94);
    return;
  }
  return;
}


