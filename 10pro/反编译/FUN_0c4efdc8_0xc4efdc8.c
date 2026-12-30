// FUN_0c4efdc8 @ 0xc4efdc8  (thumb)

void FUN_0c4efdc8(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  
  iVar3 = func_0x0c4c8f30();
  iVar4 = FUN_0c4ba58c(0xd);
  uVar6 = iVar4 - 1U & 0xff;
  if ((unaff_r6 != 0) && (uVar6 < *(byte *)(unaff_r6 + 8))) {
    iVar4 = FUN_0c4cb63c(*(undefined1 *)(unaff_r6 + uVar6 * 0xc + 0xc));
    func_0x0c4c9490(iVar3,*(undefined4 *)(iVar4 + 0xc));
    func_0x0c4c8bf8(iVar3,3);
    func_0x0c4c8420(iVar3,0xec);
    if (iVar3 != 0) {
      FUN_0c3ff898(iVar3,0x2010d0c0,0xff,0);
      uVar5 = Keyboard(0x2010d0c0);
      func_0x0c4c8e78(iVar3,uVar5,0);
      func_0x0c4c9188(iVar3,2,0,0x140);
    }
  }
  uVar1 = FUN_0c4ba58c(0xd);
  uVar2 = FUN_0c4ba58c(0xe);
  uVar5 = func_0x0c4c8f30();
  func_0x0c4c8d60(uVar5,0x2cbbd148,uVar1,uVar2);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8420(uVar5,0xec);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar5,2,0,0x188);
  FUN_0c4cb620();
  return;
}


