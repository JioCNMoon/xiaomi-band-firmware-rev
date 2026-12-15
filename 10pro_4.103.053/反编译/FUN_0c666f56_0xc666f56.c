// FUN_0c666f56 @ 0xc666f56  (thumb)

void FUN_0c666f56(void)

{
  int *piVar1;
  
  if (piRam20107010 != (int *)0x0) {
    if (*piRam20107010 != 0) {
      func_0x0c596b38();
    }
    piVar1 = piRam20107010;
    *piRam20107010 = 0;
    func_0x0c596b38(piVar1);
    piRam20107010 = (int *)0x0;
  }
  return;
}


