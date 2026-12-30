// FUN_0c148a00 @ 0xc148a00  (thumb)

void FUN_0c148a00(uint param_1)

{
  uint auStack_20 [5];
  
  if (param_1 == 0) {
    return;
  }
  auStack_20[0] = param_1 / 1000000;
  auStack_20[2] = (param_1 % 1000000) * 1000;
  auStack_20[1] = 0;
  FUN_0c1489c0(auStack_20);
  return;
}


