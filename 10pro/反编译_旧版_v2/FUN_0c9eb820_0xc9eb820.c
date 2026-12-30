// FUN_0c9eb820 @ 0xc9eb820  (FUN_0c3a2658)

int * FUN_0c9eb820(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c609f5c();
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar1 < 1) {
    func_0x0c6090bc(param_1,0xfffffffe);
    piVar2 = (int *)func_0x0c60b0b0(param_1,0x10,1);
    func_0x0c609f5c(param_1,*param_2);
    iVar1 = func_0x0c60a2a8(param_1,0xfff0b9d8);
    if (iVar1 == 0) {
      func_0x0c6090bc(param_1,0xfffffffe);
      func_0x0c609f5c(param_1,0x2cce0308);
      func_0x0c60a2a8(param_1,0xfff0b9d8);
    }
    func_0x0c60aa1c(param_1,0xfffffffe);
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = (int)param_2;
    func_0x0ca002d0(param_2,0xcaa8e41,0x24,param_1);
    func_0x0c609f5c(param_1,param_2);
    func_0x0c609338(param_1,0xfffffffe);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
  }
  else {
    piVar2 = (int *)func_0x0c609bd8(param_1,0xffffffff);
    if (piVar2 == (int *)0x0) {
      func_0x0c60b8d8(param_1,0xffffffff,0x2ccb980c);
    }
    else if (*piVar2 != 0) {
      return piVar2;
    }
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


