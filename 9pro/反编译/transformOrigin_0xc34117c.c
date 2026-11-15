// transformOrigin @ 0xc34117c  (thumb)

int transformOrigin(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad5f8;
  while( true ) {
    if (iVar1 == 0x200ad5f4) {
      return 0;
    }
    if (*(byte *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


