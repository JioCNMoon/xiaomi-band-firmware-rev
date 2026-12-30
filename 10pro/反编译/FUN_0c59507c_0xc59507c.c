// FUN_0c59507c @ 0xc59507c  (thumb)

void FUN_0c59507c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  int iStack_14c;
  
  iVar2 = param_1;
  FUN_0c130d20(3,0x2cbe3128,0x2cbe266c,0x2cd3c69c,param_1);
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0xa5908;
  uStack_158 = 0x40;
  uStack_150 = uRam2011eb18;
  if (param_1 == 3) {
    if (iRam2011eafc == 3) {
      uRam2011eaf8 = FUN_0c131664(0);
      FUN_0c31b064(0x2cbe3144,0x2011eaf8,uRam2011eaf8,0);
    }
  }
  else {
    if (iRam2011eafc != 0) {
      iRam2011eafc = iRam2011eafc + -1;
    }
    uRam2011eaf8 = 0;
  }
  iStack_14c = param_1;
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cbe2f0c,0x2cbe266c,0x2cd3c69c,iVar2);
  return;
}


