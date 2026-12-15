// FUN_0c7d2df8 @ 0xc7d2df8  (thumb)

void FUN_0c7d2df8(void)

{
  int *piVar1;
  
  if (iRam2011213c != 0) {
    piVar1 = (int *)(iRam2011213c + 0xc);
    *(undefined1 *)(iRam2011213c + 0x25) = 1;
    if (*piVar1 != 0) {
      func_0x0c596148();
      (*(code *)0x1c065031)(*(undefined4 *)(iRam2011213c + 0xc));
      return;
    }
  }
  return;
}


