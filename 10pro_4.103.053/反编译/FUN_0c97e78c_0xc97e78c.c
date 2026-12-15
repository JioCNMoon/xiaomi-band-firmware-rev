// FUN_0c97e78c @ 0xc97e78c  (thumb)

void FUN_0c97e78c(int param_1)

{
  uint uVar1;
  uint auStack_20 [5];
  
  uVar1 = param_1 * 1000;
  if (uVar1 == 0) {
    return;
  }
  auStack_20[0] = uVar1 / 1000000;
  auStack_20[2] = (uVar1 % 1000000) * 1000;
  auStack_20[1] = 0;
  FUN_0ca69a2c(1,0,auStack_20);
  return;
}


