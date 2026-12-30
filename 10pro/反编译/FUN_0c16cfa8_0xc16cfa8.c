// FUN_0c16cfa8 @ 0xc16cfa8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c16ca40) */

void FUN_0c16cfa8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    uVar3 = *(int *)((uint)bRam200fe476 * 0x10 + 0x2ccda660) * 200;
    bVar4 = bRam200fe474 | 1;
    bVar7 = bRam200fe474 == bVar4;
    bRam200fe474 = bVar4;
    if (bVar7) {
      return;
    }
    uVar6 = uVar3;
    if (uVar3 < uRam200fe470) {
      uVar6 = uRam200fe470;
    }
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    uRam200fe46c = uVar3;
    if (uVar6 < 0x16e3601) {
      uVar3 = 0xc000;
    }
    else if (uVar6 < 0x2dc6c01) {
      uVar3 = 0x4000;
    }
    else {
      iVar1 = func_0x0c4c79d8();
      if (iVar1 != 0) goto LAB_0c16c9f2;
      uVar5 = 0xbb80000;
      uVar3 = 0xbb80000 / uVar6;
      if (uVar3 < 2) {
        uVar3 = 0x1000;
      }
      else {
        func_0x0c4c8818();
        uRam40300074 = uRam40300074 & 0xffffffcf | (uVar3 - 2) * 0x10;
        func_0x0c4c8bb0();
        uVar5 = 0xbb80000 / uVar3;
        uVar3 = 0;
      }
      while (uVar5 < uVar6) {
        func_0x0c4c83c0(0x13,0x2ccce87b,0x2ccda589,uVar6,uVar5,param_1);
        FUN_0c124180(0x2ccda575,0x414,0x2ccce89f);
LAB_0c16c9f2:
        uVar3 = 0x2000;
        uVar5 = 96000000;
      }
    }
    func_0x0c4c8320();
    func_0x0c4c8818();
    uRam40300074 = uRam40300074 & 0xffff0fff | uVar3;
    uRam40300060 = uRam40300060 | 0x400;
    uRam40300064 = uRam40300064 | 0x400;
    func_0x0c4c8bb0();
  }
  else {
    iVar1 = *(int *)((uint)bRam200fe477 * 0xc + 0x2ccda5a0);
    uVar3 = iVar1 * (uint)bRam200fe475 * 0xc0;
    uVar8 = 0x2ccda5a0;
    if (uVar3 < 0x16e3601) {
      uVar6 = 0xc00;
    }
    else if (uVar3 < 0x2dc6c01) {
      uVar6 = 0x400;
    }
    else {
      iVar2 = func_0x0c4c79d8();
      if (iVar2 != 0) goto LAB_0c16cb50;
      uVar5 = 0xbb80000;
      uVar6 = 0xbb80000 / uVar3;
      if (uVar6 < 2) {
        uVar6 = 0x100;
      }
      else {
        func_0x0c4c8818();
        uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar6 - 2) * 4;
        func_0x0c4c8bb0();
        uVar5 = 0xbb80000 / uVar6;
        uVar6 = 0;
      }
      while (uVar5 < uVar3) {
        func_0x0c4c83c0(0x13,0x2ccce87b,0x2ccda55d,uVar3,uVar5,uVar8,iVar1);
        FUN_0c124180(0x2ccda545,0x470,0x2ccce89f);
LAB_0c16cb50:
        uVar6 = 0x200;
        uVar5 = 96000000;
      }
    }
    func_0x0c4c7de0();
    func_0x0c4c8818();
    uRam40300074 = uRam40300074 & 0xfffff0ff | uVar6;
    uRam40300060 = uRam40300060 | 0x200;
    uRam40300064 = uRam40300064 | 0x200;
    func_0x0c4c8bb0();
  }
  (*(code *)0x29d40d)(2);
  return;
}


