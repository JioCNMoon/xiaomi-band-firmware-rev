// FUN_0c171e5c @ 0xc171e5c  (FUN_0c3a2658)

void FUN_0c171e5c(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 * 4 + 0x2ccdae14);
  *puVar1 = (param_3 & 0xfff) << 0x10 | param_2 & 0xfff | *puVar1 & 0xf000f000 | 0x80000000;
  return;
}


