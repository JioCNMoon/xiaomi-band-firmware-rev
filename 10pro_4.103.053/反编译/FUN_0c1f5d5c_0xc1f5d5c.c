// FUN_0c1f5d5c @ 0xc1f5d5c  (thumb)

undefined4 FUN_0c1f5d5c(undefined4 param_1)

{
  if (-1 < iRam200fefac) {
    FUN_0c1f5a60();
  }
  if (-1 < iRam200fefa8) {
    FUN_0c1f5a60(param_1);
  }
  iRam200fefa8 = 0;
  iRam200fefac = 0;
  if (*(code **)(iRam200fef98 + 0x10) != (code *)0x0) {
    (**(code **)(iRam200fef98 + 0x10))();
  }
  return 0;
}


