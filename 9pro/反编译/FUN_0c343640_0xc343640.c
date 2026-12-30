// FUN_0c343640 @ 0xc343640  (thumb)

int FUN_0c343640(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad4f4;
  while( true ) {
    if (iVar1 == 0x200ad4f0) {
      iVar1 = FUN_0c3413d0(4);
      if (iVar1 != 0) {
        FUN_0c06b0e8(4,0x2c6ff3fd);
        iVar1 = 0;
      }
      return iVar1;
    }
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


