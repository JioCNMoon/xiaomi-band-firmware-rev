// LE_Read_Remote_Features @ 0xc38ede4  (FUN_0c3a2658)

int * LE_Read_Remote_Features(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c689664(0xd28);
  if (piVar1 != (int *)0x0) {
    func_0x0c3935d8(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


