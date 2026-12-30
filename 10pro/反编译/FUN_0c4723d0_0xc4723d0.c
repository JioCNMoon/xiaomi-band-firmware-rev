// FUN_0c4723d0 @ 0xc4723d0  (thumb)

void FUN_0c4723d0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8090(param_2);
  uVar1 = FUN_0c9a7244(param_2);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x150,0x1e0);
  func_0x0c4c8240(uVar1,3);
  func_0x0c4c93c0(uVar1,0x14,0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cba07bc);
  func_0x0c4c9188(uVar2,2,0,0x18);
  func_0x0c4c8090(uVar2);
  uVar3 = func_0x0c4c8f30(uVar1);
  uVar4 = FUN_0c125c38(0x2cba07e0);
  func_0x0c4c9490(uVar3,uVar4);
  FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c8e30(uVar3,0xff,0);
  func_0x0c4c8628(uVar3,0x12a,0x200007d1);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = func_0x0c4c8f30(uVar1);
  if (param_3 == 0) {
    uVar4 = FUN_0c125c38(0x2cba07f0);
    func_0x0c4c9490(uVar2,uVar4);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cba07fc);
    func_0x0c4c9490(uVar2,uVar4);
  }
  func_0x0c4c8420(uVar2,0x144);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  uStack_68 = CONCAT13(uStack_68._3_1_,0xe50000);
  uStack_68 = CONCAT22(uStack_68._2_2_,0xe5e5);
  func_0x0c4c8a70(uVar2,uStack_68,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  func_0x0c4c8090(uVar3);
  func_0x0c4c8090(uVar2);
  uVar3 = FUN_0c125c38(0x2cba0234);
  uVar3 = FUN_0c472340(uVar1,uVar3);
  func_0x0c4c83f0(uVar3,&UNK_0c5322d9,7,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  if (param_1 != 0) {
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8530(uVar1,0x144,0);
    FUN_0c465344(*(undefined4 *)(param_1 + 0x2c),0,auStack_60,0x40);
    func_0x0c4c9490(uVar1,auStack_60);
    FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
    uStack_64 = CONCAT13(uStack_64._3_1_,0x990000);
    uStack_64 = CONCAT22(uStack_64._2_2_,0x9999);
    func_0x0c4c8a70(uVar1,uStack_64,0);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x10);
    func_0x0c4c8ef0(uVar3,uVar1,0xe,0,0x18);
  }
  return;
}


