// updateStatusBar @ 0xc6680f0  (thumb)

void updateStatusBar(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (piRam20107018 != (int *)0x0) {
      if (*piRam20107018 != 0) {
        func_0x0c596b38();
      }
      piVar1 = piRam20107018;
      *piRam20107018 = 0;
      func_0x0c596b38(piVar1);
      piRam20107018 = (int *)0x0;
    }
    return;
  }
  return;
}


