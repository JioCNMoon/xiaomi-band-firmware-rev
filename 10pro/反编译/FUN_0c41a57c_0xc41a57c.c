// FUN_0c41a57c @ 0xc41a57c  (thumb)

void FUN_0c41a57c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_120;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  FUN_0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1c930);
  iVar5 = iRam2010e738;
  if (iRam2010e738 != 0) {
    func_0x0c4c8a30(iRam2010e738);
    if (iRam2010e6e4 != 0) {
      FUN_0c130d20(4,0x2cb903d0,0x2cb8e884,0x2cd1c930);
      FUN_0c9b2cbc(iRam2010e6e4,2);
      FUN_0c9b2d10(iRam2010e6e4,2);
      FUN_0c9b2b6c(iRam2010e6e4,0);
    }
    uRam2010e730 = 3;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c908,3);
    uRam2010e674 = 1;
    uRam2010e675 = 0;
    uRam2010e6f0 = 0;
    iVar1 = Slot();
    if (iVar1 != 1) {
      LOG10E(0xe);
    }
    uVar2 = func_0x0c4c81e0(iVar5,0);
    Dropdown();
    func_0x0c4c89c0(uVar2,0);
    func_0x0c4c7c60(uVar2,0);
    func_0x0c4c80a0(uVar2,0);
    func_0x0c4c93c0(uVar2,0);
    uVar3 = func_0x0c4c8100(iVar5);
    func_0x0c4c8628(uVar2,uVar3,0x200007d1);
    uVar3 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x200007d1);
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar4 = Keyboard(0x2010d06c);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    uVar4 = FUN_0c125c38(0x2cb909cc);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c9188(uVar3,2,0,0x24);
    func_0x0c4c8980(auStack_118,0,0xff);
    ROW_REVERSE(auStack_118);
    uStack_1a = 0;
    iVar5 = func_0x0c4c9518(auStack_118,0x2cb86334);
    if ((iVar5 == 0) || (iVar5 = func_0x0c4c9518(auStack_118,0x2cb907c0), iVar5 == 0)) {
      func_0x0c4c9188(uVar3,2,0,0x24);
    }
    uVar4 = func_0x0c4c8f30(uVar2);
    func_0x0c4c8628(uVar4,0x144,0x200007d1);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,8);
    uVar3 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(uVar4,uVar3,0);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c8da0(uVar4,0xff,0);
    uVar3 = FUN_0c125c38(0x2cb909e4);
    func_0x0c4c9490(uVar4,uVar3);
    uVar3 = FUN_0c988474(uVar2);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0x18);
    func_0x0c4c8500(uVar3,100,0);
    uStack_120 = CONCAT13(uStack_120._3_1_,0x470000);
    uStack_120 = CONCAT22(uStack_120._2_2_,0x88ff);
    func_0x0c4c8cb8(uVar3,uStack_120,0);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar3,uVar4,0);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8da0(uVar3,0xff,0);
    uVar4 = FUN_0c125c38(0x2cb916a8);
    FUN_0c988688(uVar3,uVar4);
    func_0x0c4c83f0(uVar3,&UNK_0c4d9649,0);
    func_0x0c4c93c0(uVar2,0x24,0);
    FUN_0c6f1a84();
    FUN_0c130d20(4,0x2cb909f4,0x2cb8e884,0x2cd1c930);
    FUN_0c416adc(0);
    FUN_0c130d20(4,0x2cb8efcc,0x2cb8e884,0x2cd1c930,uRam2010e55c);
    uRam2010e55c = 1;
    FUN_0c130d20(4,0x2cb8eff4,0x2cb8e884,0x2cd1c930,1);
    uRam2010e561 = 0;
    FUN_0c981584(0x1e0001,0,1);
    FUN_0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c930);
    return;
  }
  FUN_0c130d20(3,0x2cb907e8,0x2cb8e884,0x2cd1c930);
  return;
}


