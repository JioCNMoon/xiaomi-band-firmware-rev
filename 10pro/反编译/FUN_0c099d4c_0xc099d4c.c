// FUN_0c099d4c @ 0xc099d4c  (thumb)

int * FUN_0c099d4c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c0adabc(0x2c);
  FUN_0c0a82bc(piVar1 + 1,param_2,param_1);
  FUN_0c0a82bc(piVar1 + 5,param_2,param_1);
  *piVar1 = (int)(piVar1 + 1);
  return piVar1;
}


