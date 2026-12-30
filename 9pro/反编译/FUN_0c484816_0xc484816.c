// FUN_0c484816 @ 0xc484816  (thumb)

uint FUN_0c484816(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < (uint)(*(int *)(param_1 + 4) << 5)) {
    uVar1 = *(uint *)(*(int *)(param_1 + 8) + (param_2 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


