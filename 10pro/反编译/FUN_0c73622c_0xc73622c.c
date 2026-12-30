// FUN_0c73622c @ 0xc73622c  (thumb)

void FUN_0c73622c(byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2013bdb4 + 8);
  do {
    if (iVar1 == 0) {
      return;
    }
    while ((param_1 & *(byte *)(iVar1 + 0x4e)) == 0) {
      iVar1 = *(int *)(iVar1 + -8);
      if (iVar1 == 0) {
        return;
      }
    }
    *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
    iVar1 = *(int *)(iVar1 + -8);
  } while( true );
}


