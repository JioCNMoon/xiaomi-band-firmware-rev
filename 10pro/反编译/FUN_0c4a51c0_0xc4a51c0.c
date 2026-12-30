// FUN_0c4a51c0 @ 0xc4a51c0  (thumb)

void FUN_0c4a51c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20112dfc != 0) {
    iVar1 = FUN_0c4ba2a4();
    iVar2 = func_0x0c4c86e0(iRam20112dfc,3);
    if ((iVar2 != 0) && (iVar3 = func_0x0c4c86d8(iVar2,0x2cdb9d6c), iVar3 != 0)) {
      if (iVar1 == 0) {
        func_0x0c4c8cb8(iVar2,0x222222,0);
      }
      else {
        func_0x0c4c8cb8(iVar2,0x277af7,0);
      }
    }
    iVar2 = func_0x0c4c86e0(iRam20112dfc,4);
    if ((iVar2 != 0) && (iVar3 = func_0x0c4c86d8(iVar2,0x2cdb9d6c), iVar3 != 0)) {
      if (iVar1 == 0) {
        func_0x0c4c8cb8(iVar2,0x277af7,0);
      }
      else {
        func_0x0c4c8cb8(iVar2,0x222222,0);
      }
    }
  }
  return;
}


