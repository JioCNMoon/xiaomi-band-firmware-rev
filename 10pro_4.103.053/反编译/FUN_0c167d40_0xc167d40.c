// FUN_0c167d40 @ 0xc167d40  (thumb)

void FUN_0c167d40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c1449cc();
  iRam20101364 = FUN_0c167c80(uVar1,param_2);
  if (iRam20101364 == 0) {
    uVar1 = FUN_0c14498c(param_1);
    iRam20101364 = FUN_0c167c80(uVar1,param_2);
    if (iRam20101364 == 0) {
      uVar1 = FUN_0c14490c(param_1);
      iRam20101364 = FUN_0c167c80(uVar1,param_2);
      if (iRam20101364 == 0) {
        uVar1 = FUN_0c144a0c(param_1);
        iRam20101364 = FUN_0c167c80(uVar1,param_2);
        return;
      }
    }
  }
  return;
}


