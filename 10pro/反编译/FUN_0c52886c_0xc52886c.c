// FUN_0c52886c @ 0xc52886c  (thumb)

void FUN_0c52886c(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c9d6e28();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbc881c,0x2cbc855c,0x2cd2e2c4);
    return;
  }
  FUN_0c5287b0();
  iVar2 = func_0x0c4c9518(param_1,0x2cbb58f0);
  if (iVar2 == 0) {
    cRam20118fa6 = '\0';
  }
  else {
    iVar2 = func_0x0c4c9518(param_1,0x2cba9980);
    if (iVar2 == 0) {
      cRam20118fa5 = 0;
      cVar1 = '\0';
      if (cRam20118fa6 != '\0') {
        return;
      }
      goto LAB_0c528890;
    }
    if (cRam20118fa6 != '\0') {
      return;
    }
  }
  cVar1 = cRam20118fa5;
  if (cRam20118fa5 != '\0') {
    return;
  }
LAB_0c528890:
  cRam20118fa5 = cVar1;
  if (iRam20118fc0 != 0) {
    FUN_0c98151c();
    iRam20118fc0 = 0;
  }
  backOut(&UNK_0c5e84d5);
  FUN_0c9d6ddc(param_1);
  FUN_0c9d6d14(param_1);
  return;
}


