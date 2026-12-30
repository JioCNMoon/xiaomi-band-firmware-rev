// FUN_0c4177ec @ 0xc4177ec  (thumb)

void FUN_0c4177ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_140;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1c744);
  }
  else {
    if (iRam2010e440 != 0) {
      FUN_0c130d20(4,0x2cb8f844,0x2cb8e884,0x2cd1c744);
      func_0x0c4c8c08(iRam2010e440);
      iRam2010e440 = 0;
    }
    uRam2010e3ac = 3;
    FUN_0c130d20(4,0x2cb8f48c,0x2cb8e884,0x2cd1c690,3);
    FUN_0c6edfbc();
    FUN_0c4154a8();
    uRam2010e55d = 0;
    uRam2010e3ad = 1;
    FUN_0c130d20(4,0x2cb8f874,0x2cb8e884,0x2cd1c744,0x22c,cRam2010e55c);
    if (cRam2010e55c != '\0') {
      cRam2010e55c = '\0';
    }
    uStack_12c = 0x100;
    iVar1 = FUN_0c416b18(0);
    FUN_0c130d20(4,0x2cb8f89c,0x2cb8e884,0x2cd1c744,0x23c,iVar1);
    if (iVar1 != 0) {
      FUN_0c6f1a84();
      FUN_0c981584(0x1e0001,0,1);
      FUN_0c416adc(0);
      uRam2010e561 = 0;
    }
    uVar2 = __hwtimer_start_int(0x400d,auStack_128,&uStack_12c);
    func_0x0c4c8a30(param_1);
    uVar3 = FUN_0c125c38(0x2cb8ef6c);
    uVar3 = FUN_0c9a7260(param_1,uVar3,0,0,0);
    FUN_0c40a9a4(uVar3,0xffffff);
    func_0x0c4c8240(param_1,0);
    uVar3 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8628(uVar3,0x150,0x200007d1);
    func_0x0c4c9188(uVar3,2,0,0x38);
    func_0x0c4c8500(uVar3,0x30,0);
    func_0x0c4c91b0(uVar3,0x10);
    func_0x0c4c8fb8(uVar3,0,0);
    func_0x0c4c89c0(uVar3,0,0);
    func_0x0c4c7c60(uVar3,0,0);
    func_0x0c4c80a0(uVar3,0,0);
    func_0x0c4c93c0(uVar3,0,0);
    FUN_0c130d20(4,0x2cb8f8c4,0x2cb8e884,0x2cd1c744,uVar2);
    FUN_0c130d20(4,0x2cb8f8e0,0x2cb8e884,0x2cd1c744,uStack_12c,auStack_128);
    uVar2 = func_0x0c4c81e0(uVar3,0);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c83f8(uVar2,0xff,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c8500(uVar2,9,0);
    func_0x0c4c8628(uVar2,0x100);
    FUN_0c130d20(4,0x2cb8f6d4,0x2cb8e884,0x2cd1c744,cRam2010e388);
    if (cRam2010e388 != '\0') {
      cRam2010e388 = '\0';
    }
    uStack_134 = uStack_134 & 0xff000000;
    func_0x0c4c8cb8(uVar3,uStack_134,0);
    func_0x0c4c9188(uVar2,2,0,0x19);
    uStack_140 = uStack_140 & 0xff000000;
    uVar4 = func_0x0c4c90f0(uVar2);
    func_0x0c4c83e8(uVar4,0xf7);
    func_0x0c4c8560(uVar4,uStack_140);
    func_0x0c4c8198(uVar4,0xffffff);
    func_0x0c4c8e30(uVar4,0xff,0);
    func_0x0c4c9188(uVar4,9,0,0);
    func_0x0c4c7a58(uVar4,auStack_128,uStack_12c);
    func_0x0c4c7b10(uVar4,0xffffff,0);
    func_0x0c4c8770(uVar4,0,0);
    uVar4 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0x19);
    func_0x0c4c8830(uVar4,2,0);
    FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
    uVar2 = FUN_0c125c38(0x2cb8f914);
    func_0x0c4c9490(uVar4,uVar2);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    uVar2 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar2,0x2cb8f928);
    func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0xc);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4d6ef5,4,param_1);
    uRam2010e55e = 1;
    FUN_0c415874();
    FUN_0c41557c();
    if (iRam2010e448 != 0) {
      func_0x0c4c8c08();
      iRam2010e448 = 0;
    }
    iRam2010e448 = func_0x0c4c7ed0(&UNK_0c4d866d,500,0);
    if (iRam2010e44c != 0) {
      FUN_0c130d20(3,0x2cb8f5c0,0x2cb8e884,0x2cd1c744);
      FUN_0c9b2d64(iRam2010e44c,2);
      FUN_0c9b2c70(iRam2010e44c,90000);
      FUN_0c9b2e74(iRam2010e44c,1);
      FUN_0c9b2cbc(iRam2010e44c,2);
      FUN_0c9b2d10(iRam2010e44c,2);
    }
  }
  return;
}


