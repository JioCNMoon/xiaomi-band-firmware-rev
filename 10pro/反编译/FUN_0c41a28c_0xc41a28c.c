// FUN_0c41a28c @ 0xc41a28c  (thumb)

void FUN_0c41a28c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  
  FUN_0c130d20(4,0x2cb86680,0x2cb8e884,0x2cd1c984);
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
    uVar2 = 1;
    uRam2010e730 = 1;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c908,1);
    FUN_0c4186ec();
    if (cRam2010e5f4 == '\0') {
      FUN_0c130d20(4,0x2cb90924,0x2cb8e884,0x2cd1c984,uVar2);
      uRam2010e572 = 1;
      FUN_0c130d20(4,0x2cb9094c,0x2cb8e884,0x2cd1c984);
      FUN_0c418188();
      FUN_0c4186ec();
    }
    else {
      FUN_0c130d20(4,0x2cb9097c,0x2cb8e884,0x2cd1c984,uVar2);
      uRam2010e572 = 0;
    }
    uVar2 = FUN_0c125c38(0x2cb909a4);
    FUN_0c40a6c4(param_1,uVar2,1,0,0);
    uVar2 = func_0x0c4c8f30(param_1);
    Parameter(uVar2,0);
    func_0x0c4c8a70(uVar2,0xffffff,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8bf8(uVar2,3);
    func_0x0c4c8628(uVar2,0x140,0x30);
    func_0x0c4c9188(uVar2,2,0,0x9a);
    FUN_0c3ff898(uVar2,0x2010d06c,0xff,0);
    func_0x0c4c8d60(uVar2,0x2cb417c4,0x2010e5f4);
    uVar2 = func_0x0c4c8f30(param_1);
    Parameter(uVar2,0);
    Outlook(uVar2,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_20,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8bf8(uVar2,3);
    func_0x0c4c8628(uVar2,0x140,0x30);
    func_0x0c4c9188(uVar2,2,0,0xd2);
    FUN_0c3ff898(uVar2,0x2010ce2c,0xff,0);
    func_0x0c4c8d60(uVar2,0x2cb417c4,0x2010e574);
    uVar2 = FUN_0c988474(param_1);
    func_0x0c4c8628(uVar2,0x144,0x58);
    func_0x0c4c8500(uVar2,100,0);
    func_0x0c4c9188(uVar2,2,0,0x11a);
    FUN_0c988510(uVar2,0x222222);
    Outlook(uVar2,0);
    uVar1 = FUN_0c125c38(0x2cb90820);
    FUN_0c988688(uVar2,uVar1);
    FUN_0c9885b4(uVar2,0xffffff);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4d9d05,7,0);
    FUN_0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c984);
    return;
  }
  FUN_0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1c984);
  return;
}


