// FUN_0c8a99e4 @ 0xc8a99e4  (thumb)

int FUN_0c8a99e4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c597308(0x200eb280);
  while (piVar1 != (int *)0x0) {
    if (param_1 == *piVar1) goto LAB_0c8a9a08;
    piVar1 = (int *)func_0x0c597628(0x200eb280);
  }
  piVar1 = (int *)func_0x0c597308(0x200eb268);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c597628(0x200eb268);
  }
LAB_0c8a9a08:
  return piVar1[2];
}


