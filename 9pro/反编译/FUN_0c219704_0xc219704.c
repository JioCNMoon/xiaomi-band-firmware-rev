// FUN_0c219704 @ 0xc219704  (thumb)

void FUN_0c219704(int param_1)

{
  short sVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 8);
  if ((((uVar2 - 9 < 3) || (uVar2 == 0x12)) &&
      (sVar1 = *(short *)(*(int *)(param_1 + 0xc) + 0x14), sVar1 < 0x151)) && (uVar2 != 0xb)) {
    if (uVar2 == 10) {
      if ((sVar1 == 0) || (sVar1 == 0x150)) {
        FUN_0c2172fc();
        FUN_0c21759c();
      }
    }
    else if (uVar2 == 9) {
      if (iRam200cad6c != 0) {
        FUN_0c06b0e8(6,0x2c69a59b,0x2c6c9139,0x2c69bd38);
        FUN_0c1d8698(iRam200cad6c);
        iRam200cad6c = 0;
      }
      if (sVar1 == 0) {
        FUN_0c219648();
      }
      else {
        if (sVar1 != 0x150) {
          return;
        }
        FUN_0c219648();
        if (cRam200cad74 == '\0') {
          FUN_0c2172c0();
          cRam200cad74 = 1;
          return;
        }
      }
      FUN_0c2175c0();
      FUN_0c2172c0();
    }
    else if (uVar2 == 0x12) {
      FUN_0c1d97ec(3,0x2c69a5b6,0xdc,0x2c69c18b,0x2c697b03);
    }
  }
  return;
}


