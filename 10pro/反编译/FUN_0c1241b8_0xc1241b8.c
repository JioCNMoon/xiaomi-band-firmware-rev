// FUN_0c1241b8 @ 0xc1241b8  (thumb)

int FUN_0c1241b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_0c1241a8(iVar2);
    if (iVar1 == 0) {
      return -2;
    }
    iVar1 = func_0x0c4c9518(iVar1,param_1);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


