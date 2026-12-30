// FUN_0c75df4c @ 0xc75df4c  (thumb)

void FUN_0c75df4c(void)

{
  int iVar1;
  
  iVar1 = iRam2013c12c;
  if (iRam2013c2b8 != 0) {
    do {
      FUN_0c75deac();
      iVar1 = iRam2013c12c;
    } while (iRam2013c2b8 != 0);
  }
  do {
    if (iVar1 == 0) {
      return;
    }
    while ((*(short *)(iVar1 + 6) != 0x1101 ||
           ((int)((uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 0x10) << 0x1f) < 0))) {
      iVar1 = *(int *)(iVar1 + -8);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_0c75d970(iVar1);
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


