// FUN_0ca3e040 @ 0xca3e040  (thumb)

int FUN_0ca3e040(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_0ca3e030(iVar2);
    if (iVar1 == 0) {
      return -2;
    }
    iVar1 = func_0x0cbbb310(iVar1,param_1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


