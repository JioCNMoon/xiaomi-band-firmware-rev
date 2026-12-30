// FUN_0c339a68 @ 0xc339a68  (thumb)

int FUN_0c339a68(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad424;
  while( true ) {
    if (iVar1 == 0x200ad420) {
      return 0;
    }
    if (*(byte *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


