// FUN_0c1d9e50 @ 0xc1d9e50  (thumb)

char FUN_0c1d9e50(void)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0x2cd78170;
  uStack_20 = 0x2cbcbc4c;
  uStack_28 = 0x2cbc80c0;
  uStack_1c = 1;
  uRam200fdf19 = 0;
  FUN_0ca4ef40(6,0,0x2cbcbcf8,0x2cbcb8a4);
  FUN_0c54c618(0x2cbcbc4c,1);
  uStack_28 = 0x2cbc80c0;
  uStack_24 = 0x2cd7815c;
  FUN_0ca4ef40(6,0,0x2cbcbcac,0x2cbcb8a4);
  iVar2 = FUN_0c34ad0c(iRam200fdf24);
  if (iVar2 == 4) {
    return '\x04';
  }
  if (iRam200fdf24 != 0) {
    cVar1 = FUN_0c34ba98(iRam200fdf24,auStack_2e4,0x17);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


