// FUN_0c592204 @ 0xc592204  (thumb)

void FUN_0c592204(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  uint uStack_24;
  
  func_0x0c4c93c0(param_2,0x98,0);
  uRam2011ea08 = param_2;
  if (param_3 == 3) {
    uVar4 = FUN_0c125c38(0x2cbe2878);
    uVar4 = FUN_0c40a6c4(param_2,uVar4,1,0,0);
    func_0x0c4c8960(uVar4,0x40000);
    uVar5 = func_0x0c4c8f30(param_2);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8420(uVar5,0x172);
    uVar2 = FUN_0c125c38(0x2cbe2894);
    func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
    func_0x0c4c8830(uVar5,1,0);
    func_0x0c4c9188(uVar5,1,0x30,0x70);
    iVar1 = func_0x0c4c9578(uVar4);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar4,iVar1 + -1);
      return;
    }
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c350,0x2cb349dc);
  }
  else {
    if (param_3 == 4) {
      uVar4 = func_0x0c4c8d58(param_2,0);
      func_0x0c4c7fa0(uVar4,0x2cbe28b4);
      func_0x0c4c9188(uVar4,2,0,0x18);
      uVar4 = func_0x0c4c8f30(uRam2011ea08);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar4,0x194);
      uVar5 = FUN_0c125c38(0x2cbe28e4);
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9188(uVar4,1,0x24,0x80);
      uVar4 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
      func_0x0c4c8420(uVar4,0x172);
      uVar5 = FUN_0c125c38(0x2cbe28f8);
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
      uStack_28 = CONCAT13(uStack_28._3_1_,0xd90000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xd9d9);
      func_0x0c4c8a70(uVar4,uStack_28,0);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9188(uVar4,1,0x37,0xb2);
      uVar5 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c8628(uVar5,0xf0);
      func_0x0c4c8cb8(uVar5,0xffffff,0);
      func_0x0c4c8770(uVar5,0);
      func_0x0c4c8500(uVar5,0x1c,0);
      func_0x0c4c89c0(uVar5,0);
      func_0x0c4c7c60(uVar5,0);
      func_0x0c4c80a0(uVar5,0);
      func_0x0c4c93c0(uVar5,0);
      func_0x0c4c91b0(uVar5,8);
      func_0x0c4c91b0(uVar5,0x10);
      uVar2 = func_0x0c4c90f0(uVar5);
      uStack_24 = uStack_24 & 0xff000000;
      func_0x0c4c83e8(uVar2,200);
      func_0x0c4c8560(uVar2,uStack_24);
      func_0x0c4c8198(uVar2,0xffffff);
      func_0x0c4c7a58(uVar2,0x2cbe2910,0x59);
      func_0x0c4c9188(uVar2,9,0,0);
      func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0x14);
      uVar2 = func_0x0c4c8f30(param_2);
      func_0x0c4c8420(uVar2,0x140);
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      uVar3 = FUN_0c125c38(0x2cbe296c);
      func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
      func_0x0c4c8a70(uVar4,0xffffff,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8ef0(uVar2,uVar5,0xe,0,0x28);
      uVar4 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar4,0x2010cef8,0x7f,0);
      func_0x0c4c8420(uVar4,0x180);
      uVar5 = FUN_0c125c38(0x2cbe2984);
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x20);
      uVar5 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
      func_0x0c4c8420(uVar5,0x180);
      uVar2 = FUN_0c125c38(0x2cbe2994);
      func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
      func_0x0c4c8830(uVar5,2,0);
      func_0x0c4c8ef0(uVar5,uVar4,0xe,0,5);
      return;
    }
    if (param_3 == 5) {
      uVar4 = func_0x0c4c8f30(param_2);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c8420(uVar4,0x198);
      uVar5 = FUN_0c125c38(0x2cbe29a4);
      func_0x0c4c8d60(uVar4,0x2cb417c4,uVar5);
      func_0x0c4c8830(uVar4,2,0);
      func_0x0c4c9188(uVar4,1,0x30,0x89);
      uVar4 = FUN_0c9a7fe0(param_2);
      uVar5 = FUN_0c125c38(0x2cbe29b8);
      FUN_0c9a80bc(uVar4,uVar5);
      func_0x0c4c8cb8(uVar4,0xffffff,0);
      func_0x0c4c9188(uVar4,2,0,0x15a);
      func_0x0c4c83f0(uVar4,&UNK_0c65219d,7,0);
      return;
    }
  }
  return;
}


