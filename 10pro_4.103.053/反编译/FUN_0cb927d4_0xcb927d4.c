// FUN_0cb927d4 @ 0xcb927d4  (thumb)

void FUN_0cb927d4(void)

{
  int iVar1;
  
  iVar1 = iRam2014f7c4;
  if (iRam2014f960 != 0) {
    do {
      FUN_0cb92724();
      iVar1 = iRam2014f7c4;
    } while (iRam2014f960 != 0);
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
    FUN_0cb921dc(iVar1);
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


