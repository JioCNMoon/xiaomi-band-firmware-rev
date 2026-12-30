// FUN_0c4aa860 @ 0xc4aa860  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4aa2de) */

void FUN_0c4aa860(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    uVar3 = *(int *)((uint)bRam200e9e5f * 0x10 + 0x2c7ab8e8) * 200;
    bVar6 = bRam200e9e58 | 1;
    bVar7 = bRam200e9e58 == bVar6;
    bRam200e9e58 = bVar6;
    if (bVar7) {
      return;
    }
    uVar4 = 24000000;
    uVar5 = uVar3;
    if (uVar3 < uRam200e9e54) {
      uVar5 = uRam200e9e54;
    }
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    uRam200e9e50 = uVar3;
    if (uVar5 < 0x16e3601) {
      uVar3 = 0xc000;
    }
    else {
      uVar4 = 48000000;
      if (uVar5 < 0x2dc6c01) {
        uVar3 = 0x4000;
      }
      else {
        iVar1 = func_0x0c434ad8();
        if (iVar1 != 0) goto LAB_0c4aa28e;
        uVar4 = 0xbb80000;
        uVar3 = 0xbb80000 / uVar5;
        if (uVar3 < 2) {
          uVar3 = 0x1000;
        }
        else {
          func_0x0c4349d0();
          uRam40300074 = uRam40300074 & 0xffffffcf | (uVar3 - 2) * 0x10;
          func_0x0c4347c8();
          uVar4 = 0xbb80000 / uVar3;
          uVar3 = 0;
        }
        while (uVar4 < uVar5) {
          func_0x0c434630(0x13,0x2c7ab131,0x2c7ab811,uVar5,uVar4,param_1);
          FUN_0c064b8a(0x2c7ab7b7,0x414,0x2c7ab155);
LAB_0c4aa28e:
          uVar3 = 0x2000;
          uVar4 = 96000000;
        }
      }
    }
    func_0x0c434a18(uVar4);
    func_0x0c4349d0();
    uRam40300074 = uRam40300074 & 0xffff0fff | uVar3;
    uRam40300060 = uRam40300060 | 0x400;
    uRam40300064 = uRam40300064 | 0x400;
    func_0x0c4347c8();
  }
  else {
    iVar1 = *(int *)((uint)bRam200e9e60 * 0xc + 0x2c7ab828);
    uVar3 = iVar1 * (uint)bRam200e9e5e * 0xc0;
    uVar8 = 0x2c7ab828;
    uVar5 = 24000000;
    if (uVar3 < 0x16e3601) {
      uVar4 = 0xc00;
    }
    else {
      uVar5 = 48000000;
      if (uVar3 < 0x2dc6c01) {
        uVar4 = 0x400;
      }
      else {
        iVar2 = func_0x0c434ad8();
        if (iVar2 != 0) goto LAB_0c4aa3f0;
        uVar5 = 0xbb80000;
        uVar4 = 0xbb80000 / uVar3;
        if (uVar4 < 2) {
          uVar4 = 0x100;
        }
        else {
          func_0x0c4349d0();
          uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar4 - 2) * 4;
          func_0x0c4347c8();
          uVar5 = 0xbb80000 / uVar4;
          uVar4 = 0;
        }
        while (uVar5 < uVar3) {
          func_0x0c434630(0x13,0x2c7ab131,0x2c7ab7f9,uVar3,uVar5,uVar8,iVar1);
          FUN_0c064b8a(0x2c7ab79f,0x470,0x2c7ab155);
LAB_0c4aa3f0:
          uVar4 = 0x200;
          uVar5 = 96000000;
        }
      }
    }
    func_0x0c434860(uVar5);
    func_0x0c4349d0();
    uRam40300074 = uRam40300074 & 0xfffff0ff | uVar4;
    uRam40300060 = uRam40300060 | 0x200;
    uRam40300064 = uRam40300064 | 0x200;
    func_0x0c4347c8();
  }
  (*(code *)0x27f6f1)(2);
  return;
}


