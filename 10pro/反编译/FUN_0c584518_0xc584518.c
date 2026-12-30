// FUN_0c584518 @ 0xc584518  (thumb)

void FUN_0c584518(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_CY;
  
  while (in_CY != '\0') {
    unaff_r4 = unaff_r11 * unaff_r9 + *(int *)(unaff_r10 + 8);
    if ((unaff_r4 != 0) && (iVar1 = FUN_0c5fb604(unaff_r4), iVar1 != 0)) goto LAB_0c58456a;
    in_CY = unaff_r9 != 0;
    unaff_r9 = unaff_r9 + -1;
  }
  if (unaff_r4 == 0) {
    unaff_r4 = 0x2011dc58;
  }
  else {
LAB_0c58456a:
    iVar1 = FUN_0c57a614(*(undefined4 *)(unaff_r4 + 8),0,*(undefined4 *)(unaff_r4 + 0xc));
    if (iVar1 == 0) {
      unaff_r4 = 0x2011dc58;
    }
  }
  if ((*(int *)(unaff_r7 + 0xc) != 0) && (*(int *)(unaff_r7 + 4) != 0)) {
    FUN_0c582aa4(*(int *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r4 + 4),*(int *)(unaff_r7 + 4));
  }
  uVar2 = FUN_0c125c38(0x2cbdff2c);
  if (*(int *)(unaff_r7 + 8) != 0) {
    FUN_0c582c68(*(int *)(unaff_r7 + 8),uVar2);
  }
  func_0x0c4c8628();
  func_0x0c4c9160();
  func_0x0c4c8f10();
  func_0x0c4c89c0();
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c8248();
  func_0x0c4c9188();
  func_0x0c4c91b0();
  if (unaff_r5 != 0) {
    func_0x0c4c9570();
    func_0x0c4c83f0();
    func_0x0c4c7ab8();
    FUN_0c586f14();
    func_0x0c4c7ab8();
  }
  Keyboard(0x2010cfe8);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 0x14) = 0x5bad;
  *(undefined1 *)(unaff_r7 + 0x16) = 100;
  func_0x0c4c8a70();
  if (*(int *)(unaff_r4 + 4) == 0) {
    if (unaff_r8 != 0) {
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x80);
      uVar2 = FUN_0c125c38(0x2cbdf9d8);
      FUN_0c130bd8(unaff_r7 + 0x18,uVar2,0x7f);
      func_0x0c4c9490();
      func_0x0c4c9188();
    }
  }
  else {
    FUN_0c582680();
  }
  Keyboard(0x2010cfe8);
  func_0x0c4c8e78();
  *(undefined2 *)(unaff_r7 + 0x10) = 0x5bad;
  *(undefined1 *)(unaff_r7 + 0x12) = 100;
  func_0x0c4c8a70();
  if (*(int *)(unaff_r4 + 4) == 0) {
    if (unaff_r6 != 0) {
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x80);
      uVar2 = FUN_0c125c38(0x2cbdfa08);
      FUN_0c130bd8(unaff_r7 + 0x18,uVar2,0x7f);
      func_0x0c4c9490();
      func_0x0c4c9188();
    }
    return;
  }
  FUN_0c582680();
  return;
}


