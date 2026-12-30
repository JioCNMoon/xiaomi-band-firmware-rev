// FUN_0c59775c @ 0xc59775c  (thumb)

void FUN_0c59775c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_3c;
  
  uRam2011eb60 = param_1;
  uRam2011eb64 = param_2;
  func_0x0c4c93c0(param_2,0x6e,0);
  iVar1 = FUN_0c31ae94(0x2cbe303c,0);
  iVar2 = FUN_0c31ae94(0x2cbe2ef8,0);
  uVar7 = uRam2011eb64;
  if (iVar1 == 0) {
    func_0x0c4c8a30(uRam2011eb64);
    iRam2011eb54 = iVar1;
    iRam2011eb58 = iVar1;
    iRam2011eb5c = iVar1;
    func_0x0c4c93c0(uVar7,0x6e,0);
    uVar3 = FUN_0c125c38(0x2cbe34a0);
    uVar3 = FUN_0c40a6c4(uVar7,uVar3,1,0,0);
    func_0x0c4c8960(uVar3,0x40000);
    uVar4 = func_0x0c4c81e0(uVar7,0);
    func_0x0c4c8628(uVar4,0xf0);
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c8770(uVar4,0,0);
    func_0x0c4c8500(uVar4,0x1c,0);
    func_0x0c4c89c0(uVar4,0,0);
    func_0x0c4c7c60(uVar4,0,0);
    func_0x0c4c80a0(uVar4,0,0);
    func_0x0c4c93c0(uVar4,0,0);
    func_0x0c4c91b0(uVar4,8);
    func_0x0c4c91b0(uVar4,0x10);
    uVar5 = func_0x0c4c90f0(uVar4);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c4c83e8(uVar5,0xcc);
    func_0x0c4c8560(uVar5,uStack_3c);
    func_0x0c4c8198(uVar5,0xffffff);
    func_0x0c4c7a58(uVar5,0x2cbe34ec,0x59);
    func_0x0c4c9188(uVar5,9,0,0);
    func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x14);
    uVar5 = func_0x0c4c8f30(uVar7);
    FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(uVar5,0);
    func_0x0c4c8420(uVar5,0x198);
    func_0x0c4c8a70(uVar5,0xdddddd,0);
    func_0x0c4c8830(uVar5,2,0);
    uVar6 = FUN_0c125c38(0x2cbe3a80);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0x18);
    uVar4 = FUN_0c9a7fe0(uVar7);
    uVar6 = FUN_0c125c38(0x2cbe2c30);
    FUN_0c9a80bc(uVar4,uVar6);
    func_0x0c4c8cb8(uVar4,0xffffff,0);
    func_0x0c4c8ef0(uVar4,uVar5,0xe,0,0x18);
    func_0x0c4c83f0(uVar4,&UNK_0c657a15,7,0);
    uVar7 = FUN_0c9a7fe0(uVar7);
    uVar5 = FUN_0c125c38(0x2cbe2a40);
    FUN_0c9a80bc(uVar7,uVar5);
    func_0x0c4c8cb8(uVar7,0xffffff,0);
    func_0x0c4c83f8(uVar7,0x19,0);
    func_0x0c4c8ef0(uVar7,uVar4,0xe,0,8);
    func_0x0c4c83f0(uVar7,&UNK_0c657a15,7,1);
    iVar1 = func_0x0c4c9578(uVar3);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c81d8();
      func_0x0c4c9550(uVar3,iVar1 + -1);
      return;
    }
    func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c740,0x2cb349dc);
  }
  else {
    if (iVar2 == 0) {
      FUN_0c596038();
      return;
    }
    FUN_0c597310(param_2);
  }
  return;
}


