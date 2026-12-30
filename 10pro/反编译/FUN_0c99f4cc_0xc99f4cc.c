// FUN_0c99f4cc @ 0xc99f4cc  (thumb)

void FUN_0c99f4cc(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)func_0x0ca004e8(param_1);
      *(undefined4 *)(param_2 + 0x38) = param_1;
      *piVar1 = param_2;
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)func_0x0ca00fb8(param_1);
  }
  return;
}


