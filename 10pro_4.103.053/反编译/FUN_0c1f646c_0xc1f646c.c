// FUN_0c1f646c @ 0xc1f646c  (thumb)

undefined4 FUN_0c1f646c(undefined4 param_1)

{
  if (-1 < iRam200ff36c) {
    FUN_0c1f5a60();
  }
  if (-1 < iRam200ff368) {
    FUN_0c1f5a60(param_1);
  }
  iRam200ff368 = 0;
  iRam200ff36c = 0;
  if (*(code **)(iRam200ff358 + 0x10) != (code *)0x0) {
    (**(code **)(iRam200ff358 + 0x10))();
  }
  return 0;
}


