// FUN_0c16c968 @ 0xc16c968  (thumb)

void FUN_0c16c968(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (uint)bRam200fe474;
  uVar3 = 1 << (param_2 & 0xff) & 0xffU | uVar2;
  bRam200fe474 = (byte)uVar3;
  if (uVar2 != uVar3) {
    *(uint *)(param_2 * 4 + 0x200fe46c) = param_1;
    uVar2 = uRam200fe46c;
    if (uRam200fe46c < uRam200fe470) {
      uVar2 = uRam200fe470;
    }
    if (uVar2 < param_1) {
      uVar2 = param_1;
    }
    if (uVar2 < 0x16e3601) {
      uVar3 = 0xc000;
    }
    else if (uVar2 < 0x2dc6c01) {
      uVar3 = 0x4000;
    }
    else {
      uVar5 = param_2;
      iVar1 = func_0x0c4c79d8();
      if (iVar1 != 0) goto LAB_0c16c9f2;
      uVar4 = 0xbb80000;
      uVar3 = 0xbb80000 / uVar2;
      if (uVar3 < 2) {
        uVar3 = 0x1000;
      }
      else {
        func_0x0c4c8818();
        uRam40300074 = uRam40300074 & 0xffffffcf | (uVar3 - 2) * 0x10;
        func_0x0c4c8bb0();
        uVar4 = 0xbb80000 / uVar3;
        uVar3 = 0;
      }
      while (uVar4 < uVar2) {
        func_0x0c4c83c0(0x13,0x2ccce87b,0x2ccda589,uVar2,uVar4,uVar5);
        FUN_0c124180(0x2ccda575,0x414,0x2ccce89f);
LAB_0c16c9f2:
        uVar3 = 0x2000;
        uVar4 = 96000000;
      }
    }
    func_0x0c4c8320();
    func_0x0c4c8818();
    uRam40300074 = uRam40300074 & 0xffff0fff | uVar3;
    if (param_2 == 0) {
      uRam40300060 = uRam40300060 | 0x400;
      uRam40300064 = uRam40300064 | 0x400;
    }
    else {
      uRam40300060 = uRam40300060 | 0x800;
      uRam40300064 = uRam40300064 | 0x800;
    }
    func_0x0c4c8bb0();
    (*(code *)0x29d40d)(2);
    return;
  }
  return;
}


