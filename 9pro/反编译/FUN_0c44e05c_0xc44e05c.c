// FUN_0c44e05c @ 0xc44e05c  (thumb)

byte * FUN_0c44e05c(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = 7;
  pbVar2 = (byte *)0x2c77e7ec;
  do {
    if (*pbVar2 == param_1) {
      return pbVar2;
    }
    iVar1 = iVar1 + -1;
    pbVar2 = pbVar2 + 0xc;
  } while (iVar1 != 0);
  return (byte *)0x0;
}


