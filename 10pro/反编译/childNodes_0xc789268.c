// childNodes @ 0xc789268  (FUN_0c3a2658)

void childNodes(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = func_0x0c138fcc(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return;
    }
    func_0x0c21cde0(iRam2013c4f0 + 0x1810);
    iVar1 = func_0x0c788a30();
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(iVar1 + 0x184c) = param_1;
  return;
}


