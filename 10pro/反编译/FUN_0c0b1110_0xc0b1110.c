// FUN_0c0b1110 @ 0xc0b1110  (FUN_0c3a2658)

void FUN_0c0b1110(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2010332c != 0) {
    if (*(char *)(iRam2010332c + 0xa0) != '\0') {
      iVar3 = iRam2010332c + 0xa0;
      iVar1 = iRam2010332c + 0x28;
      do {
        iVar2 = iVar1 + 0xc;
        func_0x0c0c7d00(iVar1);
        iVar1 = iVar2;
      } while (iVar2 != iVar3);
    }
    func_0x0c0adae4(iRam2010332c);
    iRam2010332c = 0;
  }
  return;
}


