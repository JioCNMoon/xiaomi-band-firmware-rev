// FUN_0c338dec @ 0xc338dec  (thumb)

int FUN_0c338dec(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad0d8;
  while( true ) {
    if (iVar1 == 0x200ad0d4) {
      return 0;
    }
    if (*(byte *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


