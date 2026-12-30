// FUN_0c48c5d0 @ 0xc48c5d0  (thumb)

void FUN_0c48c5d0(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_2 + 6) == '\x01') {
    uVar2 = FUN_0c9a7834();
    *param_2 = uVar2;
    func_0x0c4c8248(uVar2,0x14,0);
    func_0x0c4c8420(*param_2,0x60);
    func_0x0c4c80e8(*param_2,0xe2);
    FUN_0c3ff898(*param_2,0x2010d090,0xff,0);
    FUN_0c9a7850(*param_2,0);
    FUN_0c9a7a08(*param_2,3);
    FUN_0c9a7b8c(*param_2,param_2 + 4,2);
    if (param_3 == 0) {
      uVar2 = 0;
      uVar1 = 0xb;
    }
    else {
      uVar2 = 1;
      uVar1 = param_3 - 0xd;
      if (10 < param_3 - 0xd) {
        if (param_3 == 0xc) {
          uVar1 = 0xb;
        }
        else if (param_3 == 0x18) {
          uVar2 = 0;
          uVar1 = 0xb;
        }
        else {
          uVar2 = 0;
          uVar1 = param_3 - 1;
        }
      }
    }
    param_3 = uVar1;
    FUN_0c9a7cb8(*param_2,uVar2);
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar2,0x2cb343d8);
    uVar3 = Keyboard(0x2010d2e8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    ROW_REVERSE(&uStack_38);
    iVar5 = func_0x0c4c9518(&uStack_38,0x2cb86344);
    if ((((iVar5 == 0) || (iVar5 = func_0x0c4c9518(&uStack_38,0x2cb8634c), iVar5 == 0)) ||
        (iVar5 = func_0x0c4c9518(&uStack_38,0x2cb8633c), iVar5 == 0)) ||
       (((iVar5 = func_0x0c4c9518(&uStack_38,0x2cb89ab8), iVar5 == 0 ||
         (iVar5 = func_0x0c4c9518(&uStack_38,0x2cb89af8), iVar5 == 0)) ||
        (iVar5 = func_0x0c4c9518(&uStack_38,0x2cb89b78), iVar5 == 0)))) {
      func_0x0c4c9188(*param_2,7,0x10,0);
      func_0x0c4c9188(uVar2,7,0xd5,0);
      uVar2 = 0x7d;
      uStack_3c = 0xea;
    }
    else {
      func_0x0c4c9188(*param_2,8,0xfffffff0,0);
      func_0x0c4c9188(uVar2,7,0x69,0);
      uVar2 = 0x10;
      uStack_3c = 0x7d;
    }
    uVar3 = 0xc;
    uVar6 = 1;
  }
  else {
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar2,0x2cb343d8);
    func_0x0c4c9188(uVar2,7,0xa0,0);
    uVar3 = Keyboard(0x2010d2e8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    uVar2 = 0x3c;
    uVar3 = 0x17;
    uVar6 = 0;
    uStack_3c = 0xbe;
  }
  uVar4 = FUN_0c9a7834(param_1);
  param_2[1] = uVar4;
  FUN_0c3ff898(uVar4,0x2010d300,0xff,0);
  func_0x0c4c8248(param_2[1],2,0);
  func_0x0c4c8420(param_2[1],0x56);
  FUN_0c9a7a08(param_2[1],3);
  FUN_0c9a7a80(param_2[1],uVar6,uVar3,1);
  FUN_0c9a7cb8(param_2[1],param_3);
  FUN_0c9a7850(param_2[1],1);
  func_0x0c4c9188(param_2[1],7,uVar2,0);
  uVar2 = FUN_0c9a7834(param_1);
  param_2[2] = uVar2;
  FUN_0c3ff898(uVar2,0x2010d300,0xff,0);
  func_0x0c4c8248(param_2[2],2,0);
  func_0x0c4c8420(param_2[2],0x56);
  FUN_0c9a7a08(param_2[2],3);
  FUN_0c9a7a80(param_2[2],0,0x3b,1);
  FUN_0c9a7cb8(param_2[2],param_4);
  FUN_0c9a7850(param_2[2],1);
  func_0x0c4c9188(param_2[2],7,uStack_3c,0);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cba8c74);
  func_0x0c4c8628(uVar2,0x130,0x20);
  func_0x0c4c9188(uVar2,2,0,0x68);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cba8c9c);
  func_0x0c4c8628(uVar2,0x130,0x20);
  func_0x0c4c9188(uVar2,5,0,0xffffff97);
  uVar2 = func_0x0c4c8f30(param_1);
  param_2[3] = uVar2;
  func_0x0c4c8628(uVar2,0x60,0x24);
  EsdRegActual(param_2[3],0);
  func_0x0c4c8830(param_2[3],2,0);
  func_0x0c4c9490(param_2[3],0x2cc124d0);
  func_0x0c4c9188(param_2[3],2,0,0x4b);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x270000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0x7af7);
  func_0x0c4c8a70(param_2[3],uStack_38,0);
  return;
}


