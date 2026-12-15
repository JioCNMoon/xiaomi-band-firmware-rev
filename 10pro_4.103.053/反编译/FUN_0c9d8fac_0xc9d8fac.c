// FUN_0c9d8fac @ 0xc9d8fac  (thumb)

void FUN_0c9d8fac(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 < 0x16e3601) {
    uVar3 = 0xc00;
  }
  else if (param_1 < 0x2dc6c01) {
    uVar3 = 0x400;
  }
  else {
    iVar1 = func_0x0cbbb2c8();
    if (iVar1 == 0) {
      uVar2 = 0xbb80000;
      uVar3 = 0xbb80000 / param_1;
      if (uVar3 < 2) {
        uVar3 = 0x100;
      }
      else {
        func_0x0cbbb2f8();
        uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar3 - 2) * 4;
        func_0x0cbbae18();
        uVar2 = 0xbb80000 / uVar3;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0x200;
      uVar2 = 96000000;
    }
    if (uVar2 < param_1) {
      func_0x0cbbadf0(0,0x2ce17699,0x2ce23d5d,param_1,uVar2,param_2,param_3);
      FUN_0ca3dfe4(0x2ce23d45,0x470,0x2ce176bd);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  func_0x0cbbb0b0();
  func_0x0cbbb2f8();
  uRam40300074 = uRam40300074 & 0xfffff0ff | uVar3;
  uRam40300060 = uRam40300060 | 0x200;
  uRam40300064 = uRam40300064 | 0x200;
  func_0x0cbbae18();
  (*(code *)0x2a3321)(2);
  return;
}


