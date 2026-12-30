// FUN_0c449ab0 @ 0xc449ab0  (thumb)

void FUN_0c449ab0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = cRam2011005a;
  cVar1 = cRam20110059;
  if ((cRam2011005a != '\0') || (cRam20110059 != '\0')) {
    uVar4 = FUN_0c44c114();
    FUN_0c130d20(6,0x2cb9805c,0x2cbcd0f4,0x2cd1f490,cVar2,cVar1,uVar4);
    return;
  }
  if (iRam201100d8 != 0) {
    cRam20110053 = cRam20110059;
    func_0x0c4c8c08();
    iRam201100d8 = 0;
  }
  if (param_2 != 0) {
    if ((param_1 != 0) && (iVar3 = func_0x0c4c8fb0(param_1), iVar3 != 0)) {
      FUN_0c44936c(param_1);
    }
    return;
  }
  iRam201100d8 = func_0x0c4c7ed0(&UNK_0c509589,param_3,param_1);
  if (iRam201100d8 != 0) {
    cRam20110053 = '\x01';
  }
  FUN_0c130d20(6,0x2cb980b0,0x2cbcd0f4,0x2cd1f490);
  return;
}


