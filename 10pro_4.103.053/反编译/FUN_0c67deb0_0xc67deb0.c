// FUN_0c67deb0 @ 0xc67deb0  (thumb)

void FUN_0c67deb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_a8;
  char acStack_94 [8];
  undefined1 auStack_8c [4];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 auStack_60 [8];
  
  FUN_0ca4ef40(6,0,0x2cc5f530,0x2cc5eb3c,0x2cdcd4d4);
  uRam20107dd0 = param_2;
  iVar1 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(iVar1,0x2cc5b380);
  func_0x0c596f88(iVar1,1);
  if (*(int *)(iVar1 + 0x48) != 0) {
    func_0x0c597708(iVar1,0x5000 / *(int *)(iVar1 + 0x48));
  }
  func_0x0c596248(iVar1,0x50);
  func_0x0c597290(iVar1,2,0,0x18);
  iVar1 = func_0x0c597170(param_2);
  func_0x0c5964c0(iVar1,0x144);
  func_0x0c596ca0(iVar1,0);
  uVar2 = FUN_0ca41974(0x2cc5f434);
  func_0x0c595c20(iVar1,uVar2);
  FUN_0c909364(iVar1,0x2011a0f4,0xff,0);
  func_0x0c5966a0(iVar1,0xffffff,0);
  func_0x0c5974f0(iVar1);
  if ((iVar1 == 0) || (iVar3 = FUN_0c67d300(iVar1), iVar3 == 0)) {
    func_0x0c595b38(iVar1,2,0);
  }
  else {
    func_0x0c595b38(iVar1,1,0);
  }
  func_0x0c597290(iVar1,2,0,0x80);
  uVar2 = func_0x0c597170(param_2);
  auStack_60[0] = FUN_0ca4fa14(0);
  FUN_0ca52f8c(auStack_60,auStack_8c);
  FUN_0c9005fc(acStack_94,10);
  if (acStack_94[0] == '\x01') {
    if (iStack_84 < 0xc) {
      uVar4 = FUN_0ca41974(uRam2cdcb9ac);
      FUN_0ca46938(auStack_60,0x3f,0x2cbe8de4,uVar4);
      func_0x0c5973b8(uVar2,auStack_60,iStack_84,uStack_88);
    }
    else {
      uVar4 = FUN_0ca41974(uRam2cdcb9a8);
      FUN_0ca46938(auStack_60,0x3f,0x2cbe8de4,uVar4);
      if (iStack_84 != 0xc) {
        iStack_84 = iStack_84 + -0xc;
      }
      func_0x0c5973b8(uVar2,auStack_60,iStack_84,uStack_88);
    }
  }
  else {
    func_0x0c5973b8(uVar2,0x2ccb20e4,iStack_84,uStack_88);
  }
  uStack_a8 = CONCAT13(uStack_a8._3_1_,0xcc0000);
  uStack_a8 = CONCAT22(uStack_a8._2_2_,0xacff);
  func_0x0c5966a0(uVar2,uStack_a8,0);
  FUN_0c909364(uVar2,0x2011a148,0xff,0);
  func_0x0c596ac8(uVar2,iVar1,0xe,0,8);
  iVar1 = func_0x0c597170(param_2);
  func_0x0c5966a0(iVar1,0xffffff,0);
  FUN_0c909364(iVar1,0x20119f80,0xff,0);
  func_0x0c5964c0(iVar1,0x144);
  func_0x0c595b38(iVar1,1,0);
  func_0x0c596ca0(iVar1,0);
  uVar4 = FUN_0ca41974(0x2cc5f420);
  func_0x0c595c20(iVar1,uVar4);
  func_0x0c5974f0(iVar1);
  if ((iVar1 == 0) || (iVar3 = FUN_0c67d300(iVar1), iVar3 == 0)) {
    func_0x0c595b38(iVar1,2,0);
  }
  else {
    func_0x0c595b38(iVar1,1,0);
  }
  func_0x0c596ac8(iVar1,uVar2,0xe,0,8);
  uVar2 = FUN_0c8753e0(param_2);
  uVar4 = FUN_0ca41974(0x2cc5f4dc);
  FUN_0c8755f8(uVar2,0x2cbe8de4,uVar4);
  func_0x0c596248(uVar2,0x148,0x58);
  uVar4 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar2,uVar4);
  FUN_0c87552c(uVar2,0x4788ff);
  func_0x0c595e50(uVar2,0xc67d1d9,7,0);
  func_0x0c596ac8(uVar2,iVar1,0xe,0,0x18);
  uVar4 = FUN_0c8753e0(param_2);
  uVar5 = FUN_0ca41974(0x2cc5f4f8);
  FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
  func_0x0c596248(uVar4,0x148,0x58);
  uVar5 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar4,uVar5);
  FUN_0c87552c(uVar4,0x1f1f1f);
  func_0x0c595e50(uVar4,0xc67d6b9,7,0);
  func_0x0c596ac8(uVar4,uVar2,0xe,0,8);
  uVar2 = FUN_0c8753e0(param_2);
  uVar5 = FUN_0ca41974(0x2cc5f518);
  FUN_0c8755f8(uVar2,0x2cbe8de4,uVar5);
  func_0x0c596248(uVar2,0x148,0x58);
  uVar5 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar2,uVar5);
  FUN_0c87552c(uVar2,0x1f1f1f);
  func_0x0c595e50(uVar2,0xc67d079,7,0);
  func_0x0c596ac8(uVar2,uVar4,0xe,0,8);
  func_0x0c595d88(param_2,4,0);
  return;
}


