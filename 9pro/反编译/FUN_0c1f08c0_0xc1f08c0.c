//  @ 0xc1f08c0  (thumb)

void FUN_0c1f08c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)func_0x0c1c073c(param_1,0,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0x2c68da38) {
      uVar2 = func_0x0c3c86d4();
      func_0x0c1c073c(uVar2,0);
      return;
    }
    func_0x0c06b0e8(4,0x2c689bd2,0x2c689ae5,0x2c68cfa7);
    func_0x0c1c2cf2(param_1);
  }
  FUN_0c1f0714(param_1);
  return;
}


