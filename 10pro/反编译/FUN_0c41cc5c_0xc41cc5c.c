// FUN_0c41cc5c @ 0xc41cc5c  (thumb)

void FUN_0c41cc5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_28;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d1e0);
  if (iRam2010e770 == 0) {
    FUN_0c130d20(3,0x2cb91420,0x2cb8e884,0x2cd1d1e0);
    return;
  }
  uRam2010e7b8 = 4;
  FUN_0c981584(0x1e0005,4,1);
  FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d1e0,uRam2010e7b8);
  uVar6 = (uint)bRam2010e571;
  FUN_0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1d1e0,uVar6);
  if (bRam2010e571 != 0) {
    bRam2010e571 = 0;
  }
  FUN_0c415aa0();
  if (iRam2010e79c != 0) {
    FUN_0c130d20(4,0x2cb915b8,0x2cb8e884,0x2cd1d1e0,uVar6);
    func_0x0c4c8c08(iRam2010e79c);
    iRam2010e79c = 0;
  }
  if (iRam2010e778 != 0) {
    FUN_0c130d20(4,0x2cb91458,0x2cb8e884,0x2cd1d1e0,uVar6);
    func_0x0c4c8c08(iRam2010e778);
    iRam2010e778 = 0;
  }
  FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d1e0,uRam2010e7b8);
  func_0x0c4c8a30(iRam2010e770);
  uVar1 = func_0x0c4c81e0(iRam2010e770,0);
  Dropdown();
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c91b0(uVar1,1);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb90cc4);
  func_0x0c4c9188(uVar2,2,0,0x2c);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar3,0x140,0x200007d1);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  uVar2 = Keyboard(0x2010d054);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c8830(uVar3,2,0);
  uVar2 = FUN_0c125c38(0x2cb90cf0);
  func_0x0c4c9490(uVar3,uVar2);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8628(uVar2,0x140,0x200007d1);
  func_0x0c4c83f8(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar4 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar2,uVar4,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar4 = FUN_0c125c38(0x2cb90d08);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  uVar3 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar3,0x144,0x58);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  func_0x0c4c8500(uVar3,100,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
  func_0x0c4c8cb8(uVar3,uStack_28,0);
  func_0x0c4c83f8(uVar3,0xff,0);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar3,uVar2,0);
  func_0x0c4c8830(uVar3,2,0);
  uVar2 = FUN_0c125c38(0x2cb90d24);
  FUN_0c988688(uVar3,uVar2);
  FUN_0c9885b4(uVar3,0xffffff);
  func_0x0c4c83f0(uVar3,&UNK_0c4dc051,7,0);
  func_0x0c4c93c0(uVar1,0x30,0);
  FUN_0c130d20(4,0x2cb915e0,0x2cb8e884,0x2cd1d1e0);
  iVar5 = Slot();
  if (iVar5 == 1) {
    return;
  }
  LOG10E(0x1d);
  return;
}


