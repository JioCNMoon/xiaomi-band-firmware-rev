// FUN_0c4efca0 @ 0xc4efca0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4efca0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 auStack_2c [2];
  
  uVar4 = FUN_0c4efc20();
  uVar5 = FUN_0c9a5590(uVar4,0);
  FUN_0c9a55ac(uVar5,0x2cb8bb7c);
  func_0x0c4c9188(uVar5,2,0);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  uVar6 = *(uint *)(param_2 + 0x10);
  auStack_2c[0] = 0;
  cVar1 = FUN_0c4ba58c(2,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),auStack_2c)
  ;
  if (cVar1 == '\x14') {
    iVar8 = FUN_0c4cb728();
    if (iVar8 == 1) {
      uVar5 = func_0x0c4c8f30(uVar4);
      if (uVar6 < 1000) {
        uVar7 = 0x2cbb399c;
      }
      else {
        uVar7 = 0x2cbb36b4;
      }
      uVar7 = FUN_0c125c38(uVar7);
      func_0x0c4c8d60(uVar5,0x2cb7dc24,uVar6,uVar7);
      FUN_0c3ff898(uVar5,0x2010d0d8,0xff,0);
      uVar7 = Keyboard(0x2010d0c0);
      func_0x0c4c8e78(uVar5,uVar7,0);
      func_0x0c4c9188(uVar5,2,0,0xb5);
      FUN_0c4cb35c(0x14);
      iVar8 = FUN_0c4cb3a8();
    }
    else {
      uVar5 = FUN_0c9a39bc();
      FUN_0c9a39d8(uVar5,0x2cba5d94);
      FUN_0c9a40c8(uVar5,uVar6);
      FUN_0c3ff898(uVar5,0x2010d0d8,0xff,0);
      uVar7 = Keyboard(0x2010d0c0);
      func_0x0c4c8e78(uVar5,uVar7,0);
      func_0x0c4c9188(uVar5,2,0,0xb5);
      FUN_0c4cb35c(0x14);
      iVar8 = FUN_0c4cb3a8();
    }
    func_0x0c4c8830(uVar4,2,0);
    uVar5 = func_0x0c4c8f30(uVar4);
    iVar9 = FUN_0c4cb728();
    if (iVar9 == 1) {
      uVar11 = FUN_0c4ba58c(7);
      uVar14 = FUN_0c125c38(0x2cbbd12c);
      uVar7 = FUN_0c125c38(_FUN_0c4f0020);
      func_0x0c4c8d60(uVar5,0x2cbbd140,uVar14,uVar11,uVar7);
    }
    else {
      uVar6 = FUN_0c4ba58c(7);
      uVar15 = (uVar6 & 0xffff) / 0x3c;
      uVar11 = FUN_0c125c54(uRam2cd276e0,uRam2cd276e4,uVar15,(uVar6 & 0xffff) * -0x77777777);
      uVar7 = FUN_0c67ddfc((float)uVar15);
      func_0x0c4c8d60(uVar5,uVar11,0);
    }
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0,uVar7);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c9188(uVar5,2,0,0xfd);
    iVar9 = func_0x0c4c8f30(uVar4);
    iVar10 = FUN_0c4ba58c(0xd);
    iVar12 = FUN_0c4cb740();
    iVar13 = FUN_0c4cb728();
    if (iVar13 == 1) {
      iVar10 = FUN_0c4cb63c(0xd);
    }
    else {
      iVar10 = FUN_0c4cb63c(*(undefined1 *)(iVar12 + (iVar10 - 1U & 0xff) * 0x18 + 300));
    }
    if (iVar10 != 0) goto LAB_0c4efdf2;
  }
  else {
    uVar5 = FUN_0c9a39bc(uVar4);
    FUN_0c9a39d8(uVar5,0x2cba5d94);
    FUN_0c9a40c8(uVar5,uVar6);
    FUN_0c3ff898(uVar5,0x2010d0d8,0xff,0);
    uVar7 = Keyboard(0x2010d0c0);
    func_0x0c4c8e78(uVar5,uVar7,0);
    func_0x0c4c9188(uVar5,2,0,0xb5);
    FUN_0c4cb35c(cVar1);
    iVar8 = FUN_0c4cb3a8();
    func_0x0c4c8830(uVar4,2,0);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = FUN_0c4ba58c(7);
    uVar15 = (uVar6 & 0xffff) / 0x3c;
    uVar7 = FUN_0c125c54(uRam2cd276e0,uRam2cd276e4,uVar15,(uVar6 & 0xffff) * -0x77777777);
    uVar16 = FUN_0c67ddfc((float)uVar15);
    func_0x0c4c8d60(uVar5,uVar7,0);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0,uVar16);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    func_0x0c4c9188(uVar5,2,0,0xfd);
    iVar9 = func_0x0c4c8f30(uVar4);
    iVar10 = FUN_0c4ba58c(0xd);
    uVar6 = iVar10 - 1U & 0xff;
    if ((iVar8 == 0) || (*(byte *)(iVar8 + 8) <= uVar6)) goto LAB_0c4efe36;
    iVar10 = FUN_0c4cb63c(*(undefined1 *)(iVar8 + uVar6 * 0xc + 0xc));
LAB_0c4efdf2:
    func_0x0c4c9490(iVar9,*(undefined4 *)(iVar10 + 0xc));
  }
  func_0x0c4c8bf8(iVar9,3);
  func_0x0c4c8420(iVar9,0xec);
  if (iVar9 != 0) {
    FUN_0c3ff898(iVar9,0x2010d0c0,0xff,0);
    uVar5 = Keyboard(0x2010d0c0);
    func_0x0c4c8e78(iVar9,uVar5,0);
    func_0x0c4c9188(iVar9,2,0,0x140);
  }
LAB_0c4efe36:
  uVar2 = FUN_0c4ba58c(0xd);
  uVar3 = FUN_0c4ba58c(0xe);
  uVar4 = func_0x0c4c8f30(uVar4);
  func_0x0c4c8d60(uVar4,0x2cbbd148,uVar2,uVar3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8420(uVar4,0xec);
  FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c9188(uVar4,2,0,0x188);
  FUN_0c4cb620(iVar8);
  return;
}


