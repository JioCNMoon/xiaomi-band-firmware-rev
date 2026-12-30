// FUN_0c4f006c @ 0xc4f006c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f006c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r7;
  
  func_0x0c4c9188();
  FUN_0c4cb35c(0x14);
  uVar11 = FUN_0c4cb3a8();
  func_0x0c4c8830();
  uVar3 = func_0x0c4c8f30();
  iVar4 = FUN_0c4cb728();
  if (iVar4 == 1) {
    uVar6 = FUN_0c4ba58c(7);
    uVar10 = FUN_0c125c38(0x2cbbd12c);
    FUN_0c125c38(_FUN_0c4f0020);
    func_0x0c4c8d60(uVar3,uRam0c4f0024,uVar10,uVar6);
  }
  else {
    uVar5 = FUN_0c4ba58c(7);
    uVar12 = (uVar5 & 0xffff) / 0x3c;
    uVar6 = FUN_0c125c54(uRam2cd276e0,uRam2cd276e4,uVar12,(uVar5 & 0xffff) * -0x77777777);
    FUN_0c67ddfc((float)uVar12);
    func_0x0c4c8d60(uVar3,uVar6,0);
  }
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c9188(uVar3,2,0,0xfd);
  iVar4 = func_0x0c4c8f30();
  iVar7 = FUN_0c4ba58c(0xd);
  iVar8 = FUN_0c4cb740();
  iVar9 = FUN_0c4cb728();
  if (iVar9 == 1) {
    iVar7 = FUN_0c4cb63c(0xd);
  }
  else {
    iVar7 = FUN_0c4cb63c(*(undefined1 *)(iVar8 + (iVar7 - 1U & 0xff) * 0x18 + 300));
  }
  if (iVar7 != 0) {
    func_0x0c4c9490(iVar4,*(undefined4 *)(iVar7 + 0xc));
  }
  func_0x0c4c8bf8(iVar4,3);
  func_0x0c4c8420(iVar4,0xec);
  if (iVar4 != 0) {
    FUN_0c3ff898(iVar4,0x2010d0c0,0xff,0);
    uVar3 = Keyboard(0x2010d0c0);
    func_0x0c4c8e78(iVar4,uVar3,0);
    func_0x0c4c9188(iVar4,2,0,0x140);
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
  FUN_0c4cb620(uVar11);
  return;
}


