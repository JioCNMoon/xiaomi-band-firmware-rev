// FUN_0c4a773c @ 0xc4a773c  (thumb)

void FUN_0c4a773c(void)

{
  uint uVar1;
  int iVar2;
  
  if (iRam20113120 != 0) {
    uVar1 = FUN_0c48cbac(0);
    iVar2 = (uVar1 & 0xff) - 1;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c48cc10(0,iVar2);
    isArray(iRam20113120,iVar2);
    FUN_0c46560c(1);
  }
  return;
}


