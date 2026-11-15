//  @ 0xc2b3008  (thumb)

void FUN_0c2b3008(int *param_1)

{
  int iVar1;
  char acStack_20 [12];
  
  iVar1 = *param_1;
  if (iVar1 == 0xc0004) {
    uRam200cf344 = 1;
    return;
  }
  if (iVar1 == 0xc0001) {
    if (iRam200cf374 == 0) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6d47c0,0x2c6af358,0x2c6d4b75,uRam200cf2d2);
    func_0x0c1c2cf2(iRam200cf374);
    uRam200cf340 = 0;
    FUN_0c2ac938();
    uRam200cf2d2 = 0;
    func_0x0c1e0c7c(&UNK_0c338ce5,0);
    func_0x0c2b85b0(iRam200cf374);
    if (iRam200cf374 != 0) {
      func_0x0c2b88cc();
    }
    func_0x0c2ea340(acStack_20,9);
    uRam200cf33c = acStack_20[0] == '\x01';
    if (!(bool)uRam200cf33c) {
      return;
    }
  }
  else {
    if (iVar1 != 0xc0005) {
      return;
    }
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200cf33c = (undefined1)iVar1;
  }
  FUN_0c2b2d1c();
  return;
}


