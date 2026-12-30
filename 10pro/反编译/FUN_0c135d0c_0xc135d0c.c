// FUN_0c135d0c @ 0xc135d0c  (thumb)

void FUN_0c135d0c(uint param_1)

{
  uint auStack_20 [5];
  
  if (param_1 == 0) {
    return;
  }
  auStack_20[0] = param_1 / 1000000;
  auStack_20[2] = (param_1 % 1000000) * 1000;
  auStack_20[1] = 0;
  FUN_0c1489dc(0,0,auStack_20);
  return;
}


