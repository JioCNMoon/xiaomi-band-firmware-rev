// FUN_0ca3f534 @ 0xca3f534  (thumb)

undefined4 FUN_0ca3f534(int *param_1)

{
  int *piVar1;
  
  if (piRam2012ff90 == (int *)0x0) {
    return 0xfffffffe;
  }
  piVar1 = piRam2012ff90;
  if (piRam2012ff90 != param_1) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0xfffffffe;
      }
    } while (param_1 != piVar1);
  }
  return 0;
}


