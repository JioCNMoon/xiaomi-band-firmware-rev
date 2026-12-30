// FUN_0c57d8d2 @ 0xc57d8d2  (thumb)

void FUN_0c57d8d2(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r7;
  undefined2 unaff_r8;
  byte bVar8;
  undefined2 unaff_r9;
  undefined4 uVar9;
  undefined1 unaff_r11;
  
  func_0x0c4c8bf8();
  func_0x0c4c8420();
  uVar2 = func_0x0c4c8f30();
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r11;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x20),0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = FUN_0c9a66bc();
  uVar4 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar3,uVar4,0);
  *(undefined2 *)(unaff_r7 + 0x24) = unaff_r9;
  uVar1 = (undefined1)unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x26) = uVar1;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x24),0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = func_0x0c4c8f30();
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar5,0);
  *(undefined2 *)(unaff_r7 + 0x28) = unaff_r8;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x28),0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8420(uVar4,0x144);
  uVar5 = FUN_0c9a66bc();
  uVar6 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar5,uVar6,0);
  *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x2e) = uVar1;
  func_0x0c4c8a70(uVar5,*(undefined4 *)(unaff_r7 + 0x2c),0);
  func_0x0c4c8bf8(uVar5,0);
  func_0x0c4c8420(uVar5,0x144);
  uVar6 = func_0x0c4c8f30();
  *(undefined4 *)(unaff_r7 + 0x10) = uVar6;
  uVar6 = FUN_0c9a66bc();
  *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
  uVar7 = (uint)bRam2011d610;
  bVar8 = bRam2011d610 & 0xfd;
  *(uint *)(unaff_r7 + 0xc) = uVar7 & 0xfd;
  if (bVar8 == 0) {
    uVar6 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 0x10),uVar6,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
    func_0x0c4c8a70(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x30),
                    *(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8bf8(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c8420(*(undefined4 *)(unaff_r7 + 0x10),0x144);
    uVar6 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 0x14),uVar6,*(undefined4 *)(unaff_r7 + 0xc));
    *(undefined2 *)(unaff_r7 + 0x34) = unaff_r9;
    *(undefined1 *)(unaff_r7 + 0x36) = uVar1;
    uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c4c8a70(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x34),uVar6);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c4c8bf8(uVar9,uVar6);
    func_0x0c4c8420(uVar9,0x144);
    if (bRam2011d610 == 0) {
      uVar6 = FUN_0c125c38(0x2cbde4c4);
      FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar6,1,0);
      uVar6 = FUN_0c125c38(0x2cbde4e0);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar6);
      FUN_0c125c38(0x2cbde500);
      func_0x0c4c9490();
      uVar6 = FUN_0c125c38(0x2cbde524);
      func_0x0c4c9490(uVar2,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde544);
      func_0x0c4c9490(uVar3,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde568);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde588);
      func_0x0c4c9490(uVar5,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde5ac);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x10),uVar6);
      uVar6 = FUN_0c125c38(0x2cbde5cc);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),uVar6);
    }
    else if (bRam2011d610 == 2) {
      uVar6 = FUN_0c125c38(0x2cbde5f0);
      FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar6,1);
      uVar6 = FUN_0c125c38(0x2cbde60c);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar6);
      FUN_0c125c38(0x2cbde630);
      func_0x0c4c9490();
      uVar6 = FUN_0c125c38(0x2cbde524);
      func_0x0c4c9490(uVar2,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde654);
      func_0x0c4c9490(uVar3,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde678);
      func_0x0c4c9490(uVar4,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde69c);
      func_0x0c4c9490(uVar5,uVar6);
      uVar6 = FUN_0c125c38(0x2cbde5ac);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x10),uVar6);
      uVar6 = FUN_0c125c38(0x2cbde6c0);
      func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),uVar6);
    }
  }
  else if (uVar7 == 1) {
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    uVar6 = FUN_0c125c38(0x2cbde6e4);
    FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar6,*(undefined4 *)(unaff_r7 + 0xc));
    uVar6 = FUN_0c125c38(0x2cbde700);
    func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar6);
    FUN_0c125c38(0x2cbde724);
    func_0x0c4c9490();
    uVar6 = FUN_0c125c38(0x2cbde748);
    func_0x0c4c9490(uVar2,uVar6);
    uVar6 = FUN_0c125c38(0x2cbde76c);
    func_0x0c4c9490(uVar3,uVar6);
    uVar6 = FUN_0c125c38(0x2cbde790);
    func_0x0c4c9490(uVar4,uVar6);
    uVar6 = FUN_0c125c38(0x2cbde7b4);
    func_0x0c4c9490(uVar5,uVar6);
  }
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8ef0();
  func_0x0c4c8ef0(uVar2);
  func_0x0c4c8ef0(uVar3,uVar2,0xd,0);
  func_0x0c4c8ef0(uVar4,uVar3,0xd,0);
  func_0x0c4c8ef0(uVar5,uVar4,0xd,0);
  bVar8 = bRam2011d610 & 0xfd;
  if ((bRam2011d610 & 0xfd) == 0) {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    func_0x0c4c8ef0(uVar2,uVar5,0xd,bVar8);
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14),uVar2,0xd,bVar8);
  }
  else if (bRam2011d610 == 1) {
    func_0x0c4c8de8(*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c8de8(*(undefined4 *)(unaff_r7 + 0x14));
    FUN_0c9a66d8();
    FUN_0c9a66d8(uVar3);
    FUN_0c9a66d8(uVar5);
    return;
  }
  FUN_0c9a66d8();
  FUN_0c9a66d8(uVar3);
  FUN_0c9a66d8(uVar5);
  if ((bRam2011d610 != 1) && (*(int *)(unaff_r7 + 0x14) != 0)) {
    FUN_0c9a66d8(*(int *)(unaff_r7 + 0x14));
  }
  return;
}


