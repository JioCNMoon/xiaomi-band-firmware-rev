// FUN_0c9dc634 @ 0xc9dc634  (thumb)

byte FUN_0c9dc634(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb6070,0x2ccb5ed0,0x2cdbfb90);
  }
  else {
    piVar1 = (int *)func_0x0ca00c98(0x20140354);
    while (piVar1 != (int *)0x0) {
      if (*piVar1 == param_1) {
        return *(byte *)(piVar1 + 3) & 1;
      }
      piVar1 = (int *)func_0x0ca00fb8(0x20140354);
    }
  }
  return 0;
}


