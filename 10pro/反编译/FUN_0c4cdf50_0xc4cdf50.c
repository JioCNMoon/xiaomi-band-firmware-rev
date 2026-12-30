// FUN_0c4cdf50 @ 0xc4cdf50  (thumb)

int FUN_0c4cdf50(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0xa3) {
    iVar1 = iRam20114960 + param_1 * 0x14;
  }
  else {
    FUN_0c130d20(3,0x2cbb5614,0x2cb7aa24,0x2cd28244,param_1,0xa3);
    iVar1 = 0;
  }
  return iVar1;
}


