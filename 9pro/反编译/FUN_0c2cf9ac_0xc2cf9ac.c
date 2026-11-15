//  @ 0xc2cf9ac  (thumb)

void FUN_0c2cf9ac(void)

{
  int iVar1;
  int iVar2;
  
  func_0x0c06b0e8(6,0x2c6de3ad,0x2c6e4987,0x2c6e0f65);
  iVar1 = iRam200d021c;
  if (cRam200d020e != '\0') {
    if (iRam200d021c == 0) {
      func_0x0c06b0e8(6,0x2c6de391,0x2c6e4987,0x2c6e0f65);
    }
    else {
      uRam200d02c4 = 0;
      iVar2 = FUN_0c2ccf70(uRam200d01b0);
      if (iVar2 == 0) {
        func_0x0c1c2cf2(iVar1);
        iRam200d0218 = iVar2;
        func_0x0c2d8468(iRam200d021c);
      }
      else if (iRam200d0218 != 0) {
        func_0x0c3c1ff2();
      }
    }
  }
  return;
}


