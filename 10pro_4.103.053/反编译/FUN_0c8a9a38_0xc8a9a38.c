// FUN_0c8a9a38 @ 0xc8a9a38  (thumb)

int * FUN_0c8a9a38(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597308(0x200eb280);
  while (piVar1 != (int *)0x0) {
    if (param_1 == *piVar1) {
      return piVar1;
    }
    piVar1 = (int *)func_0x0c597628(0x200eb280);
  }
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268);
  }
  return piVar1;
}


