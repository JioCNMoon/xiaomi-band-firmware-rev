// FUN_0c66923e @ 0xc66923e  (thumb)

void FUN_0c66923e(void)

{
  int *piVar1;
  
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


