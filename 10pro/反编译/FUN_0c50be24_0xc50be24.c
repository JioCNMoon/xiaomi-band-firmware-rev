// FUN_0c50be24 @ 0xc50be24  (thumb)

void FUN_0c50be24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20117704 != 0) {
    uRam20117700 = 1;
    FUN_0c9a0c8c();
    iVar1 = FUN_0c9a38a0(iRam20117704);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c9a3914(iRam20117704,iVar3);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0xc) = 0;
      } while (iVar1 != iVar3);
    }
  }
  return;
}


