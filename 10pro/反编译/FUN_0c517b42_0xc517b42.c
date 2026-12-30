// FUN_0c517b42 @ 0xc517b42  (thumb)

void FUN_0c517b42(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  
  uRam2011817e = param_3;
  FUN_0c2239dc(0x20117d38);
  FUN_0c130d20(6,0x2cbc4438,0x2cbc3a54,0x2cd2d1d8);
  iVar1 = FUN_0c474c40();
  FUN_0c130d20(6,0x2cbc3c10,0x2cbc3c00,0x2cd2d1d8,iVar1);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbc4464,0x2cbc445c,0x2cd2d1d8,0);
    LOG10E(0x11);
  }
  func_0x0c4c93c0(param_2,10,0);
  iVar1 = FUN_0c3fb858();
  uVar2 = FUN_0c990c6c(param_2);
  FUN_0c990c9c(uVar2,0x78);
  FUN_0c990c88(uVar2,0x2cba0190);
  func_0x0c4c9188(uVar2,2,0,0x24);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c8628(uVar3,0x144,0x200007d1);
  if (iVar1 == 0x1c) {
    func_0x0c4c8628(uVar3,0x13a,0x200007d1);
  }
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = FUN_0c125c38(0x2cbc4488);
  func_0x0c4c9490(uVar3,uVar2);
  uVar2 = FUN_0c988474(param_2);
  func_0x0c4c8628(uVar2,0x144,0x50);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  FUN_0c988510(uVar2,uStack_28);
  func_0x0c4c8500(uVar2,100,0);
  func_0x0c4c89c0(uVar2,0x16,0x10);
  func_0x0c4c7c60(uVar2,0x16,0x10);
  func_0x0c4c80a0(uVar2,0x16,0x10);
  func_0x0c4c93c0(uVar2,0x16,0x10);
  uVar4 = FUN_0c125c38(0x2cbc449c);
  FUN_0c988688(uVar2,uVar4);
  uVar4 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar4);
  FUN_0c9885b4(uVar2,0xffffff);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x18);
  func_0x0c4c83f0(uVar2,&UNK_0c5d6545,7,0);
  return;
}


