// LE_Create_Connection @ 0xc38ed9c  (FUN_0c3a2658)

int * LE_Create_Connection(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c689664(0x7e8);
  if (piVar1 != (int *)0x0) {
    func_0x0c385050(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


