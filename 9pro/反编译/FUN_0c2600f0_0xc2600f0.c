// FUN_0c2600f0 @ 0xc2600f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2600f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = _FUN_0c260134;
  if ((cRam200a79c8 == '\x01') && (iRam200cd84c != 0)) {
    FUN_0c1d8698(*_FUN_0c260134);
    iVar2 = iRam200cd84c;
    *puVar1 = 0;
    FUN_0c1c2784(iVar2);
    iRam200cd84c = 0;
    if (iRam200cd8b8 != 0) {
      FUN_0c1c2784();
      iRam200cd8b8 = 0;
    }
  }
  else {
    cRam200a79c8 = cRam200a79c8 + -1;
  }
  return;
}


