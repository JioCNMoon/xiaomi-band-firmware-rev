// FUN_0c9d9464 @ 0xc9d9464  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d8ef6) */

void FUN_0c9d9464(int param_1)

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
    uVar3 = *(int *)((uint)bRam201273de * 0x10 + 0x2ce23e60) * 200;
    bVar4 = bRam201273dc | 1;
    bVar7 = bRam201273dc == bVar4;
    bRam201273dc = bVar4;
    if (bVar7) {
      return;
    }
    uVar6 = uVar3;
    if (uVar3 < uRam201273d8) {
      uVar6 = uRam201273d8;
    }
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    uRam201273d4 = uVar3;
    if (uVar6 < 0x16e3601) {
      uVar3 = 0xc000;
    }
    else if (uVar6 < 0x2dc6c01) {
      uVar3 = 0x4000;
    }
    else {
      iVar1 = func_0x0cbbb2c8();
      if (iVar1 == 0) {
        uVar5 = 0xbb80000;
        uVar3 = 0xbb80000 / uVar6;
        if (uVar3 < 2) {
          uVar3 = 0x1000;
        }
        else {
          func_0x0cbbb2f8();
          uRam40300074 = uRam40300074 & 0xffffffcf | (uVar3 - 2) * 0x10;
          func_0x0cbbae18();
          uVar5 = 0xbb80000 / uVar3;
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0x2000;
        uVar5 = 96000000;
      }
      if (uVar5 < uVar6) {
        func_0x0cbbadf0(0,0x2ce17699,0x2ce23d89,uVar6,uVar5,param_1);
        FUN_0ca3dfe4(0x2ce23d75,0x414,0x2ce176bd);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    func_0x0cbbb1c8();
    func_0x0cbbb2f8();
    uRam40300074 = uRam40300074 & 0xffff0fff | uVar3;
    uRam40300060 = uRam40300060 | 0x400;
    uRam40300064 = uRam40300064 | 0x400;
    func_0x0cbbae18();
  }
  else {
    iVar1 = *(int *)((uint)bRam201273df * 0xc + 0x2ce23da0);
    uVar3 = iVar1 * (uint)bRam201273dd * 0xc0;
    uVar8 = 0x2ce23da0;
    if (uVar3 < 0x16e3601) {
      uVar6 = 0xc00;
    }
    else if (uVar3 < 0x2dc6c01) {
      uVar6 = 0x400;
    }
    else {
      iVar2 = func_0x0cbbb2c8();
      if (iVar2 == 0) {
        uVar5 = 0xbb80000;
        uVar6 = 0xbb80000 / uVar3;
        if (uVar6 < 2) {
          uVar6 = 0x100;
        }
        else {
          func_0x0cbbb2f8();
          uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar6 - 2) * 4;
          func_0x0cbbae18();
          uVar5 = 0xbb80000 / uVar6;
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0x200;
        uVar5 = 96000000;
      }
      if (uVar5 < uVar3) {
        func_0x0cbbadf0(0,0x2ce17699,0x2ce23d5d,uVar3,uVar5,uVar8,iVar1);
        FUN_0ca3dfe4(0x2ce23d45,0x470,0x2ce176bd);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    func_0x0cbbb0b0();
    func_0x0cbbb2f8();
    uRam40300074 = uRam40300074 & 0xfffff0ff | uVar6;
    uRam40300060 = uRam40300060 | 0x200;
    uRam40300064 = uRam40300064 | 0x200;
    func_0x0cbbae18();
  }
  (*(code *)0x2a3321)(2);
  return;
}


