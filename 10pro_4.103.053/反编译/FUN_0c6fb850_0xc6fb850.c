// FUN_0c6fb850 @ 0xc6fb850  (thumb)

undefined4
FUN_0c6fb850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,undefined4 param_6,byte *param_7,byte param_8,char param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  undefined8 uVar9;
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_5 == (char *)0x0) {
    cVar8 = '\0';
  }
  else {
    cVar8 = *param_5;
    if (cVar8 != '\0') {
      cVar8 = '\x01';
    }
  }
  if (param_7 == (byte *)0x0) {
    uStack_60 = param_7;
  }
  else {
    uStack_60 = (byte *)(uint)*param_7;
    if (uStack_60 != (byte *)0x0) {
      uStack_60 = (byte *)0x1;
    }
  }
  uVar1 = FUN_0c700164();
  FUN_0c700180(uVar1,param_2);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5964d0(uVar1,0xffffff,0);
  func_0x0c597208(uVar1,0x1d,0);
  uStack_50 = CONCAT13(uStack_50._3_1_,0xec0000);
  uStack_50 = CONCAT22(uStack_50._2_2_,0xecec);
  func_0x0c597760(uVar1,uStack_50,0);
  uVar2 = FUN_0c6fa3b0(uVar1);
  uVar3 = func_0x0c5965a8();
  func_0x0c5963e8(uVar3,param_3);
  func_0x0c597238(uVar3,0xc,0);
  FUN_0c70031c(uVar3,0x2a);
  func_0x0c595e38(uVar3,0x15e,0x17);
  uVar3 = func_0x0c597170(uVar2);
  func_0x0c5964c0(uVar3,0xec);
  func_0x0c596ca0(uVar3,0);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_4c = uStack_4c & 0xff000000;
  func_0x0c5966a0(uVar3,uStack_4c,0);
  func_0x0c595c20(uVar3,param_4);
  func_0x0c595e38(uVar3,0x10);
  func_0x0c5974f0(uVar3);
  uVar4 = func_0x0c597170(uVar2);
  func_0x0c596248(uVar4,0x120,0x2a);
  func_0x0c596ca0(uVar4,1);
  uVar5 = FUN_0c909348(0x2011a0d0);
  func_0x0c595d58(uVar4,uVar5,0);
  uStack_48 = uStack_48 & 0xff000000;
  func_0x0c5966a0(uVar4,uStack_48,0);
  if (cVar8 == '\0') {
    func_0x0c595c20(uVar4,0x2ccef414);
    func_0x0c596cf0(uVar4,1);
    func_0x0c596ac8(uVar4,uVar3,0xd,0,4);
    uVar5 = func_0x0c597170(uVar2);
    uVar4 = 8;
  }
  else {
    func_0x0c595c20(uVar4,param_5);
    func_0x0c596ac8(uVar4,uVar3,0xd,0,4);
    uVar5 = func_0x0c597170(uVar2);
    uVar4 = 0x36;
  }
  uVar6 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c5966a0(uVar5,param_10,0);
  func_0x0c596868(uVar5,0xff,0);
  func_0x0c595c20(uVar5,param_6);
  func_0x0c596ac8(uVar5,uVar3,0xd,0,uVar4);
  if (param_9 == '\0') {
    func_0x0c5964c0(uVar5,0x120);
    func_0x0c596ca0(uVar5,1);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c5964c0(uVar3,0x120);
    if (uStack_60 == (byte *)0x0) goto LAB_0c6fba36;
    func_0x0c5964c0(uVar3,0x120);
    uVar4 = FUN_0c909348(0x2011a0d0);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5966a0(uVar3,0x666666,0);
    func_0x0c596868(uVar3,0xb2,0);
    func_0x0c5973b8(uVar3,0x2cbe8de4,param_7);
    func_0x0c596ca0(uVar3,1);
    func_0x0c596ac8(uVar3,uVar5,0xd,0,0x1c);
    uVar3 = func_0x0c596200(uVar2);
    func_0x0c596308(uVar3,0x200ddf18,2);
    func_0x0c596670(uVar3,0);
    func_0x0c596710(uVar3,0,0);
    func_0x0c595b00(uVar3,0x19,0);
    func_0x0c597288(uVar3,1,0);
    func_0x0c596ac8(uVar3,uVar5,0xd,0,0xc);
    uVar3 = func_0x0c595bb0(uVar2);
    func_0x0c596248(uVar3,0x120,0x47);
    func_0x0c597288(uVar3,0,0);
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c596708(uVar3,0xff,0);
    func_0x0c5964d0(uVar3,0xffffff,0);
LAB_0c6fbe06:
    func_0x0c596cf0(uVar3,1);
  }
  else {
    if (uStack_60 == (byte *)0x0) {
      func_0x0c5964c0(uVar5,0x120);
      func_0x0c596ca0(uVar5,1);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar3,0x120);
LAB_0c6fba36:
      func_0x0c596248(uVar3,0);
      func_0x0c595c20(uVar3,0x2ccef414);
      func_0x0c596cf0(uVar3,1);
      uVar3 = func_0x0c596200(uVar2);
      func_0x0c596308(uVar3,0x200ddf18,2);
      func_0x0c596670(uVar3,0);
      uStack_3c = (uint)uStack_3c._3_1_ << 0x18;
      func_0x0c596710(uVar3,uStack_3c,0);
      func_0x0c595b00(uVar3,0x19,0);
      func_0x0c597288(uVar3,1,0);
      func_0x0c596cf0(uVar3,1);
      uVar3 = func_0x0c595bb0(uVar2);
      func_0x0c596248(uVar3,0x120,0x47);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c596708(uVar3,0xff,0);
      func_0x0c5964d0(uVar3,0xffffff,0);
      if (param_9 == '\0') goto LAB_0c6fbe06;
      func_0x0c596ac8(uVar3,uVar5,0xd,0,uStack_60);
    }
    else {
      func_0x0c5964c0(uVar5,0x200007d1);
      func_0x0c5974f0(uVar5);
      iVar7 = func_0x0c596de8(uVar5);
      if (0x120 < iVar7) {
        func_0x0c5964c0(uVar5,0x120);
      }
      func_0x0c596ca0(uVar5,1);
      uVar4 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar4,0x120);
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar3,0);
      func_0x0c5966a0(uVar4,0x404040,0);
      func_0x0c5973b8(uVar4,0x2cbe8de4,param_7);
      func_0x0c596ca0(uVar4,1);
      func_0x0c596ac8(uVar4,uVar5,0xd,0,4);
      uVar3 = func_0x0c596200(uVar2);
      func_0x0c596308(uVar3,0x200ddf18,2);
      func_0x0c596670(uVar3,0);
      uStack_3c = (uint)uStack_3c._3_1_ << 0x18;
      func_0x0c596710(uVar3,uStack_3c,0);
      func_0x0c595b00(uVar3,0x19,0);
      func_0x0c597288(uVar3,1,0);
      func_0x0c596cf0(uVar3,1);
      uVar3 = func_0x0c595bb0(uVar2);
      func_0x0c596248(uVar3,0x120,0x47);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c596708(uVar3,0xff,0);
      func_0x0c5964d0(uVar3,0xffffff,0);
      func_0x0c596ac8(uVar3,uVar4,0xd,0,0);
    }
    uVar4 = func_0x0c5970c0(uVar3);
    func_0x0c596248(uVar4,0x120,0x14);
    func_0x0c597478(uVar4,0,100);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xff0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x3900);
    func_0x0c5964d0(uVar4,uStack_2c,0x20000);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x6600);
    func_0x0c595b50(uVar4,uStack_30,0x20000);
    func_0x0c596580(uVar4,2,0x20000);
    func_0x0c596798(uVar4,0x2cc781a0,0);
    func_0x0c596680(uVar4,param_8,0);
    func_0x0c597238(uVar4,0x14,0);
    func_0x0c597238(uVar4,0x14,0x20000);
    func_0x0c597290(uVar4,2,0,0x30);
    uVar5 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar5,0x2cc781cc);
    func_0x0c597290(uVar5,2,0,0x11);
    uVar6 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar6,0x2cc781fc);
    func_0x0c597290(uVar6,3,0xfffffff7,0x1a);
    uVar4 = func_0x0c595bb0(uVar4);
    func_0x0c596248(uVar4,6);
    func_0x0c597238(uVar4,0x7fff,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0xff0000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0xffff);
    func_0x0c5964d0(uVar4,uStack_34,0);
    func_0x0c596f60(uVar4,0x66,0);
    func_0x0c597288(uVar4,0);
    func_0x0c597290(uVar4,2,0,0x37);
    if (param_8 < 0x32) {
      func_0x0c596cf0(uVar4,1);
    }
    else if (param_8 < 100) {
      func_0x0c5963e8(uVar5,0x2cc78450);
      func_0x0c597290(uVar5,2,0,4);
    }
    else {
      func_0x0c5963e8(uVar6,0x2cc78480);
      func_0x0c597290(uVar6,3,0xfffffff7,0xe);
    }
    uVar3 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar3,0x2cc77f54);
    func_0x0c5970e8(uVar3,0x1f);
    uVar9 = FUN_0ca9d338(param_8);
    uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9999999a,0x40019999);
    FUN_0ca9d09c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40280000);
    iVar7 = FUN_0ca9d96c();
    if (0xc5 < iVar7) {
      iVar7 = 0xc6;
    }
    func_0x0c596f08(uVar3,iVar7);
  }
  FUN_0c700604(uVar1,uVar2,0x10);
  return uVar1;
}


