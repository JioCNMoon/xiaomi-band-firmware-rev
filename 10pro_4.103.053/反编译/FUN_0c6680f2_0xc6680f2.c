// FUN_0c6680f2 @ 0xc6680f2  (thumb)

void FUN_0c6680f2(void)

{
  int *piVar1;
  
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


