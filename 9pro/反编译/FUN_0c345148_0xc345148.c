// FUN_0c345148 @ 0xc345148  (thumb)

int FUN_0c345148(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200ad5f0;
  while( true ) {
    if (iVar2 == 0x200ad5ec) {
      return 0;
    }
    iVar1 = FUN_0c06674e(iVar2 + 10,param_1,6);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


