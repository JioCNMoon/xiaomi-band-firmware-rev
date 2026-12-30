// FUN_0c985634 @ 0xc985634  (thumb)

void FUN_0c985634(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaaaf0,0x2cb9e628,0x2cdb9b70);
    return;
  }
  piVar1 = (int *)func_0x0ca00c98(0x200eb4b0);
  while (piVar1 != (int *)0x0) {
    if (*piVar1 == param_1) {
      return;
    }
    piVar1 = (int *)func_0x0ca00fb8(0x200eb4b0);
  }
  piVar1 = (int *)func_0x0ca004e8(0x200eb4b0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    return;
  }
  FUN_0c130d20(3,0x2cb858c0,0x2cb9e628,0x2cdb9b70);
  return;
}


