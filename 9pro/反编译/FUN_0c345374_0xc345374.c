// FUN_0c345374 @ 0xc345374  (thumb)

undefined4 FUN_0c345374(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c3413d0(7);
  if (iVar2 != 0) {
    uVar3 = FUN_0c3451e0(param_1);
    FUN_0c06b0e8(7,0x2c70092a,uVar3);
  }
  if (cRam200d5498 == '\0') {
    uVar3 = 0xfffffffb;
  }
  else {
    iVar2 = FUN_0c344650(param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c700982);
      }
    }
    else {
      cVar1 = FUN_0c323e18(&UNK_0c3a3ae1,iVar2 + 0xc,6);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar4 = FUN_0c3413d0(3);
      if (iVar4 != 0) {
        FUN_0c06b0e8(3,0x2c7009a1);
      }
      FUN_0c34125c(iVar2);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


