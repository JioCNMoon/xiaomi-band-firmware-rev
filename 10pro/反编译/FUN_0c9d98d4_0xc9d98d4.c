// FUN_0c9d98d4 @ 0xc9d98d4  (thumb)

int FUN_0c9d98d4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98(0x200eb8f4);
  while (piVar1 != (int *)0x0) {
    if (param_1 == *piVar1) goto LAB_0c9d98f8;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8f4);
  }
  piVar1 = (int *)func_0x0ca00c98(0x200eb8dc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0ca00fb8(0x200eb8dc);
  }
LAB_0c9d98f8:
  return piVar1[2];
}


