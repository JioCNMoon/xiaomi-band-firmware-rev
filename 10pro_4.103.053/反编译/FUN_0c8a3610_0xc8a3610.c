// FUN_0c8a3610 @ 0xc8a3610  (thumb)

int FUN_0c8a3610(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200eb200 + 4);
  while( true ) {
    if (iRam200eb200 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x14) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


