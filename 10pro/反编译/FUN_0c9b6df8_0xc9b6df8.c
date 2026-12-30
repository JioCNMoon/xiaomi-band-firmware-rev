// FUN_0c9b6df8 @ 0xc9b6df8  (thumb)

void FUN_0c9b6df8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = iRam2013fe44;
  cVar1 = cRam2013fe40;
  if (iRam2013fe44 != 0) {
    if (cRam2013fe40 == '\0') {
      cRam2013fe40 = 1;
      uVar3 = FUN_0c404d00();
      func_0x0ca01140(iVar2,uVar3);
      func_0x0ca00d38(iRam2013fe44);
      FUN_0c9b5fe0(iRam2013fe44,0);
      cRam2013fe40 = cVar1;
      return;
    }
  }
  return;
}


