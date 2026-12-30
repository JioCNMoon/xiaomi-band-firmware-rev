// FUN_0c839e98 @ 0xc839e98  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c839ee8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c839e98(int param_1)

{
  bool bVar1;
  int *piVar2;
  
                    /* WARNING: Read-only address (ram,0x0c83a1b0) is written */
  _UNK_0c83a1b0 = 0x2cda913c;
  _UNK_0c83a1b8 = *(undefined4 *)(param_1 + 8);
  _UNK_0c83a1bc = *(int *)(param_1 + 0xc);
                    /* WARNING: Read-only address (ram,0x0c83a1b8) is written */
                    /* WARNING: Read-only address (ram,0x0c83a1bc) is written */
  if (_UNK_0c83a1bc != 0) {
    piVar2 = (int *)(_UNK_0c83a1bc + 4);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Read-only address (ram,0x0c83a1d0) is written */
    _UNK_0c83a1d0 = piVar2;
    return;
  }
  if (piVar2 != (int *)(param_1 + 0x10)) {
    if (*(code **)(*piVar2 + 8) == (code *)&UNK_0c8fa1ad) {
      _UNK_0c83a1d0 = (int *)FUN_0c689664(8);
      if (_UNK_0c83a1d0 != (undefined4 *)0x0) {
        *_UNK_0c83a1d0 = 0x2cda9118;
      }
    }
    else {
      _UNK_0c83a1d0 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
    }
                    /* WARNING: Read-only address (ram,0x0c83a1d0) is written */
    return;
  }
                    /* WARNING: Read-only address (ram,0x0c83a1d0) is written */
  _UNK_0c83a1d0 = (int *)&UNK_0c83a1c0;
  if (*(code **)(*piVar2 + 0xc) != (code *)&UNK_0c8fa1c5) {
    (**(code **)(*piVar2 + 0xc))(piVar2);
    return;
  }
                    /* WARNING: Read-only address (ram,0x0c83a1c0) is written */
  _UNK_0c83a1c0 = 0x2cda9118;
  return;
}


