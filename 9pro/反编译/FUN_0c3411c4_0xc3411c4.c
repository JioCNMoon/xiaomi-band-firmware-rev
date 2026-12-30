// FUN_0c3411c4 @ 0xc3411c4  (thumb)

int FUN_0c3411c4(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad654;
  while( true ) {
    if (iVar1 == 0x200ad650) {
      return 0;
    }
    if (*(byte *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


