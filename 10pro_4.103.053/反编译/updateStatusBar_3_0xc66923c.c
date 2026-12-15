// updateStatusBar_3 @ 0xc66923c  (thumb)

void updateStatusBar_3(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (piRam20107020 != (int *)0x0) {
      if (*piRam20107020 != 0) {
        func_0x0c596b38();
      }
      piVar1 = piRam20107020;
      *piRam20107020 = 0;
      func_0x0c596b38(piVar1);
      piRam20107020 = (int *)0x0;
    }
    return;
  }
  return;
}


