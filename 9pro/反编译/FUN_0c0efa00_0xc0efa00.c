// FUN_0c0efa00 @ 0xc0efa00  (thumb)

int FUN_0c0efa00(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200a17a4;
  while( true ) {
    if (iVar1 == 0x200a17a0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


