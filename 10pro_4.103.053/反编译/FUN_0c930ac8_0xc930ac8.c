// FUN_0c930ac8 @ 0xc930ac8  (thumb)

void FUN_0c930ac8(uint param_1)

{
  uint uVar1;
  uint auStack_20 [5];
  
  uVar1 = (uint)((ulonglong)param_1 * 1000);
  if ((int)((ulonglong)param_1 * 1000 >> 0x20) != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0) {
    return;
  }
  auStack_20[0] = uVar1 / 1000000;
  auStack_20[2] = (uVar1 % 1000000) * 1000;
  auStack_20[1] = 0;
  FUN_0ca69a2c(1,0,auStack_20);
  return;
}


