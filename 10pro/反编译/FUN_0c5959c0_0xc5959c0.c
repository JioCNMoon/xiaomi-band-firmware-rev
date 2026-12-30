// FUN_0c5959c0 @ 0xc5959c0  (thumb)

void FUN_0c5959c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  func_0x0c4c93c0(param_2,0x98,0);
  uRam2011eb40 = param_2;
  if (param_3 == 6) {
    uVar1 = FUN_0c125c38(0x2cbe2878);
    uVar1 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
    func_0x0c4c8960(uVar1,0x40000);
    uVar2 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar2,0x198);
    uVar3 = FUN_0c125c38(0x2cbe344c);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,1,0);
    func_0x0c4c9188(uVar2,1,0x30,0x70);
    iVar5 = func_0x0c4c9578(uVar1);
    if (iVar5 != 0) {
      iVar5 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar1,iVar5 + -1);
      return;
    }
  }
  else {
    if (param_3 == 7) {
      uVar1 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar1,0x2cbe3470);
      func_0x0c4c9188(uVar1,2,0,0x18);
      uVar1 = func_0x0c4c8f30(uRam2011eb40);
      FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar1,0x194);
      uVar2 = FUN_0c125c38(0x2cbe34a0);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,1,0x24,0x80);
      uVar1 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
      func_0x0c4c8420(uVar1,0x172);
      uVar2 = FUN_0c125c38(0x2cbe34b8);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xd90000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0xd9d9);
      func_0x0c4c8a70(uVar1,uStack_34,0);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,1,0x37,0xb2);
      uVar2 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar2,0x194);
      uVar3 = FUN_0c125c38(0x2cbe34d4);
      func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9188(uVar2,1,0x24,0x106);
      uVar3 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c8628(uVar3,0xf0);
      func_0x0c4c8cb8(uVar3,0xffffff,0);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c8500(uVar3,0x1c,0);
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      func_0x0c4c91b0(uVar3,8);
      func_0x0c4c91b0(uVar3,0x10);
      uVar4 = func_0x0c4c90f0(uVar3);
      uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
      uStack_2c = uStack_2c & 0xff000000;
      func_0x0c4c83e8(uVar4,200);
      func_0x0c4c8560(uVar4,uStack_2c);
      func_0x0c4c8198(uVar4,uStack_30);
      func_0x0c4c7a58(uVar4,0x2cbe34ec,0x59);
      func_0x0c4c9188(uVar4,9,0,0);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x14);
      uVar2 = func_0x0c4c8f30(param_2);
      func_0x0c4c8420(uVar2,0x172);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      uVar4 = FUN_0c125c38(0x2cbe296c);
      func_0x0c4c8d60(uVar2,0x2cb417c4,uVar4);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0x28);
      uVar1 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
      uStack_40 = CONCAT13(uStack_40._3_1_,0x990000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x9999);
      func_0x0c4c8a70(uVar1,uStack_40,0);
      func_0x0c4c8420(uVar1,0x180);
      uVar3 = FUN_0c125c38(0x2cbe2984);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar3);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x20);
      uVar2 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar2,0x180);
      uVar3 = FUN_0c125c38(0x2cbe3548);
      func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,5);
      return;
    }
    if (param_3 != 8) {
      if (param_3 != 9) {
        return;
      }
      uVar1 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar1,0x198);
      uVar2 = FUN_0c125c38(0x2cbe35bc);
      func_0x0c4c8d60(uVar1,0x2cb417c4,uVar2);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,1,0x30,0x89);
      uVar1 = FUN_0c9a7fe0(param_2);
      uVar2 = FUN_0c125c38(0x2cbe29b8);
      FUN_0c9a80bc(uVar1,uVar2);
      func_0x0c4c8cb8(uVar1,0xffffff,0);
      func_0x0c4c9188(uVar1,2,0,0x15a);
      func_0x0c4c83f0(uVar1,&UNK_0c655959,7,0);
      return;
    }
    uVar1 = FUN_0c125c38(0x2cbe355c);
    uVar1 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
    func_0x0c4c8960(uVar1,0x40000);
    uVar2 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar2,0x198);
    uVar3 = FUN_0c125c38(0x2cbe357c);
    func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
    func_0x0c4c8830(uVar2,1,0);
    func_0x0c4c9188(uVar2,1,0x30,0x70);
    uVar3 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
    func_0x0c4c8a70(uVar3,uStack_30,0);
    func_0x0c4c8420(uVar3,0x180);
    uVar4 = FUN_0c125c38(0x2cbe3598);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar4);
    func_0x0c4c8830(uVar3,1,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    iVar5 = func_0x0c4c9578(uVar1);
    if (iVar5 != 0) {
      iVar5 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar1,iVar5 + -1);
      return;
    }
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c6c0,0x2cb349dc);
  return;
}


