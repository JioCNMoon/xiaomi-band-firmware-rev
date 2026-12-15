// FUN_0cb90c68 @ 0xcb90c68  (thumb)

void FUN_0cb90c68(void)

{
  int iVar1;
  
  if ((pcRam2014f934 == (code *)0x0) || (-1 < (int)(uRam2014f950 << 0x11))) {
    return;
  }
  iVar1 = iRam2014f99c;
  if (iRam2014f99c != 0) {
    do {
      if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) && (*(int *)(iVar1 + 8) << 0x1f < 0)) {
        return;
      }
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
  }
  FUN_0cb5f1e4(0x2cd74438);
  uRam2014f950 = uRam2014f950 & 0xffffbfff;
                    /* WARNING: Could not recover jumptable at 0x0cb90cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam2014f934)(0);
  return;
}


