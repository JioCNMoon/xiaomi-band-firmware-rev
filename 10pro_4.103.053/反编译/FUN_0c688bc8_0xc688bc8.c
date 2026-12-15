// FUN_0c688bc8 @ 0xc688bc8  (thumb)

void FUN_0c688bc8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam201081cc != 0) {
    uRam201081d0 = 1;
    FUN_0c895348();
    FUN_0ca4ef40(6,0,0x2cc61278,0x2cc606bc,0x2cdce090,uRam201081d0);
    iVar1 = FUN_0c899f14(iRam201081cc);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c899f88(iRam201081cc,iVar3);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0xc) = 0;
      } while (iVar1 != iVar3);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6125c,0x2cc606bc,0x2cdce090);
  return;
}


