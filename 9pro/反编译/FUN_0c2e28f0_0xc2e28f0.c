//  @ 0xc2e28f0  (thumb)

void FUN_0c2e28f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uRam200d0b6c = uRam200d0b6c + 1;
  if (cRam200d0b66 == '\0') {
    if (cRam200bd454 == '\0') {
      uVar2 = 0x2c6e8522;
      uVar1 = 0x2c6e69b2;
    }
    else {
      func_0x0c1c2f3a(uRam200d087c,0xff04d900);
      cRam200d0b66 = '\x01';
      uVar1 = 0x2c6e69cf;
      uVar2 = 0x2c6e88af;
    }
    func_0x0c06b0e8(6,uVar1,0x2c6e6851,uVar2);
  }
  if (299 < uRam200d0b6c) {
    if (iRam200d0b68 != 0) {
      cRam200bd454 = '\0';
      func_0x0c06b0e8(6,0x2c6e69f9,0x2c6e6851,0x2c6e8a1e);
      func_0x0c1d8698(iRam200d0b68);
      iRam200d0b68 = 0;
    }
    uRam200d0b6c = 0;
    func_0x0c1c2cf2(uRam200d0ba4);
    uRam200d087c = 0;
    if ((cRam200d0b65 == '\0') || (cRam200d0b66 == '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    FUN_0c2dd6f0(3,uVar1);
    FUN_0c2dd6ca(0xe);
    func_0x0c06b0e8(6,0x2c6e696b,0x2c6e6851,0x2c6e8a1e);
  }
  return;
}


