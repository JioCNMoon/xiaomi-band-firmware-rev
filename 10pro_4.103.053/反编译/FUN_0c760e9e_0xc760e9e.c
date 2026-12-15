// FUN_0c760e9e @ 0xc760e9e  (thumb)

void FUN_0c760e9e(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010df14;
  FUN_0c5f575c();
  iVar2 = *(int *)(iVar1 + 0x44) + 1;
  *(int *)(iVar1 + 0x44) = iVar2;
  if (iVar2 != 1) {
    return;
  }
  FUN_0c760ad8(iRam2010df14,0xc760db5);
  FUN_0c760cd4(iRam2010df14,0xc760db5);
  iRam2010d8d0 = iRam2010df14;
  uRam2010d8cc = 0xc760db5;
  return;
}


