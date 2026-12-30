// FUN_0c449588 @ 0xc449588  (thumb)

void FUN_0c449588(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((cRam20110053 == '\0') || (iRam201100d8 != param_1)) {
    FUN_0c130d20(6,0x2cb97f18,0x2cbcd0f4,0x2cd1f480,param_1);
  }
  else {
    iVar1 = FUN_0c44c114();
    if ((iVar1 != 0) || ((cRam2011005a != '\0' || (cRam20110059 != '\0')))) {
      func_0x0c4c80f0(param_1);
      FUN_0c130d20(6,0x2cb97f38,0x2cbcd0f4,0x2cd1f480);
      return;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if ((iVar1 == 0) || (iVar2 = func_0x0c4c8fb0(iVar1), iVar2 == 0)) {
      uVar3 = 0x2cb97f60;
    }
    else {
      iVar2 = func_0x0c4c8fb0(iVar1);
      if (iVar2 != 0) {
        FUN_0c44936c(iVar1);
      }
      uVar3 = 0x2cb97f80;
    }
    FUN_0c130d20(6,uVar3,0x2cbcd0f4,0x2cd1f480);
    cRam20110053 = '\0';
    if (param_1 == iRam201100d8) {
      func_0x0c4c8c08(param_1);
      iRam201100d8 = 0;
    }
  }
  return;
}


