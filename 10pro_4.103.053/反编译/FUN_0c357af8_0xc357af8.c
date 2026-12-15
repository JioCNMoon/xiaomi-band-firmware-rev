// FUN_0c357af8 @ 0xc357af8  (thumb)

undefined4 FUN_0c357af8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = uRam20101d94;
  iVar2 = FUN_0c347f3c(uRam20101d94);
  while( true ) {
    if (iVar2 == 0) {
      FUN_0c359350(uRam20101c64,0xe,0);
      return 0;
    }
    FUN_0c347f80(iVar2);
    iVar3 = FUN_0c359858();
    if (iVar3 != 0) break;
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  }
  for (iVar2 = FUN_0c347f3c(uRam20101d94); iVar2 != 0; iVar2 = FUN_0c347f5c(uRam20101d94,iVar2)) {
    FUN_0c347f80(iVar2);
    FUN_0c3595b4();
    FUN_0c357a3c();
  }
  return 0;
}


