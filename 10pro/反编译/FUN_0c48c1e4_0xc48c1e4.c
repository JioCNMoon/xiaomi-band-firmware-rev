// FUN_0c48c1e4 @ 0xc48c1e4  (thumb)

void FUN_0c48c1e4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 auStack_128 [63];
  undefined1 uStack_2a;
  
  if (*(char *)(param_3 + 6) != '\x01') {
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar2,0x2cb343d8);
    func_0x0c4c9188(uVar2,7,0xa0,0);
    uVar3 = Keyboard(0x2010d2e8);
    func_0x0c4c8e78(uVar2,uVar3,0);
    func_0x0c4c8da0(uVar2,0xff,0);
    uStack_134 = 0xbe;
    uStack_130 = 0x3c;
    uVar2 = 0x17;
    uStack_12c = 0;
    goto LAB_0c48c246;
  }
  uVar2 = FUN_0c9a7834();
  *param_3 = uVar2;
  func_0x0c4c8248(uVar2,0x14,0);
  iVar4 = FUN_0c3fb858();
  if (iVar4 == 0xe) {
    uVar2 = 0x6e;
  }
  else {
    uVar2 = 0x60;
  }
  func_0x0c4c8420(*param_3,uVar2);
  func_0x0c4c80e8(*param_3,0xe2);
  FUN_0c3ff898(*param_3,0x2010d090,0xff,0);
  FUN_0c9a7850(*param_3,0);
  FUN_0c9a7a08(*param_3,3);
  FUN_0c9a7b8c(*param_3,param_3 + 4,2);
  if (param_4 == 0) {
    param_4 = 0xb;
    uVar2 = 0;
  }
  else {
    uVar1 = param_4 - 0xd;
    if (10 < param_4 - 0xd) {
      if (param_4 != 0xc) {
        if (param_4 == 0x18) {
          param_4 = 0xb;
          uVar2 = 0;
        }
        else {
          param_4 = param_4 - 1;
          uVar2 = 0;
        }
        goto LAB_0c48c448;
      }
      uVar1 = 0xb;
    }
    param_4 = uVar1;
    uVar2 = 1;
  }
LAB_0c48c448:
  FUN_0c9a7cb8(*param_3,uVar2);
  (**(code **)(iRam200eb688 + 0x34))(param_2,*param_3);
  (**(code **)(iRam200eb688 + 0x38))(param_2,*param_3);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar2,0x2cb343d8);
  uVar3 = Keyboard(0x2010d2e8);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  func_0x0c4c8980(auStack_128,0,0xff);
  ROW_REVERSE(auStack_128);
  uStack_2a = 0;
  iVar4 = func_0x0c4c9518(auStack_128,0x2cb86344);
  if ((((iVar4 == 0) || (iVar4 = func_0x0c4c9518(auStack_128,0x2cb8634c), iVar4 == 0)) ||
      (iVar4 = func_0x0c4c9518(auStack_128,0x2cb8633c), iVar4 == 0)) ||
     (((iVar4 = func_0x0c4c9518(auStack_128,0x2cb89ab8), iVar4 == 0 ||
       (iVar4 = func_0x0c4c9518(auStack_128,0x2cb89af8), iVar4 == 0)) ||
      (iVar4 = func_0x0c4c9518(auStack_128,0x2cb89b78), iVar4 == 0)))) {
    func_0x0c4c9188(*param_3,7,0x10,0);
    func_0x0c4c9188(uVar2,7,0xd5,0);
    uStack_134 = 0xea;
    uStack_130 = 0x7d;
  }
  else {
    func_0x0c4c9188(*param_3,8,0xfffffff0,0);
    func_0x0c4c9188(uVar2,7,0x69,0);
    uStack_134 = 0x7d;
    uStack_130 = 0x10;
  }
  uStack_12c = 1;
  uVar2 = 0xc;
LAB_0c48c246:
  uVar3 = FUN_0c9a7834(param_1);
  param_3[1] = uVar3;
  FUN_0c3ff898(uVar3,0x2010d300,0xff,0);
  func_0x0c4c8248(param_3[1],2,0);
  func_0x0c4c8420(param_3[1],0x56);
  if (*(char *)(param_3 + 6) == '\x01') {
    FUN_0c9a7ca8(param_3[1],0);
  }
  FUN_0c9a7a08(param_3[1],3);
  FUN_0c9a7a80(param_3[1],uStack_12c,uVar2,1);
  FUN_0c9a7cb8(param_3[1],param_4);
  FUN_0c9a7850(param_3[1],1);
  func_0x0c4c9188(param_3[1],7,uStack_130,0);
  uVar2 = FUN_0c9a7834(param_1);
  param_3[2] = uVar2;
  FUN_0c3ff898(uVar2,0x2010d300,0xff,0);
  func_0x0c4c8248(param_3[2],2,0);
  func_0x0c4c8420(param_3[2],0x56);
  FUN_0c9a7a08(param_3[2],3);
  FUN_0c9a7a80(param_3[2],0,0x3b,1);
  FUN_0c9a7cb8(param_3[2],param_5);
  FUN_0c9a7850(param_3[2],1);
  func_0x0c4c9188(param_3[2],7,uStack_134,0);
  (**(code **)(iRam200eb688 + 0x34))(param_2,param_3[1]);
  (**(code **)(iRam200eb688 + 0x34))(param_2,param_3[2]);
  if (*(char *)(param_3 + 6) == '\x01') {
    (**(code **)(iRam200eb688 + 0x38))(param_2,*param_3);
    func_0x0c4c8518(*param_3,2);
  }
  else {
    (**(code **)(iRam200eb688 + 0x38))(param_2,param_3[1]);
    func_0x0c4c8518(param_3[1],2);
  }
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cba8c18);
  func_0x0c4c8960(uVar2,0x40000);
  func_0x0c4c8628(uVar2,0x130,0x20);
  func_0x0c4c9188(uVar2,2,0,0x68);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cba8c44);
  func_0x0c4c8960(uVar2,0x40000);
  func_0x0c4c8628(uVar2,0x130,0x20);
  func_0x0c4c9188(uVar2,5,0,0xffffff97);
  uVar2 = func_0x0c4c8f30(param_1);
  param_3[3] = uVar2;
  func_0x0c4c8628(uVar2,0x60,0x24);
  EsdRegActual(param_3[3],0);
  func_0x0c4c8830(param_3[3],2,0);
  func_0x0c4c9490(param_3[3],0x2cc124d0);
  func_0x0c4c9188(param_3[3],2,0,0x4b);
  auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0x270000);
  auStack_128[0] = CONCAT22(auStack_128[0]._2_2_,0x7af7);
  func_0x0c4c8a70(param_3[3],auStack_128[0],0);
  return;
}


