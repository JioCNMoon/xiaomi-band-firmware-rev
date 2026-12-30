// FUN_0c57d7e8 @ 0xc57d7e8  (thumb)

void FUN_0c57d7e8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbde4a4,0x2cb72f30,0x2cd3ae60);
    return;
  }
  uVar1 = FUN_0c9a7244();
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c9188(uVar1,2,0,0x38);
  func_0x0c4c93c0(uVar1,0x20,0);
  uVar2 = func_0x0c4c8f30(uVar1);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8a70(uVar2,0x999999,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x144);
  uVar3 = FUN_0c9a66bc(uVar1);
  uVar4 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8420(uVar3,0x144);
  uVar4 = func_0x0c4c8f30(uVar1);
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8a70(uVar4,0x999999,0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8420(uVar4,0x144);
  uVar5 = FUN_0c9a66bc(uVar1);
  uVar6 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  func_0x0c4c8bf8(uVar5,0);
  func_0x0c4c8420(uVar5,0x144);
  uVar6 = func_0x0c4c8f30(uVar1);
  uVar7 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar6,uVar7,0);
  func_0x0c4c8a70(uVar6,0x999999,0);
  func_0x0c4c8bf8(uVar6,0);
  func_0x0c4c8420(uVar6,0x144);
  uVar7 = FUN_0c9a66bc(uVar1);
  uVar8 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar7,uVar8,0);
  func_0x0c4c8a70(uVar7,0xffffff,0);
  func_0x0c4c8bf8(uVar7,0);
  func_0x0c4c8420(uVar7,0x144);
  uVar8 = func_0x0c4c8f30(uVar1);
  iVar9 = FUN_0c9a66bc(uVar1);
  bVar11 = bRam2011d610 & 0xfd;
  if ((bRam2011d610 & 0xfd) == 0) {
    uVar10 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar8,uVar10,bVar11);
    func_0x0c4c8a70(uVar8,0x999999,bVar11);
    func_0x0c4c8bf8(uVar8,bVar11);
    func_0x0c4c8420(uVar8,0x144);
    uVar10 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(iVar9,uVar10,bVar11);
    func_0x0c4c8a70(iVar9,0xffffff,bVar11);
    func_0x0c4c8bf8(iVar9,bVar11);
    func_0x0c4c8420(iVar9,0x144);
    if (bRam2011d610 == 0) {
      uVar10 = FUN_0c125c38(0x2cbde4c4);
      FUN_0c40a6c4(param_1,uVar10,1,0,0);
      uVar10 = FUN_0c125c38(0x2cbde4e0);
      func_0x0c4c9490(uVar2,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde500);
      func_0x0c4c9490(uVar3,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde524);
      func_0x0c4c9490(uVar4,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde544);
      func_0x0c4c9490(uVar5,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde568);
      func_0x0c4c9490(uVar6,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde588);
      func_0x0c4c9490(uVar7,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde5ac);
      func_0x0c4c9490(uVar8,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde5cc);
      func_0x0c4c9490(iVar9,uVar10);
    }
    else if (bRam2011d610 == 2) {
      uVar10 = FUN_0c125c38(0x2cbde5f0);
      FUN_0c40a6c4(param_1,uVar10,1,bVar11,bVar11);
      uVar10 = FUN_0c125c38(0x2cbde60c);
      func_0x0c4c9490(uVar2,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde630);
      func_0x0c4c9490(uVar3,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde524);
      func_0x0c4c9490(uVar4,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde654);
      func_0x0c4c9490(uVar5,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde678);
      func_0x0c4c9490(uVar6,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde69c);
      func_0x0c4c9490(uVar7,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde5ac);
      func_0x0c4c9490(uVar8,uVar10);
      uVar10 = FUN_0c125c38(0x2cbde6c0);
      func_0x0c4c9490(iVar9,uVar10);
    }
  }
  else if (bRam2011d610 == 1) {
    uVar10 = FUN_0c125c38(0x2cbde6e4);
    FUN_0c40a6c4(param_1,uVar10,1,0,0);
    uVar10 = FUN_0c125c38(0x2cbde700);
    func_0x0c4c9490(uVar2,uVar10);
    uVar10 = FUN_0c125c38(0x2cbde724);
    func_0x0c4c9490(uVar3,uVar10);
    uVar10 = FUN_0c125c38(0x2cbde748);
    func_0x0c4c9490(uVar4,uVar10);
    uVar10 = FUN_0c125c38(0x2cbde76c);
    func_0x0c4c9490(uVar5,uVar10);
    uVar10 = FUN_0c125c38(0x2cbde790);
    func_0x0c4c9490(uVar6,uVar10);
    uVar10 = FUN_0c125c38(0x2cbde7b4);
    func_0x0c4c9490(uVar7,uVar10);
  }
  func_0x0c4c8ef0(uVar2,uVar1,1,6,0xc);
  func_0x0c4c8ef0(uVar3,uVar2,0xd,0,0x14);
  func_0x0c4c8ef0(uVar4,uVar3,0xd,0,0x14);
  func_0x0c4c8ef0(uVar5,uVar4,0xd,0,0x14);
  func_0x0c4c8ef0(uVar6,uVar5,0xd,0,0x14);
  func_0x0c4c8ef0(uVar7,uVar6,0xd,0,0x14);
  bVar11 = bRam2011d610 & 0xfd;
  if ((bRam2011d610 & 0xfd) == 0) {
    func_0x0c4c8ef0(uVar8,uVar7,0xd,bVar11,0x14);
    func_0x0c4c8ef0(iVar9,uVar8,0xd,bVar11,0x14);
  }
  else if (bRam2011d610 == 1) {
    func_0x0c4c8de8(uVar8);
    func_0x0c4c8de8(iVar9);
    FUN_0c9a66d8(uVar3);
    FUN_0c9a66d8(uVar5);
    FUN_0c9a66d8(uVar7);
    return;
  }
  FUN_0c9a66d8(uVar3);
  FUN_0c9a66d8(uVar5);
  FUN_0c9a66d8(uVar7);
  if ((bRam2011d610 != 1) && (iVar9 != 0)) {
    FUN_0c9a66d8(iVar9);
  }
  return;
}


