// FUN_0c58eaf4 @ 0xc58eaf4  (thumb)

int * FUN_0c58eaf4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c9c1e5c(0xb48);
  if (piVar1 != (int *)0x0) {
    FUN_0c589b6c(piVar1,param_1,param_2);
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
  return piVar1;
}


