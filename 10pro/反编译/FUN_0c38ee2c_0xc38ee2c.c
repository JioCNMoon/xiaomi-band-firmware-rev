// FUN_0c38ee2c @ 0xc38ee2c  (thumb)

int * FUN_0c38ee2c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664(0x820);
  if (piVar1 != (int *)0x0) {
    Read_Remote_Supported_Features_Complete(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


