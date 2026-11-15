// setInt8 @ 0xc29ec60  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setInt8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  iVar1 = iRam200ceef0;
  if (in_ZR == '\0') {
    uVar2 = func_0x0c435e6c();
    *unaff_r6 = uVar2;
    return;
  }
  if (unaff_r4 == 0x6c) {
    func_0x0c06b0e8(6,0x2c6cd263,0x2c6923b3,0x2c6cf818);
    if (iRam200ceee8 == 0) {
      func_0x0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6cf67b);
    }
    else {
      func_0x0c45fcd8();
    }
    FUN_0c29ec38();
    func_0x0c3b5ca0(uRam200ceee4);
    uRam200cef2c = 0;
    if (iRam200cef0c != 0) {
      func_0x0c1d8498();
      iRam200cef0c = 0;
    }
    if (iRam200ceefc != 0) {
      func_0x0c1d8498();
      iRam200ceefc = 0;
    }
    uRam200cee78 = 0;
    func_0x0c1e0c7c(&UNK_0c320859);
    return;
  }
  if (unaff_r4 == 0x69) {
    if (iRam200ceeec == 0) {
      iRam200ceeec = func_0x0c1f0028(0x21,0x2c6cba1f,param_3,0,0xb3);
    }
    if (param_1 == 0) {
      func_0x0c06b0e8(4,0x2c6cd1f5,0x2c6cd16f,0x2c6cf5d0);
    }
    else if (bRam200ceeda != param_1) {
      if (bRam200ceeda != 0) {
        FUN_0c29eaa0();
      }
      bRam200ceeda = (byte)param_1;
      func_0x0c1f1558(iRam200ceeec);
    }
    return;
  }
  if (iRam200ceef0 == 0) {
    func_0x0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6cf2c2);
  }
  else if (cRam200cef07 != '\0') {
    cRam200cef07 = '\0';
    *(undefined4 *)(unaff_r7 + 4) = 3;
    func_0x0c1f15e4(iVar1,unaff_r7 + 4,1);
  }
  return;
}


