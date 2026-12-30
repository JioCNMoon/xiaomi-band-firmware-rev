// FUN_0c344650 @ 0xc344650  (thumb)

int FUN_0c344650(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200ad55c;
  while( true ) {
    if (iVar2 == 0x200ad558) {
      return 0;
    }
    iVar1 = FUN_0c06674e(iVar2 + 0xc,param_1,6);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


