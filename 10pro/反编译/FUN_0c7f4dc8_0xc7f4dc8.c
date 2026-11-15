// FUN_0c7f4dc8 @ 0xc7f4dc8  (FUN_0c3a2658)

int * FUN_0c7f4dc8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  piVar1 = (int *)func_0x0c81f69c();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x34))();
    if (iVar2 != 0) {
      piVar1 = (int *)func_0x0c7e3bd0(iVar2,param_1,in_stack_00000000,in_stack_00000004);
      return piVar1;
    }
    func_0x0c85475c(3,0x2cc960e0,0x2cc9935c,0xa1,0x2cc99404,0x2cc993b4,0x2cb343d8,0x2cc9939c);
    func_0x0c124180(0x2cc9944c,0xa1,0);
    piVar1 = (int *)0x0;
  }
  func_0x0c85475c(2,0x2cc99368,0x2cc9935c,0x94);
  return piVar1;
}


