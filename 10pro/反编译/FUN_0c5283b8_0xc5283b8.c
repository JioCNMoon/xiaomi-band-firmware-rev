// FUN_0c5283b8 @ 0xc5283b8  (thumb)

void FUN_0c5283b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c79e0(param_1);
  if ((iVar1 == 8) && (iRam20118fa8 == 0)) {
    if ((cRam20118fa5 == '\0') || (cRam20118fa4 != '\0')) {
      if (iRam20118fb0 == 0) {
        iRam20118fa8 = 2;
        FUN_0c528150(uVar2);
      }
    }
    else if (iRam20118fb0 == 0) {
      iRam20118fa8 = 2;
      FUN_0c528238();
    }
    FUN_0c130d20(6,0x2cbc870c,0x2cbc8568,0x2cd2e294,iRam20118fa8);
    return;
  }
  return;
}


