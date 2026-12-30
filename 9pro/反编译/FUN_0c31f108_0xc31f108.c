// FUN_0c31f108 @ 0xc31f108  (thumb)

void FUN_0c31f108(void)

{
  int iVar1;
  
  if ((pcRam200d52b8 != (code *)0x0) && (iVar1 = iRam200d5320, (int)(uRam200d52d4 << 0x11) < 0)) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) && (*(int *)(iVar1 + 8) << 0x1f < 0)) {
        return;
      }
    }
    uRam200d52d4 = uRam200d52d4 & 0xffffbfff;
    (*pcRam200d52b8)();
  }
  return;
}


