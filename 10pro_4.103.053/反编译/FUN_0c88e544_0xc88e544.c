// FUN_0c88e544 @ 0xc88e544  (thumb)

void FUN_0c88e544(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597308();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)func_0x0c5971d0(param_1);
      *(undefined4 *)(param_2 + 100) = param_1;
      *piVar1 = param_2;
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)func_0x0c597628(param_1);
  }
  return;
}


