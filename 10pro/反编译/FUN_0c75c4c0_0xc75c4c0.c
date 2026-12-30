// FUN_0c75c4c0 @ 0xc75c4c0  (thumb)

void FUN_0c75c4c0(void)

{
  int iVar1;
  
  if ((pcRam2013c28c != (code *)0x0) && ((int)(uRam2013c2a8 << 0x11) < 0)) {
    iVar1 = iRam2013c2f4;
    if (iRam2013c2f4 != 0) {
      do {
        if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) && (*(int *)(iVar1 + 8) << 0x1f < 0)) {
          return;
        }
        iVar1 = *(int *)(iVar1 + -8);
      } while (iVar1 != 0);
    }
    FUN_0c72a0f0(0x2cc82508);
    uRam2013c2a8 = uRam2013c2a8 & 0xffffbfff;
    (*pcRam2013c28c)(0);
  }
  return;
}


