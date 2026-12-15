// FUN_0ca5c254 @ 0xca5c254  (thumb)

undefined4 FUN_0ca5c254(int param_1)

{
  int *piVar1;
  
  FUN_0ca5b9a8();
  piVar1 = (int *)iRam2013416c;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0ca5b9bc();
      return 0;
    }
    if (piVar1 == (int *)param_1) break;
    piVar1 = (int *)*piVar1;
  }
  FUN_0ca5b9bc();
  return 1;
}


