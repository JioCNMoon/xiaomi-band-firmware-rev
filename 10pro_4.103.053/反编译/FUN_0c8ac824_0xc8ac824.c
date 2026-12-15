// FUN_0c8ac824 @ 0xc8ac824  (thumb)

byte FUN_0c8ac824(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5400,0x2ccc51d4,0x2cdfbc50);
  }
  else {
    piVar1 = (int *)func_0x0c597308(0x20116f48);
    while (piVar1 != (int *)0x0) {
      if (*piVar1 == param_1) {
        return *(byte *)(piVar1 + 3) & 1;
      }
      piVar1 = (int *)func_0x0c597628(0x20116f48);
    }
  }
  return 0;
}


