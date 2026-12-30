// FUN_0c3c67b4 @ 0xc3c67b4  (thumb)

int FUN_0c3c67b4(uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200a1dd0 + 4);
  while( true ) {
    if (iVar1 == iRam200a1dd0) {
      return 0;
    }
    if (*(ushort *)(iVar1 + 0x10) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


