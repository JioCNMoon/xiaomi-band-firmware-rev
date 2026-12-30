// LE_Connection_Update @ 0xc38edc0  (FUN_0c3a2658)

int * LE_Connection_Update(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c689664(0x8e0);
  if (piVar1 != (int *)0x0) {
    Read_Remote_Supported_Features(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


