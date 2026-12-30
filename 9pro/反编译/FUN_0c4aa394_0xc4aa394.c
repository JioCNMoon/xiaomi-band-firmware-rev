// FUN_0c4aa394 @ 0xc4aa394  (thumb)

void FUN_0c4aa394(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 24000000;
  if (param_1 < 0x16e3601) {
    uVar3 = 0xc00;
  }
  else {
    uVar2 = 48000000;
    if (param_1 < 0x2dc6c01) {
      uVar3 = 0x400;
    }
    else {
      iVar1 = func_0x0c434ad8();
      if (iVar1 != 0) goto LAB_0c4aa3f0;
      uVar2 = 0xbb80000;
      uVar3 = 0xbb80000 / param_1;
      if (uVar3 < 2) {
        uVar3 = 0x100;
      }
      else {
        func_0x0c4349d0();
        uRam40300074 = uRam40300074 & 0xfffffff3 | (uVar3 - 2) * 4;
        func_0x0c4347c8();
        uVar2 = 0xbb80000 / uVar3;
        uVar3 = 0;
      }
      while (uVar2 < param_1) {
        func_0x0c434630(0x13,0x2c7ab131,0x2c7ab7f9,param_1,uVar2,param_2,param_3);
        FUN_0c064b8a(0x2c7ab79f,0x470,0x2c7ab155);
LAB_0c4aa3f0:
        uVar3 = 0x200;
        uVar2 = 96000000;
      }
    }
  }
  func_0x0c434860(uVar2);
  func_0x0c4349d0();
  uRam40300074 = uRam40300074 & 0xfffff0ff | uVar3;
  uRam40300060 = uRam40300060 | 0x200;
  uRam40300064 = uRam40300064 | 0x200;
  func_0x0c4347c8();
  (*(code *)0x27f6f1)(2);
  return;
}


