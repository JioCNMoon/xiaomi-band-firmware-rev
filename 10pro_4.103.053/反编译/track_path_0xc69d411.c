// track_path @ 0xc69d411  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void track_path(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = _DAT_0c69d45c;
  if (param_1 != 0) {
    piVar2 = (int *)*_DAT_0c69d45c;
    if (piVar2 != (int *)0x0) {
      *(undefined1 *)(piVar2 + 2) = 0;
      if (*piVar2 != 0) {
        func_0x0c596b38();
        piVar2 = (int *)*piVar1;
      }
      *piVar2 = 0;
      func_0x0c5972e8(param_1);
      if (*piVar1 != 0) {
        func_0x0c596b38();
      }
      *piVar1 = 0;
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c69d468,_DAT_0c69d464,_DAT_0c69d460);
  return;
}


