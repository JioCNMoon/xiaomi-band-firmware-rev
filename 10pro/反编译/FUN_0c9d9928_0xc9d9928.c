// FUN_0c9d9928 @ 0xc9d9928  (thumb)

int * FUN_0c9d9928(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98(0x200eb8f4);
  while (piVar1 != (int *)0x0) {
    if (param_1 == *piVar1) {
      return piVar1;
    }
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8f4);
  }
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc);
  }
  return piVar1;
}


