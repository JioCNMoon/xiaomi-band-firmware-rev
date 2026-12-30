// FUN_0c4f0020 @ 0xc4f0020  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f0020(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r4;
  undefined4 *unaff_r7;
  uint unaff_r8;
  
  if (unaff_r4 == 0xbb) {
    uVar10 = func_0x0c4c8f30();
    if (unaff_r8 < 1000) {
      uVar11 = 0x2cbb399c;
    }
    else {
      uVar11 = 0x2cbb36b4;
    }
    FUN_0c125c38(uVar11);
    func_0x0c4c8d60(uVar10,0x2cb7dc24);
    FUN_0c3ff898(uVar10,0x2010d0d8,0xff,0);
    uVar11 = Keyboard(0x2010d0c0);
    func_0x0c4c8e78(uVar10,uVar11,0);
    func_0x0c4c9188(uVar10,2,0,0xb5);
    FUN_0c4cb35c(0x14);
    uVar11 = FUN_0c4cb3a8();
    func_0x0c4c8830();
    uVar10 = func_0x0c4c8f30();
    iVar3 = FUN_0c4cb728();
    if (iVar3 == 1) {
      uVar5 = FUN_0c4ba58c(7);
      uVar9 = FUN_0c125c38(0x2cbbd12c);
      FUN_0c125c38(_FUN_0c4f0020);
      func_0x0c4c8d60(uVar10,uRam0c4f0024,uVar9,uVar5);
    }
    else {
      uVar4 = FUN_0c4ba58c(7);
      uVar12 = (uVar4 & 0xffff) / 0x3c;
      uVar5 = FUN_0c125c54(uRam2cd276e0,uRam2cd276e4,uVar12,(uVar4 & 0xffff) * -0x77777777);
      FUN_0c67ddfc((float)uVar12);
      func_0x0c4c8d60(uVar10,uVar5,0);
    }
    FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c8a70(uVar10,unaff_r7[1],0);
    func_0x0c4c9188(uVar10,2,0,0xfd);
    iVar3 = func_0x0c4c8f30();
    iVar6 = FUN_0c4ba58c(0xd);
    iVar7 = FUN_0c4cb740();
    iVar8 = FUN_0c4cb728();
    if (iVar8 == 1) {
      iVar6 = FUN_0c4cb63c(0xd);
    }
    else {
      iVar6 = FUN_0c4cb63c(*(undefined1 *)(iVar7 + (iVar6 - 1U & 0xff) * 0x18 + 300));
    }
    if (iVar6 != 0) {
      func_0x0c4c9490(iVar3,*(undefined4 *)(iVar6 + 0xc));
    }
    func_0x0c4c8bf8(iVar3,3);
    func_0x0c4c8420(iVar3,0xec);
    if (iVar3 != 0) {
      FUN_0c3ff898(iVar3,0x2010d0c0,0xff,0);
      uVar10 = Keyboard(0x2010d0c0);
      func_0x0c4c8e78(iVar3,uVar10,0);
      func_0x0c4c9188(iVar3,2,0,0x140);
    }
    uVar1 = FUN_0c4ba58c(0xd);
    uVar2 = FUN_0c4ba58c(0xe);
    uVar10 = func_0x0c4c8f30();
    func_0x0c4c8d60(uVar10,0x2cbbd148,uVar1,uVar2);
    func_0x0c4c8830(uVar10,2,0);
    func_0x0c4c8420(uVar10,0xec);
    FUN_0c3ff898(uVar10,0x2010cf10,0xff,0);
    *(undefined2 *)(unaff_r7 + 2) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uVar10,unaff_r7[2],0);
    func_0x0c4c9188(uVar10,2,0,0x188);
    FUN_0c4cb620(uVar11);
    return;
  }
  func_0x0c4c8980(unaff_r7 + 4);
  *(undefined1 *)(unaff_r7 + 4) = 1;
  *(undefined1 *)(unaff_r7 + 0x34) = 4;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x1e;
  FUN_0c4be06c(unaff_r7 + 4);
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  *(undefined1 *)unaff_r7 = 0;
  FUN_0c4bb738(*(undefined4 *)(unaff_r4 + 0xc),unaff_r7[3],*unaff_r7,unaff_r7[1]);
  func_0x0c4c7ed0(&UNK_0c5b0b35);
  return;
}


