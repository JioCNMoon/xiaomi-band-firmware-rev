// FUN_0c7d2dcc @ 0xc7d2dcc  (thumb)

void FUN_0c7d2dcc(void)

{
  int *piVar1;
  
  if (iRam2011213c != 0) {
    piVar1 = (int *)(iRam2011213c + 0xc);
    *(undefined1 *)(iRam2011213c + 0x25) = 0;
    if (*piVar1 != 0) {
      (*(code *)0x1c064fd9)();
      return;
    }
  }
  return;
}


