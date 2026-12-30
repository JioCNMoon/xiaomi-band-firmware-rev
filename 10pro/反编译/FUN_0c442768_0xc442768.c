// FUN_0c442768 @ 0xc442768  (thumb)

void FUN_0c442768(void)

{
  int iVar1;
  undefined4 in_r3;
  char cVar2;
  char cVar3;
  
  cVar2 = '\0';
  do {
    while( true ) {
      if (iRam2010fe10 == 0) {
        return;
      }
      if (*(char *)(iRam2010fe10 + 0x14) != cVar2) break;
      iVar1 = iRam2010fe10 + 0x18;
LAB_0c44280c:
      cVar3 = cVar2 + '\x01';
      FUN_0c4424c0(iVar1,cVar2);
      cVar2 = cVar3;
      if (cVar3 == '\t') {
        return;
      }
    }
    if (*(char *)(iRam2010fe10 + 0x54) == cVar2) {
      iVar1 = iRam2010fe10 + 0x58;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x94) == cVar2) {
      iVar1 = iRam2010fe10 + 0x98;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0xd4) == cVar2) {
      iVar1 = iRam2010fe10 + 0xd8;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x114) == cVar2) {
      iVar1 = iRam2010fe10 + 0x118;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x154) == cVar2) {
      iVar1 = iRam2010fe10 + 0x158;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x194) == cVar2) {
      iVar1 = iRam2010fe10 + 0x198;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x1d4) == cVar2) {
      iVar1 = iRam2010fe10 + 0x1d8;
      goto LAB_0c44280c;
    }
    if (*(char *)(iRam2010fe10 + 0x214) == cVar2) {
      iVar1 = iRam2010fe10 + 0x218;
      goto LAB_0c44280c;
    }
    cVar2 = cVar2 + '\x01';
    FUN_0c130d20(3,0x2cb966a8,0x2cb9669c,0x2cd1ec8c,in_r3);
    if (cVar2 == '\t') {
      return;
    }
  } while( true );
}


