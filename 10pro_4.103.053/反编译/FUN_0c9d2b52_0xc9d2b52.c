// FUN_0c9d2b52 @ 0xc9d2b52  (thumb)

undefined4 FUN_0c9d2b52(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar4 = (uint)bRam201271fc;
    func_0x0cbbadf0(0x44,0x2ce1674d,0x2ce1ddc8,param_1,*(undefined1 *)(param_1 * 0x14 + 0x2012710c),
                    uVar4);
    uVar3 = func_0x0cbbb2f8();
    uVar6 = 0;
    do {
      if ((param_1 != (uVar6 & 0xff)) && (*(byte *)(uVar6 * 0x14 + 0x2012710c) - 1 < 2)) {
        func_0x0cbbae18(uVar3);
        func_0x0cbbadf0(0x43,0x2ce167f0,0x2ce1ddc8,uVar6,*(undefined1 *)(uVar6 * 0x14 + 0x2012710c),
                        uVar4);
        return 0xfffffff0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0xc);
    iVar5 = param_1 * 0x14;
    *(undefined1 *)(iVar5 + 0x2012710c) = 3;
    bVar1 = bRam201271fc;
    *(undefined4 *)(iVar5 + 0x20127110) = 0;
    *(undefined4 *)(iVar5 + 0x20127114) = 0;
    *(undefined4 *)(iVar5 + 0x20127118) = 0;
    if (bVar1 != 0) {
      bRam201271fc = 0;
      FUN_0c9e0708(0);
      FUN_0c9e0708(1);
      func_0x0cbbb438();
      func_0x0cbbb158(0);
      func_0x0cbbb158(1);
      func_0x0cbbb270();
      FUN_0c9d05da();
      uRam20127108 = 0;
      func_0x0cbbb280(3);
    }
    uVar2 = 0;
    *(undefined1 *)(param_1 * 0x14 + 0x2012710c) = 0;
    FUN_0c9defee(1);
    func_0x0cbbae18(uVar3);
  }
  else {
    func_0x0cbbadf0(0x41,0x2ce1673c,0x2ce1ddc8,param_4,param_1,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


