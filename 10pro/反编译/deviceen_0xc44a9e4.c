// deviceen @ 0xc44a9e4  (thumb)

void deviceen(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((((0 < iRam20110078) && (iRam20110074 == 0)) && (iRam201100dc != 0)) &&
     (iVar4 = func_0x0c4c8fb0(), iVar4 != 0)) {
    iRam20110074 = func_0x0c4c7ed0(&UNK_0c509a09,200,0);
  }
  FUN_0c4490c0(1);
  iVar4 = iRam201100dc;
  cVar2 = cRam2011005a;
  cVar1 = cRam20110059;
  if ((iRam201100dc != 0) && (param_1 != 0)) {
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
    iVar3 = func_0x0c4c8fb0(iVar4);
    if (iVar3 != 0) {
      FUN_0c44936c(iVar4);
    }
  }
  return;
}


