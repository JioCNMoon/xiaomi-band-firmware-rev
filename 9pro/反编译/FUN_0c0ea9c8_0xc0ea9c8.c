//  @ 0xc0ea9c8  (thumb)

undefined4 FUN_0c0ea9c8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam200bab76 == '\0') {
    uVar2 = 0x2c64250e;
  }
  else {
    func_0x0c06b0e8(6,0x2c642534,0x2c7439c5,0x2c6460fa,uRam200a0918);
    iVar1 = func_0x0c0f115c(uRam200a0918);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 0x2c642551;
  }
  func_0x0c06b0e8(3,uVar2,0x2c7439c5,0x2c6460fa);
  return 0xffffffff;
}


