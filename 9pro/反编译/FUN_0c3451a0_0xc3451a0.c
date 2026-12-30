// FUN_0c3451a0 @ 0xc3451a0  (thumb)

int FUN_0c3451a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200ad64c;
  while( true ) {
    if (iVar2 == 0x200ad648) {
      return 0;
    }
    iVar1 = FUN_0c06674e(iVar2 + 8,param_1,6);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


