// FUN_0c38ed9c @ 0xc38ed9c  (thumb)

int * FUN_0c38ed9c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c689664(0x7e8);
  if (piVar1 != (int *)0x0) {
    FUN_0c385050(piVar1,param_1);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


