// FUN_0c1bc880 @ 0xc1bc880  (thumb)

void FUN_0c1bc880(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = bRam200bf396;
  if (bRam200bf396 == 0) {
    bRam200bf396 = 1;
    iVar3 = FUN_0c1c06cc();
    while( true ) {
      bVar1 = *(byte *)(iVar3 + 0x22);
      bVar2 = bVar1 & 2;
      if ((bVar1 & 2) == 0) break;
      *(byte *)(iVar3 + 0x22) = bVar1 & 0xfd;
      FUN_0c1bc808(iVar3);
    }
  }
  bRam200bf396 = bVar2;
  return;
}


