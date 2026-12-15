// misight @ 0xc69ba7d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misight(int param_1)

{
  int *piVar1;
  
  piVar1 = _DAT_0c69babc;
  if (param_1 != 0) {
    if (*_DAT_0c69babc != 0) {
      *(undefined1 *)(*_DAT_0c69babc + 4) = 0;
      func_0x0c5972e8();
      if (*piVar1 != 0) {
        func_0x0c596b38();
      }
      *piVar1 = 0;
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c69bac8,_DAT_0c69bac4,_DAT_0c69bac0);
  return;
}


