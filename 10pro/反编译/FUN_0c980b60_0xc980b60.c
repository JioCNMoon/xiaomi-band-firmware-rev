// FUN_0c980b60 @ 0xc980b60  (thumb)

undefined4 FUN_0c980b60(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam2013dbc4;
  if (iRam2013dbc4 != 0x2013dbc0) {
    do {
      if (*(ushort *)(iVar1 + 8) == param_1) {
        return 1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0x2013dbc0);
  }
  return 0;
}


