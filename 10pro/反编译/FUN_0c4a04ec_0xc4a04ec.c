// FUN_0c4a04ec @ 0xc4a04ec  (thumb)

void FUN_0c4a04ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbac2cc,0x2cbac264,0x2cd250e0);
  if (*(short *)(param_1 + 8) == 0x1c2) {
    iVar2 = 3;
  }
  else {
    iVar2 = (uint)(*(short *)(param_1 + 8) == 0x1c3) << 1;
  }
  if ((iRam20112c74 == iVar2) && (cRam20112c6d == '\0')) {
    uRam200d3234 = 10;
    if (iRam20112c80 == 0) {
      FUN_0c130d20(6,0x2cbac2f4,0x2cbac264,0x2cd250e0);
      uVar1 = FUN_0c125c38(0x2cba8bd0);
      FUN_0c48c044(uVar1,3000);
      cRam20112c6d = '\x01';
    }
    else if (iRam20112c80 == 1) {
      FUN_0c130d20(6,0x2cbac308,0x2cbac264,0x2cd250e0,cRam20112c6c);
      if (cRam20112c6c != '\0') {
        if (cRam20112afc == '\x02') {
          FUN_0c31af80(0x2cb87440,1);
        }
        else if (cRam20112afc == '\x03') {
          FUN_0c31af80(0x2cbabe0c,1);
        }
        else if (cRam20112afc == '\x04') {
          FUN_0c31af80(0x2cbac31c,1);
        }
        cRam20112c6d = '\x01';
        FUN_0c31ae44(0x2cbabbb4,0);
      }
      uVar1 = FUN_0c125c38(0x2cba8be8);
      FUN_0c48c044(uVar1,3000);
    }
    else if (iRam20112c80 == 2) {
      FUN_0c130d20(6,0x2cbac340,0x2cbac264,0x2cd250e0);
      return;
    }
    FUN_0c130d20(6,0x2cbac364,0x2cbac264,0x2cd250e0);
    iRam20112c80 = iRam20112c80 + 1;
    if (iRam20112c7c != 0) {
      func_0x0c4c8c08();
      iRam20112c7c = 0;
    }
    iRam20112c7c = func_0x0c4c7ed0(&UNK_0c5610f1,1000,uRam20112c8c);
    return;
  }
  FUN_0c130d20(6,0x2cbac2e0,0x2cbac264,0x2cd250e0);
  uVar1 = FUN_0c125c38(0x2cba8c00);
  FUN_0c48c044(uVar1,3000);
  uRam200d3234 = 10;
  return;
}


