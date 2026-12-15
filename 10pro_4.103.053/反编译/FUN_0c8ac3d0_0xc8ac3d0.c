// FUN_0c8ac3d0 @ 0xc8ac3d0  (thumb)

undefined4 FUN_0c8ac3d0(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5430,0x2ccc51d4,0x2cdfbc2c);
  }
  else {
    piVar1 = (int *)func_0x0c597308(0x20116f48);
    while (piVar1 != (int *)0x0) {
      if (*piVar1 == param_1) {
        return 1;
      }
      piVar1 = (int *)func_0x0c597628(0x20116f48);
    }
  }
  return 0;
}


