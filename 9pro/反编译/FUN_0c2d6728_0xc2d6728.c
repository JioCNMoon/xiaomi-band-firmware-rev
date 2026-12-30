// FUN_0c2d6728 @ 0xc2d6728  (thumb)

void FUN_0c2d6728(void)

{
  undefined4 uVar1;
  char acStack_20 [8];
  char acStack_18 [8];
  
  FUN_0c2ea340(acStack_18,2);
  FUN_0c2ea340(acStack_20,1);
  cRam200abce4 = acStack_20[0];
  cRam200abce5 = acStack_18[0];
  FUN_0c06b0e8(6,0x2c6e2226);
  if (cRam200abce5 == '\x01') {
    (*pcRam200abc9c)();
    (*pcRam200ab9dc)();
    uVar1 = 0xc;
  }
  else {
    if (cRam200abce4 != '\x01') {
      return;
    }
    (*pcRam200abc9c)();
    (*pcRam200ab9dc)();
    uVar1 = 0xf;
  }
  (*pcRam200ab97c)(uVar1);
  return;
}


