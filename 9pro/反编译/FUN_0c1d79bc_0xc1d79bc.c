// FUN_0c1d79bc @ 0xc1d79bc  (thumb)

uint FUN_0c1d79bc(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  
  param_2 = param_2 - param_3;
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  uVar1 = (uint)(param_2 * 1000) / param_1;
  if ((uint)(param_2 * 1000) < param_1) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


