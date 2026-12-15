// FUN_0c367880 @ 0xc367880  (thumb)

int FUN_0c367880(void)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_17c [368];
  
  func_0x0c596e18(acStack_17c,0,0x16b);
  iVar1 = FUN_0ca3e3b0(0x20102db4);
  if (iVar1 == 0) {
    FUN_0ca3e3ec();
    iVar1 = FUN_0c3676d8();
    return iVar1;
  }
  FUN_0ca3e3ec();
  FUN_0c367534(acStack_17c,0);
  if (acStack_17c[0] != '\0') {
    iVar1 = FUN_0ca284b8(acStack_17c,3,0x1b4);
    if (-1 < iVar1) {
      uRam20102eb8 = FUN_0ca27eb8(iVar1,2,0,0,2);
      iRam20102eb4 = iVar1;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc01020,*puVar2);
    return iVar1;
  }
  iVar1 = FUN_0c3676d8();
  return iVar1;
}


