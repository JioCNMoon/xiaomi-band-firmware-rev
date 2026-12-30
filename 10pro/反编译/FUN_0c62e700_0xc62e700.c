// FUN_0c62e700 @ 0xc62e700  (thumb)

int FUN_0c62e700(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c62e3d0(*(undefined1 *)(param_1 + 1));
  if (iVar1 < 0) {
    FUN_0c62d438(param_1,0x2cc07134,*(undefined1 *)(param_1 + 1));
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_0c62e414();
    if (iVar2 == 0) {
      FUN_0c62d438(param_1,0x2cc07314);
      iVar1 = FUN_0c0f9e48(iVar1);
    }
    else {
      FUN_0c62d438(param_1,0x2cc07338);
      iVar1 = FUN_0c0f9e48(iVar1);
    }
    if (iVar1 < 0) {
      FUN_0c62d438(param_1,0x2cc0735c);
      return iVar1;
    }
  }
  return iVar1;
}


