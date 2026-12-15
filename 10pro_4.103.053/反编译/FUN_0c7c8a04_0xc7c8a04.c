// FUN_0c7c8a04 @ 0xc7c8a04  (thumb)

void FUN_0c7c8a04(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auStack_68 [68];
  
  FUN_0c77d768(0x2cc6e1dc);
  FUN_0c8f7474(0xf002f,0);
  uVar9 = *(undefined4 *)(param_2 + 0x30);
  uVar1 = func_0x0c597170(param_1);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c597290(uVar1,2,0,0x10);
  func_0x0c5973b8(uVar1,0x2cc9e974,uVar9);
  uVar1 = func_0x0c597170(param_1);
  func_0x0c5966a0(uVar1,0xffffff,0);
  uVar2 = FUN_0c909348(0x20119cf8);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c597290(uVar1,1,0x10,0x4a);
  uVar8 = *(uint *)(param_2 + 0x34) % 0xe10;
  func_0x0c5973b8(uVar1,0x2cc51d84,*(uint *)(param_2 + 0x34) / 0xe10,uVar8 / 0x3c,uVar8 % 0x3c);
  FUN_0c7ae58c(uVar1);
  iVar3 = func_0x0c597170(param_1);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(iVar3,uVar2,0);
  func_0x0c5966a0(iVar3,0xffffff,0);
  func_0x0c596868(iVar3,0x99,0);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar3,0x130,0);
    func_0x0c595b38(iVar3,2,0);
    func_0x0c596ca0(iVar3,3);
  }
  uVar2 = FUN_0ca41974(0x2cc905e0);
  func_0x0c595c20(iVar3,uVar2);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c5966a0(uVar2,0xffffff,0);
  uVar9 = FUN_0c909348(0x20119cf8);
  func_0x0c595d58(uVar2,uVar9,0);
  func_0x0c597290(uVar2,1,0x10,0xce);
  FUN_0c7ae58c(uVar2);
  iVar4 = func_0x0c597170(param_1);
  func_0x0c5966a0(iVar4,0xffffff,0);
  func_0x0c596868(iVar4,0x99,0);
  uVar9 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(iVar4,uVar9,0);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar4,0x130,0);
    func_0x0c595b38(iVar4,2,0);
    func_0x0c596ca0(iVar4,3);
  }
  uVar9 = func_0x0c597170(param_1);
  func_0x0c5966a0(uVar9,0xffffff,0);
  uVar5 = FUN_0c909348(0x20119cf8);
  func_0x0c595d58(uVar9,uVar5,0);
  func_0x0c597290(uVar9,1,0x10,0x152);
  FUN_0c7ae58c(uVar9);
  iVar6 = func_0x0c597170(param_1);
  func_0x0c5966a0(iVar6,0xffffff,0);
  func_0x0c596868(iVar6,0x99,0);
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(iVar6,uVar5,0);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
  }
  else {
    func_0x0c596288(iVar6,0x130,0);
    func_0x0c595b38(iVar6,2,0);
    func_0x0c596ca0(iVar6,3);
  }
  func_0x0c596e18(auStack_68,0,0x40);
  uVar8 = *(uint *)(param_2 + 0x140);
  if (uVar8 < 0x10) {
    if (uVar8 != 0) {
      uVar7 = 1 << (uVar8 & 0xff);
      if ((uVar7 & 0x8050) != 0) {
        if (*(uint *)(param_2 + 0x38) < 1000) {
          uVar5 = FUN_0ca41974(0x2cc906f8);
          func_0x0c595c20(iVar4,uVar5);
          FUN_0ca46938(auStack_68,0x40,0x2cc355d4,*(undefined4 *)(param_2 + 0x38));
        }
        else {
          uVar5 = FUN_0ca41974(0x2cc90718);
          func_0x0c595c20(iVar4,uVar5);
          FUN_0ca9d35c((float)*(uint *)(param_2 + 0x38) / 1000.0);
          FUN_0ca46938(auStack_68,0x40,0x2cd11430);
        }
        func_0x0c5973b8(uVar2,0x2cbe8de4,auStack_68);
        uVar5 = FUN_0ca41974(0x2cc9e97c);
        func_0x0c595c20(iVar6,uVar5);
        uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x48));
        func_0x0c5973b8(uVar9,0x2cd11b18,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
        goto LAB_0c7c8e58;
      }
      if ((uVar7 & 0x2a) != 0) goto LAB_0c7c8cee;
      if (uVar8 == 2) {
        if (*(uint *)(param_2 + 0x38) < 1000) {
          uVar5 = FUN_0ca41974(0x2cc906f8);
          func_0x0c595c20(iVar4,uVar5);
          FUN_0ca46938(auStack_68,0x40,0x2cc355d4,*(undefined4 *)(param_2 + 0x38));
        }
        else {
          uVar5 = FUN_0ca41974(0x2cc90718);
          func_0x0c595c20(iVar4,uVar5);
          FUN_0ca9d35c((float)*(uint *)(param_2 + 0x38) / 1000.0);
          FUN_0ca46938(auStack_68,0x40,0x2cd11430);
        }
        func_0x0c5973b8(uVar2,0x2cbe8de4,auStack_68);
        uVar5 = FUN_0ca41974(0x2cc8f7c0);
        func_0x0c595c20(iVar6,uVar5);
        func_0x0c5973b8(uVar9,0x2cc355d4,*(undefined4 *)(param_2 + 0x4c));
        goto LAB_0c7c8e58;
      }
    }
  }
  else if (uVar8 == 0xd0) {
LAB_0c7c8cee:
    if (*(uint *)(param_2 + 0x38) < 1000) {
      uVar5 = FUN_0ca41974(0x2cc906f8);
      func_0x0c595c20(iVar4,uVar5);
      FUN_0ca46938(auStack_68,0x40,0x2cc355d4,*(undefined4 *)(param_2 + 0x38));
    }
    else {
      uVar5 = FUN_0ca41974(0x2cc90718);
      func_0x0c595c20(iVar4,uVar5);
      FUN_0ca9d35c((float)*(uint *)(param_2 + 0x38) / 1000.0);
      FUN_0ca46938(auStack_68,0x40,0x2cd11430);
    }
    func_0x0c5973b8(uVar2,0x2cbe8de4,auStack_68);
    uVar5 = FUN_0ca41974(0x2cc90740);
    func_0x0c595c20(iVar6,uVar5);
    uVar8 = (uint)*(ushort *)(param_2 + 0x3c);
    if (uVar8 - 0x78 < 0xb41) {
      func_0x0c5973b8(uVar9,0x2cc8fe48,uVar8 / 0x3c,uVar8 % 0x3c);
    }
    else {
      func_0x0c595c20(uVar9,0x2cbd9654);
    }
    goto LAB_0c7c8e58;
  }
  uVar5 = FUN_0ca41974(0x2cc9e990);
  func_0x0c595c20(iVar4,uVar5);
  if (*(int *)(param_2 + 0x44) == 0) {
    func_0x0c5973b8(uVar2,0x2cbd9654);
  }
  else {
    func_0x0c5973b8(uVar2,0x2cc355d4);
  }
  uVar5 = FUN_0ca41974(0x2cc9e9a8);
  func_0x0c595c20(iVar6,uVar5);
  uVar10 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x40));
  func_0x0c5973b8(uVar9,0x2cc9e9c0,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0c7c8e58:
  func_0x0c5974f0(param_1);
  func_0x0c596ac8(iVar3,uVar1,0xd,0,0xfffffffc);
  func_0x0c596ac8(iVar4,uVar2,0xd,0,0xfffffffc);
  func_0x0c596ac8(iVar6,uVar9,0xd,0,0xfffffffc);
  return;
}


