// healthBloodDiastolicPressureKpa_6 @ 0xc750b20  (thumb)

int healthBloodDiastolicPressureKpa_6(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4a;
  undefined4 uStack_44;
  
  iVar2 = iRam2010d334;
  if (iRam2010d334 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda4fc,0x2cc87d98,0x2cc52434);
    return 0;
  }
  if (param_2 == 0) {
    func_0x0c596e18(&uStack_54,0,0x2c);
    uStack_4a = CONCAT22(0x28,(undefined2)uStack_4a);
    uStack_50 = 0x2cc88768;
    uStack_44 = 0xffffffff;
    cVar1 = *(char *)(iVar2 + 8);
    if (cVar1 == '\x02') {
      uStack_4a = 0x28002c;
      uStack_54 = 0x2cc87ef0;
    }
    else if (cVar1 == '\x03') {
      uStack_4a = 0x28001a;
      uStack_54 = 0x2cc87f18;
    }
    else if (cVar1 == '\x04') {
      uStack_4a = 0x2a0009;
      uStack_54 = 0x2cc87f40;
    }
    iRam2010d2b0 = FUN_0c87e950(param_1);
    FUN_0c87e98c(iRam2010d2b0,&uStack_54,1);
    func_0x0c596248(iRam2010d2b0,0x200007d1);
    func_0x0c597290(iRam2010d2b0,2,0);
    FUN_0c87ec34(iRam2010d2b0,0xc750351,0);
    FUN_0c87eca4(iRam2010d2b0);
    func_0x0c5974f0(iRam2010d2b0);
    return iRam2010d2b0;
  }
  if (param_2 == 1) {
    iVar2 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c596248(iVar2,0x130,0x200007d1);
    func_0x0c595d88(iVar2,0x10,0);
    if (iRam2010d2b0 != 0) {
      func_0x0c596ac8(iVar2,iRam2010d2b0,0xe,0,8);
    }
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda4dc,0x2cc87d98,0x2cbdead4);
    }
    else {
      uRam2010d2b8 = func_0x0c597170(iVar2);
      FUN_0c909364(uRam2010d2b8,0x20119e90,0xff,0);
      uStack_54 = CONCAT13(uStack_54._3_1_,0x666666);
      func_0x0c5966a0(uRam2010d2b8,uStack_54,0);
      func_0x0c596248(uRam2010d2b8,0x150,0x200007d1);
      func_0x0c595bc8(uRam2010d2b8,0x18,0);
      uVar3 = uRam2010d2b8;
      uVar6 = FUN_0ca41974(uRam2010d318);
      func_0x0c595c20(uVar3,uVar6);
      func_0x0c597290(uRam2010d2b8,1,0x24,0x18);
      FUN_0c750a84(iVar2,uRam2010d2b8);
      uRam2010d2c0 = func_0x0c597170(iVar2);
      FUN_0c909364(uRam2010d2c0,0x20119e90,0xff,0);
      func_0x0c5966a0(uRam2010d2c0,0x666666,0);
      func_0x0c596248(uRam2010d2c0,0x150,0x200007d1);
      func_0x0c595bc8(uRam2010d2c0,0x18,0);
      uVar3 = uRam2010d2c0;
      uVar6 = FUN_0ca41974(uRam2010d31c);
      func_0x0c595c20(uVar3,uVar6);
      func_0x0c596ac8(uRam2010d2c0,uRam2010d2b8,0xd,0,8);
      FUN_0c750a84(iVar2,uRam2010d2c0);
      uRam2010d2c8 = func_0x0c597170(iVar2);
      FUN_0c909364(uRam2010d2c8,0x20119e90,0xff,0);
      func_0x0c5966a0(uRam2010d2c8,0x666666,0);
      func_0x0c596248(uRam2010d2c8,0x150,0x200007d1);
      func_0x0c595bc8(uRam2010d2c8,0x18,0);
      func_0x0c596ac8(uRam2010d2c8,uRam2010d2c0,0xd,0,8);
      FUN_0c750a84(iVar2,uRam2010d2c8);
      uVar3 = uRam2010d2c8;
      if (*(char *)(iRam2010d334 + 8) == '\x02') {
        uVar6 = FUN_0ca41974(uRam2010d320);
        func_0x0c595c20(uVar3,uVar6);
        uRam2010d2d0 = func_0x0c597170(iVar2);
        FUN_0c909364(uRam2010d2d0,0x20119e90,0xff,0);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x660000);
        uStack_60 = CONCAT22(uStack_60._2_2_,0x6666);
        func_0x0c5966a0(uRam2010d2d0,uStack_60,0);
        func_0x0c596248(uRam2010d2d0,0x150,0x200007d1);
        func_0x0c595bc8(uRam2010d2d0,0x18,0);
        uVar3 = uRam2010d2d0;
        uVar6 = FUN_0ca41974(uRam2010d324);
        func_0x0c595c20(uVar3,uVar6);
        func_0x0c596ac8(uRam2010d2d0,uRam2010d2c8,0xd,0,8);
        FUN_0c750a84(iVar2,uRam2010d2d0);
      }
      else if (*(char *)(iRam2010d334 + 8) == '\x03') {
        uVar6 = FUN_0ca41974(uRam2010d328);
        func_0x0c595c20(uVar3,uVar6);
      }
      func_0x0c596078(iVar2,0xc);
    }
    func_0x0c5974f0(iVar2);
  }
  else {
    param_2 = param_2 + -2;
    if (7 < param_2) {
      return 0;
    }
    iVar2 = FUN_0c5f6ed4();
    func_0x0c596248(iVar2,0x148,0x70);
    uVar6 = *(undefined4 *)(param_2 * 4 + 0x2cdda684);
    uVar3 = FUN_0ca41974(uVar6);
    iVar4 = func_0x0c597140(uVar6,0x2cc87f68);
    if (iVar4 == 0) {
      uVar5 = FUN_0ca41974(0x2cc87f84);
    }
    else {
      uVar5 = 0;
    }
    FUN_0c5f6f20(iVar2,0,uVar3,uVar5,0,0,5);
    uVar3 = FUN_0c5f7a38(iVar2);
    if (iRam2010d2d8 != 0) {
      FUN_0c88e544(iRam2010d2d8,uVar3);
    }
    func_0x0c595e50(uVar3,0xc75065d,7,param_2);
    func_0x0c5964b8(uVar3,4);
    iVar4 = func_0x0c597140(iRam2010d334 + 0x24,uVar6);
    if (iVar4 != 0) {
      FUN_0c5f7a48(iVar2,0);
      return iVar2;
    }
    FUN_0c5f7a48(iVar2,1);
  }
  return iVar2;
}


