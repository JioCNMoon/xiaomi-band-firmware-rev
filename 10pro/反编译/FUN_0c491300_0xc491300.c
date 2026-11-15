// FUN_0c491300 @ 0xc491300  (FUN_0c3a2658)

void FUN_0c491300(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    cVar1 = func_0x0c4c8310(param_1);
    if (cVar1 == '\0') {
      iVar2 = func_0x0c99b688(uRam20111f88);
      if (iVar2 == 0) {
        func_0x0c130d20(3,0x2cbaa1b0,0x2cba8be0,0x2cd2475c);
      }
      else {
        if (bRam200d2568 == 0) {
          func_0x0c67cee8();
        }
        else {
          func_0x0c67cf20();
        }
        bRam200d2568 = bRam200d2568 ^ 1;
        func_0x0c130d20(6,0x2cbaa168,0x2cba8be0,0x2cd2475c,bRam200d2568);
        isArray(iVar2,bRam200d2568);
      }
    }
  }
  return;
}


