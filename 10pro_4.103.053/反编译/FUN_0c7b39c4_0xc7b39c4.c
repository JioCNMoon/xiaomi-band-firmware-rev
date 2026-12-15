// FUN_0c7b39c4 @ 0xc7b39c4  (thumb)

void FUN_0c7b39c4(void)

{
  int *piVar1;
  
  piVar1 = piRam20112094;
  if (piRam20112094 != (int *)0x0) {
    if (*piRam20112094 != 0) {
      FUN_0ca57f88();
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c596b38();
      piVar1 = piRam20112094;
    }
    piVar1[1] = 0;
    func_0x0c596b38(piVar1);
    piRam20112094 = (int *)0x0;
  }
  return;
}


