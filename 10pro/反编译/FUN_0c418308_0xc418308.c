// FUN_0c418308 @ 0xc418308  (thumb)

void FUN_0c418308(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;
  
  FUN_0c130d20(4,0x2cb8fcb8,0x2cb8e884,0x2cd1c7a4);
  uRam2010e3ad = 0;
  FUN_0c416adc(1);
  uRam200cf1b0 = 1;
  uRam2010e55e = 0;
  FUN_0c9b39e0(0x2cb905e8);
  uRam2010e3ac = 5;
  FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,5);
  if (iRam2010e448 != 0) {
    func_0x0c4c8c08();
    iRam2010e448 = 0;
  }
  if (iRam2010e444 != 0) {
    func_0x0c4c8c08();
    iRam2010e444 = 0;
  }
  iVar1 = FUN_0c418cc0();
  if (iVar1 != 0) {
    func_0x0c4c8a30();
    if (iRam2010e44c != 0) {
      FUN_0c130d20(3,0x2cb8fcd8,0x2cb8e884,0x2cd1c7a4);
      FUN_0c9b2d64(iRam2010e44c,2);
      FUN_0c9b2e74(iRam2010e44c,2);
      FUN_0c9b2cbc(iRam2010e44c,1);
      FUN_0c9b2d10(iRam2010e44c,1);
    }
    uVar2 = func_0x0c4c81e0(iVar1,0);
    chartDataSetsParse();
    func_0x0c4c89c0(uVar2,0);
    func_0x0c4c7c60(uVar2,0);
    func_0x0c4c80a0(uVar2,0);
    func_0x0c4c93c0(uVar2,0);
    uVar3 = func_0x0c4c8100(iVar1);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8628(uVar2,uVar3,0x200007d1);
    func_0x0c4c8a30(uVar2);
    uVar3 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar3,0x2cb8fd14);
    func_0x0c4c9188(uVar3,2,0,0x30);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar4,0x140,0x200007d1);
    uVar5 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    uVar5 = FUN_0c125c38(0x2cb8fd3c);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x14);
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,8);
    uVar4 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    uVar4 = FUN_0c125c38(0x2cb8fd48);
    func_0x0c4c9490(uVar3,uVar4);
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar3,0);
    func_0x0c4c8830(uVar4,2,0);
    uVar3 = FUN_0c125c38(0x2cb8fd60);
    func_0x0c4c9490(uVar4,uVar3);
    uVar3 = FUN_0c988474(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x18);
    func_0x0c4c8500(uVar3,100,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x470000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
    func_0x0c4c8cb8(uVar3,uStack_1c,0);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    Outlook(uVar3,0);
    uVar4 = FUN_0c125c38(0x2cb916a8);
    FUN_0c988688(uVar3,uVar4);
    func_0x0c4c83f0(uVar3,&UNK_0c4d70b1,7,0);
    func_0x0c4c93c0(uVar2,0xf,0);
    FUN_0c415874();
    FUN_0c41554c();
    iVar1 = Slot();
    if (iVar1 != 1) {
      LOG10E(0xe);
    }
    FUN_0c418188();
    FUN_0c981584(0x1e0001,1);
  }
  return;
}


