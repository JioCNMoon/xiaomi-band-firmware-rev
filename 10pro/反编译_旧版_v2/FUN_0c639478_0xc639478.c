// FUN_0c639478 @ 0xc639478  (FUN_0c3a2658)

int FUN_0c639478(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c313318(param_1,0x2cc87dd4);
  if (iVar1 == 0) {
    func_0x0c12ab30(0x2cc0d2b4);
    iVar1 = -0x16;
  }
  else {
    iVar2 = func_0x0c313318(param_1,0x2cca7fb0);
    if (iVar2 == 0) {
      iVar2 = 0x2cb42b3c;
    }
    iVar3 = func_0x0c4c85b0(iVar1);
    iVar2 = func_0x0c314480(8,iVar1,iVar3 + 1,0,iVar2);
    if (iVar2 < 0) {
      func_0x0c12a810(0x2cc0d43c,iVar1);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


