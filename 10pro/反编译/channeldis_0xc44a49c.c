// channeldis @ 0xc44a49c  (thumb)

void channeldis(void)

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
      uVar5 = FUN_0c44c114();
      FUN_0c130d20(6,0x2cb9805c,0x2cbcd0f4,0x2cd1f490,cVar2,cVar1,uVar5);
      return;
    }
    if (iRam201100d8 != 0) {
      cRam20110053 = cRam20110059;
      func_0x0c4c8c08();
      iRam201100d8 = 0;
    }
    iVar4 = func_0x0c4c8fb0(iVar3);
    if (iVar4 != 0) {
      FUN_0c44936c(iVar3);
    }
  }
  return;
}


