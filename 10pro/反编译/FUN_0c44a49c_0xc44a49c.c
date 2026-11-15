// FUN_0c44a49c @ 0xc44a49c  (FUN_0c3a2658)

void FUN_0c44a49c(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = iRam201100dc;
  cVar2 = cRam2011005a;
  cVar1 = cRam20110059;
  if (iRam201100dc != 0) {
    if ((cRam2011005a != '\0') || (cRam20110059 != '\0')) {
      uVar5 = func_0x0c44c114();
      func_0x0c130d20(6,0x2cb9805c,0x2cbcd0f4,0x2cd1f490,cVar2,cVar1,uVar5);
      return;
    }
    if (iRam201100d8 != 0) {
      cRam20110053 = cRam20110059;
      func_0x0c4c8c08();
      iRam201100d8 = 0;
    }
    iVar4 = func_0x0c4c8fb0(iVar3);
    if (iVar4 != 0) {
      func_0x0c44936c(iVar3);
    }
  }
  return;
}


