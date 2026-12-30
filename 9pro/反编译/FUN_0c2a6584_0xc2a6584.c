// FUN_0c2a6584 @ 0xc2a6584  (thumb)

void FUN_0c2a6584(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200c91c8;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + iRam200c91c4 + 4);
  }
  FUN_0c06b0e8(6,0x2c6d047b,0x2c6d019a,0x2c6d1c1a,iVar1);
  FUN_0c1d7ece(0x200c91c4,iVar1);
  FUN_0c1d8498(iVar1);
  return;
}


