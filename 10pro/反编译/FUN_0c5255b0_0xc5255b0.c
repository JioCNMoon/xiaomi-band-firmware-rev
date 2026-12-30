// FUN_0c5255b0 @ 0xc5255b0  (thumb)

void FUN_0c5255b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam20118f00 != 0) {
    if (iRam20118f10 != 0) {
      func_0x0c4c8de8();
    }
    uRam20118df0 = 0;
    uRam20118def = 0;
    FUN_0c130d20(6,0x2cbc7e94,0x2cbc7e14,0x2cd2dfb0);
    iRam20118f10 = FUN_0c9a7244(iRam20118f00);
    FUN_0c9b68fc(iRam20118f00,1);
    iVar1 = iRam20118f10;
    uVar2 = FUN_0c125c38(0x2cbc8010);
    FUN_0c9a7260(iVar1,uVar2,1,0,0);
    if ((iRam20118f00 != 0) && (iRam20118f10 != 0)) {
      FUN_0c524c8c();
    }
    FUN_0c130d20(6,0x2cbc802c,0x2cbae980,0x2cd2dfc4);
    uVar2 = func_0x0c4c8f30(iRam20118f10);
    EsdTriggerSrc(uVar2,0);
    func_0x0c4c8628(uVar2,0x130,0x200007d1);
    uVar3 = FUN_0c125c38(0x2cbc8054);
    func_0x0c4c9490(uVar2,uVar3);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8ef0(uVar2,iRam20118f10,2,0,0x8c);
    uVar2 = func_0x0c4c81e0(iRam20118f10,0);
    func_0x0c4c8628(uVar2,0x150,0xf0);
    func_0x0c4c9188(uVar2,2,0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c83f0(uVar2,&UNK_0c5e5261,7,0);
    uVar2 = func_0x0c4c81e0(iRam20118f10,0);
    func_0x0c4c8628(uVar2,0x150,0xf0);
    func_0x0c4c9188(uVar2,5,0);
    func_0x0c4c83f8(uVar2,0);
    func_0x0c4c8770(uVar2,0);
    func_0x0c4c83f0(uVar2,&UNK_0c5e5261,7,1);
    uRam20118dee = 1;
    if (iRam20118ee4 == 0) {
      iRam20118ee4 = func_0x0c4c7ed0(&UNK_0c5e490d,3000,0);
      FUN_0c130d20(6,0x2cbc806c,0x2cbc7e14,0x2cd2dfc4);
      return;
    }
    func_0x0c4c80f0();
    FUN_0c130d20(6,0x2cbc8094,0x2cbc7e14,0x2cd2dfc4);
  }
  return;
}


