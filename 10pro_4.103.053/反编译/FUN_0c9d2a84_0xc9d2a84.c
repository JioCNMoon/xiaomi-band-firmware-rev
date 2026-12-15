// FUN_0c9d2a84 @ 0xc9d2a84  (thumb)

undefined4 FUN_0c9d2a84(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 < 0xc) {
    func_0x0cbbadf0(0x45,0x2ce1678d,0x2ce1dddd,param_1,*(undefined1 *)(param_1 * 0x14 + 0x2012710c),
                    uRam201271fc,param_2);
    iVar1 = func_0x0cbbaf18();
    if (param_2 < 0xfa00000) {
      uVar2 = FUN_0ca9dd58(param_2 << 0xe,param_2 >> 0x12,1000,0);
    }
    else {
      uVar2 = 0xffffffff;
    }
    while (iVar3 = FUN_0c9defdc(1), iVar3 == 0) {
      if ((param_2 == 0) || (iVar3 = func_0x0cbbaf18(), uVar2 <= (uint)(iVar3 - iVar1))) {
        func_0x0cbbadf0(0x43,0x2ce167c2,0x2ce1dddd,param_1,param_2);
        return 0xffffff92;
      }
      func_0x0cbbb060(1000);
    }
    uVar4 = func_0x0cbbb2f8();
    uVar5 = FUN_0c9d290c(param_1);
    FUN_0c9defee(1);
    func_0x0cbbae18(uVar4);
  }
  else {
    func_0x0cbbadf0(0x41,0x2ce1673c,0x2ce1dddd);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


