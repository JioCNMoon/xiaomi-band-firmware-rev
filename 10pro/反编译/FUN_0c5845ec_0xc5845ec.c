// FUN_0c5845ec @ 0xc5845ec  (thumb)

void FUN_0c5845ec(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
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
      uVar1 = FUN_0c125c38(0x2cbdf9d8);
      FUN_0c130bd8(unaff_r7 + 0x18,uVar1,0x7f);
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
      uVar1 = FUN_0c125c38(0x2cbdfa08);
      FUN_0c130bd8(unaff_r7 + 0x18,uVar1,0x7f);
      func_0x0c4c9490();
      func_0x0c4c9188();
    }
    return;
  }
  FUN_0c582680();
  return;
}


