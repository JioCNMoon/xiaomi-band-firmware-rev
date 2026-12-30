// FUN_0c4b0e74 @ 0xc4b0e74  (thumb)

void FUN_0c4b0e74(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    func_0x0c4c8a30();
    iRam201134dc = param_1;
    iRam201134e0 = param_1;
    func_0x0c4c8960(param_1,1);
    iVar4 = iRam201134e0;
    uVar1 = FUN_0c125c38(0x2cbaee04);
    uRam201134d8 = FUN_0c40a6c4(iVar4,uVar1,1,0,0);
    func_0x0c4c9188(uRam201134d8,1,0,0);
    uVar1 = FUN_0c9a7244(iRam201134e0);
    func_0x0c4c89c0(uVar1,0,0);
    func_0x0c4c7c60(uVar1,0,0);
    func_0x0c4c80a0(uVar1,0,0);
    func_0x0c4c93c0(uVar1,0,0);
    func_0x0c4c83f8(uVar1,0,0);
    func_0x0c4c8770(uVar1,0,0);
    func_0x0c4c8628(uVar1,0x150,0x1a8);
    func_0x0c4c9188(uVar1,2,0,0x38);
    func_0x0c4c80a0(uVar1,0,0);
    func_0x0c4c93c0(uVar1,0x20,0);
    func_0x0c4c84c8(uVar1,0xc);
    uVar2 = func_0x0c4c8f30(uVar1);
    EsdTriggerSrc(uVar2,0);
    func_0x0c4c8628(uVar2,0x148,0x200007d1);
    uVar3 = FUN_0c125c38(0x2cbaef24);
    func_0x0c4c9490(uVar2,uVar3);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c9188(uVar2,2,0,0xc);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c8830(uVar2,1,0);
    }
    else {
      func_0x0c4c8830(uVar2,3,0);
    }
    uVar1 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar1,0x144,0x50);
    FUN_0c988510(uVar1,0x4788ff);
    FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
    func_0x0c4c8500(uVar1,0x32,0);
    FUN_0c9885b4(uVar1,0xffffff);
    uVar3 = FUN_0c125c38(0x2cbaee04);
    FUN_0c988688(uVar1,uVar3);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c570771,7,0);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x20);
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd25e10,0x2cbcd084);
  return;
}


