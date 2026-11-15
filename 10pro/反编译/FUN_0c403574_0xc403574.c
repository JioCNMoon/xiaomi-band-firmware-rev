// FUN_0c403574 @ 0xc403574  (FUN_0c3a2658)

undefined4 FUN_0c403574(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c4c9050(0x200cec64);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_1 == *piVar1) break;
    piVar1 = (int *)func_0x0c4c8810(0x200cec64);
  }
  return 1;
}


