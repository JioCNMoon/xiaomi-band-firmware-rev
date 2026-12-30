// FUN_0c16caf4 @ 0xc16caf4  (thumb)

void FUN_0c16caf4(uint param_1,undefined4 param_2,undefined4 param_3)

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
    iVar1 = func_0x0c4c79d8();
    if (iVar1 != 0) goto LAB_0c16cb50;
    uVar2 = 0xbb80000;
    uVar3 = 0xbb80000 / param_1;
    if (uVar3 < 2) {
      uVar3 = 0x100;
    }
    else {
      func_0x0c4c8818();
      uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar3 - 2) * 4;
      func_0x0c4c8bb0();
      uVar2 = 0xbb80000 / uVar3;
      uVar3 = 0;
    }
    while (uVar2 < param_1) {
      func_0x0c4c83c0(0x13,0x2ccce87b,0x2ccda55d,param_1,uVar2,param_2,param_3);
      FUN_0c124180(0x2ccda545,0x470,0x2ccce89f);
LAB_0c16cb50:
      uVar3 = 0x200;
      uVar2 = 96000000;
    }
  }
  func_0x0c4c7de0();
  func_0x0c4c8818();
  uRam40300074 = uRam40300074 & 0xfffff0ff | uVar3;
  uRam40300060 = uRam40300060 | 0x200;
  uRam40300064 = uRam40300064 | 0x200;
  func_0x0c4c8bb0();
  (*(code *)0x29d40d)(2);
  return;
}


