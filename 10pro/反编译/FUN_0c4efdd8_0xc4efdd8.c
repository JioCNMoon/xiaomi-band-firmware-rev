// FUN_0c4efdd8 @ 0xc4efdd8  (thumb)

void FUN_0c4efdd8(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  byte in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if ((unaff_r6 != 0) && ((uint)in_r3 < (uint)*(byte *)(unaff_r6 + 8))) {
    FUN_0c4cb63c(*(undefined1 *)(unaff_r6 + (uint)in_r3 * 0xc + 0xc));
    func_0x0c4c9490();
    func_0x0c4c8bf8();
    func_0x0c4c8420();
    if (unaff_r4 != 0) {
      FUN_0c3ff898();
      Keyboard(0x2010d0c0);
      func_0x0c4c8e78();
      func_0x0c4c9188();
    }
  }
  uVar1 = FUN_0c4ba58c(0xd);
  uVar2 = FUN_0c4ba58c(0xe);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8d60(uVar3,0x2cbbd148,uVar1,uVar2);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8420(uVar3,0xec);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar3,2,0,0x188);
  FUN_0c4cb620();
  return;
}


