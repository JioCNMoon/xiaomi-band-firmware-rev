// FUN_0c5285c0 @ 0xc5285c0  (thumb)

void FUN_0c5285c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_1,0x2cbb58f0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uRam20118fa6 = 1;
    if (cRam20118fa5 != '\0') {
      FUN_0c9d6d8c(param_1);
    }
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cba9980);
    if (iVar1 == 0) {
      cRam20118fa5 = '\x01';
      uRam20118fa4 = 0;
      iVar1 = FUN_0c9d6e28();
      goto joined_r0x0c528632;
    }
  }
  iVar1 = FUN_0c9d6e28();
joined_r0x0c528632:
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cbc876c,0x2cbc855c,0x2cd2e2ec);
    return;
  }
  uRam20118fc0 = FUN_0c981450(0x15,&UNK_0c5e8855,0,0);
  backIn(&UNK_0c5e84d5);
  FUN_0c9d6cd4(param_1);
  iVar1 = func_0x0c4c9518(param_1,0x2cbb58f0);
  if (iVar1 == 0) {
    FUN_0c9d6d8c(param_1);
    return;
  }
  return;
}


