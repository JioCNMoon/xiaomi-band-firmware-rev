//  @ 0xc2e1110  (thumb)

void FUN_0c2e1110(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  
  if (cRam200d09f8 != '\0') {
    uStack_20 = 0xf;
    uStack_1c = 4;
    func_0x0c4349f0(auStack_18,&uStack_20);
    iVar1 = func_0x0c2fe1b4(uRam200d0a60,0xa86,&uStack_1c);
    if (iVar1 < 0) {
      uVar2 = 0x2c6e61b8;
    }
    else {
      uVar2 = 0x2c6e61aa;
    }
    func_0x0c06b0e8(6,uVar2,0x2c6e6851,0x2c6e8ad3);
    func_0x0c093088(0x200d0a08);
    cRam200d09f8 = '\0';
  }
  if (iRam200d0a00 != 0) {
    func_0x0c1d8698();
    iRam200d0a00 = 0;
  }
  uRam200d0b94 = 0;
  uRam200d09f4 = 0;
  uRam200d09fc = 0;
  uRam200d0a04 = 0;
  uRam200d09f0 = 0;
  func_0x0c06b0e8(6,0x2c6e61c8,0x2c6e6851,0x2c6e860f);
  return;
}


