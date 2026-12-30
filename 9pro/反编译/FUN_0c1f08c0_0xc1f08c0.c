// FUN_0c1f08c0 @ 0xc1f08c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f08c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0c1c073c(param_1,0,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == _FUN_0c1f08fc) {
      uVar2 = FUN_0c3c86d4();
      FUN_0c1c073c(uVar2,0);
      return;
    }
    FUN_0c06b0e8(4,0x2c689bd2,0x2c689ae5,0x2c68cfa7);
    FUN_0c1c2cf2(param_1);
  }
  FUN_0c1f0714(param_1);
  return;
}


