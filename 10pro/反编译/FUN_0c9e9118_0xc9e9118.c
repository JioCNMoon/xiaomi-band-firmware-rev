// FUN_0c9e9118 @ 0xc9e9118  (FUN_0c3a2658)

undefined4
FUN_0c9e9118
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2ccb96f8,param_4,param_4);
  if (*piVar1 == 0) {
    func_0x0c60b864(param_1,0x2ccb9704);
  }
  piVar2 = (int *)func_0x0c609bd8(param_1,2);
  if ((piVar2 != (int *)0x0) && (iVar3 = func_0x0c60a410(param_1,2), iVar3 != 0)) {
    func_0x0c60a0e8(param_1,0xffffffff,0x2ccb9828);
    func_0x0c609e20(param_1,0x2ccb9830);
    iVar3 = func_0x0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      func_0x0c6090bc(param_1,0xfffffffc);
    }
    else {
      func_0x0c6090bc(param_1,0xfffffffc);
      if (*piVar2 != 0) {
        func_0x0ca00b50(*piVar1);
        return 0;
      }
    }
  }
  func_0x0c60b8d8(param_1,2,0x2ccb983c);
  func_0x0ca00b50(*piVar1,0);
  return 0;
}


