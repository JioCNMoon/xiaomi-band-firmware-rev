// FUN_0c8a3648 @ 0xc8a3648  (thumb)

int FUN_0c8a3648(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200eb204 + 4);
  while( true ) {
    if (iRam200eb204 == iVar1) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x14) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


