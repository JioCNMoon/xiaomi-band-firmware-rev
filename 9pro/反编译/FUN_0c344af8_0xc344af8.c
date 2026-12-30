// FUN_0c344af8 @ 0xc344af8  (thumb)

undefined4 FUN_0c344af8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam200d5498 == '\0') {
    uVar3 = 0xfffffffb;
  }
  else {
    iVar2 = FUN_0c344650();
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c700316);
      }
    }
    else {
      cVar1 = FUN_0c323e18(&UNK_0c3ad5f9,iVar2 + 0xc,6);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c700335);
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


