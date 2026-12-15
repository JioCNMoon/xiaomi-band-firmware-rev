// FUN_0c9779e8 @ 0xc9779e8  (thumb)

uint FUN_0c9779e8(void)

{
  uint uVar1;
  
  uVar1 = uRam2011ca08 & 1;
  if ((uRam2011ca08 & 1) == 0) {
    FUN_0c978aa4(0x2011ca10,0xc9779c9);
    uRam2011d978 = FUN_0c979d38();
    uRam2011d97c = FUN_0c979d4c();
    uRam2011d980 = FUN_0c979d60();
    uRam2011d984 = FUN_0c979d74();
    uRam2011d988 = FUN_0c979d88();
    uRam2011ca08 = uRam2011ca08 & 0xfffc0002 | 1;
  }
  return uVar1;
}


