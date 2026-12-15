// FUN_0c870b80 @ 0xc870b80  (thumb)

void FUN_0c870b80(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc11f8,0x2cc4b99c,0x2cdf9e2c);
    return;
  }
  piVar1 = (int *)func_0x0c597308(0x200eafa8);
  while (piVar1 != (int *)0x0) {
    if (*piVar1 == param_1) {
      return;
    }
    piVar1 = (int *)func_0x0c597628(0x200eafa8);
  }
  piVar1 = (int *)func_0x0c5971d0(0x200eafa8);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc83620,0x2cc4b99c,0x2cdf9e2c);
    return;
  }
  *piVar1 = param_1;
  return;
}


