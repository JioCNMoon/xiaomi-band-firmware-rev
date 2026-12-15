// FUN_0c8518c8 @ 0xc8518c8  (thumb)

int FUN_0c8518c8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccbcb6c,0x2ccbcb64,0x2cdf0328);
    iVar2 = 0;
  }
  else {
    iVar1 = 0;
    iVar2 = 0x20116584;
    while( true ) {
      iVar2 = *(int *)(iVar2 + 0x30);
      iVar1 = iVar1 + 1;
      if (iVar2 == 0) break;
      if (param_1 < iVar1) {
        FUN_0c85161c(iVar2,iVar2);
        return iVar2;
      }
    }
  }
  return iVar2;
}


