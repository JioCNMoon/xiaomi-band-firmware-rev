// FUN_0c4aa204 @ 0xc4aa204  (thumb)

void FUN_0c4aa204(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (uint)bRam200e9e58;
  uVar3 = 1 << (param_2 & 0xff) & 0xffU | uVar2;
  bRam200e9e58 = (byte)uVar3;
  if (uVar2 != uVar3) {
    uVar3 = 24000000;
    *(uint *)(param_2 * 4 + 0x200e9e50) = param_1;
    uVar2 = uRam200e9e50;
    if (uRam200e9e50 < uRam200e9e54) {
      uVar2 = uRam200e9e54;
    }
    if (uVar2 < param_1) {
      uVar2 = param_1;
    }
    if (uVar2 < 0x16e3601) {
      uVar4 = 0xc000;
    }
    else {
      uVar3 = 48000000;
      if (uVar2 < 0x2dc6c01) {
        uVar4 = 0x4000;
      }
      else {
        uVar5 = param_2;
        iVar1 = func_0x0c434ad8();
        if (iVar1 != 0) goto LAB_0c4aa28e;
        uVar3 = 0xbb80000;
        uVar4 = 0xbb80000 / uVar2;
        if (uVar4 < 2) {
          uVar4 = 0x1000;
        }
        else {
          func_0x0c4349d0();
          uRam40300074 = uRam40300074 & 0xffffffcf | (uVar4 - 2) * 0x10;
          func_0x0c4347c8();
          uVar3 = 0xbb80000 / uVar4;
          uVar4 = 0;
        }
        while (uVar3 < uVar2) {
          func_0x0c434630(0x13,0x2c7ab131,0x2c7ab811,uVar2,uVar3,uVar5);
          FUN_0c064b8a(0x2c7ab7b7,0x414,0x2c7ab155);
LAB_0c4aa28e:
          uVar4 = 0x2000;
          uVar3 = 96000000;
        }
      }
    }
    func_0x0c434a18(uVar3);
    func_0x0c4349d0();
    uRam40300074 = uRam40300074 & 0xffff0fff | uVar4;
    if (param_2 == 0) {
      uRam40300060 = uRam40300060 | 0x400;
      uRam40300064 = uRam40300064 | 0x400;
    }
    else {
      uRam40300060 = uRam40300060 | 0x800;
      uRam40300064 = uRam40300064 | 0x800;
    }
    func_0x0c4347c8();
    (*(code *)0x27f6f1)(2);
    return;
  }
  return;
}


