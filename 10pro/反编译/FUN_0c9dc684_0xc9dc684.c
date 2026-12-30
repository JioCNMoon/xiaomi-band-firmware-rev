// FUN_0c9dc684 @ 0xc9dc684  (thumb)

undefined4 FUN_0c9dc684(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb60a0,0x2ccb5ed0,0x2cdbfb6c);
  }
  else {
    piVar1 = (int *)func_0x0ca00c98(0x20140354);
    while (piVar1 != (int *)0x0) {
      if (*piVar1 == param_1) {
        return 1;
      }
      piVar1 = (int *)func_0x0ca00fb8(0x20140354);
    }
  }
  return 0;
}


