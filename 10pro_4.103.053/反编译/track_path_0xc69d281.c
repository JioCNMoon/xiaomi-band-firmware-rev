// track_path @ 0xc69d281  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_path(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c69d2c0;
  if (param_1 != 0) {
    if (*_DAT_0c69d2c0 != 0) {
      *(undefined1 *)(*_DAT_0c69d2c0 + 4) = 0;
      func_0x0c5972e8();
      if (*piVar1 != 0) {
        func_0x0c596b38();
      }
      *piVar1 = 0;
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c69d2cc,_DAT_0c69d2c8,_DAT_0c69d2c4);
  return;
}


