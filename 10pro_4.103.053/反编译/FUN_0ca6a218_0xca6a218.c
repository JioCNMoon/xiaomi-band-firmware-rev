// FUN_0ca6a218 @ 0xca6a218  (thumb)

void FUN_0ca6a218(uint param_1)

{
  uint auStack_20 [5];
  
  if (param_1 == 0) {
    return;
  }
  auStack_20[0] = param_1 / 1000000;
  auStack_20[2] = (param_1 % 1000000) * 1000;
  auStack_20[1] = 0;
  FUN_0ca69a10(auStack_20);
  return;
}


