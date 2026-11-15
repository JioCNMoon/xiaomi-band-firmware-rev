// custom_hash @ 0xc91e148  (FUN_0c3a2658)

void custom_hash(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = func_0x0c96fbec(param_2);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x167 < (int)uVar1) {
    uVar1 = 0x168;
  }
  *(short *)(param_1 + 0x25a) = (short)uVar1;
  *(byte *)(param_1 + 0x276) = *(byte *)(param_1 + 0x276) | 8;
  return;
}


