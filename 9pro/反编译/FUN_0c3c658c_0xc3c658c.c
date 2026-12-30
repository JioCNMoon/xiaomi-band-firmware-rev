// FUN_0c3c658c @ 0xc3c658c  (thumb)

int FUN_0c3c658c(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200a1dd4 + 4);
  while( true ) {
    if (iRam200a1dd4 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x10) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


