// ActivityManager @ 0xc0a4f18  (thumb)

void ActivityManager(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + param_2 * 4) + *(int *)(param_1 + param_3 * 4);
  *(uint *)(param_1 + param_2 * 4) = uVar1;
  uVar1 = uVar1 ^ *(uint *)(param_1 + param_5 * 4);
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  *(uint *)(param_1 + param_5 * 4) = uVar1;
  uVar1 = uVar1 + *(int *)(param_1 + param_4 * 4);
  *(uint *)(param_1 + param_4 * 4) = uVar1;
  uVar1 = uVar1 ^ *(uint *)(param_1 + param_3 * 4);
  uVar1 = uVar1 >> 0x14 | uVar1 << 0xc;
  *(uint *)(param_1 + param_3 * 4) = uVar1;
  uVar1 = uVar1 + *(int *)(param_1 + param_2 * 4);
  *(uint *)(param_1 + param_2 * 4) = uVar1;
  uVar1 = *(uint *)(param_1 + param_5 * 4) ^ uVar1;
  uVar1 = uVar1 >> 0x18 | uVar1 << 8;
  *(uint *)(param_1 + param_5 * 4) = uVar1;
  uVar1 = uVar1 + *(int *)(param_1 + param_4 * 4);
  *(uint *)(param_1 + param_4 * 4) = uVar1;
  uVar1 = uVar1 ^ *(uint *)(param_1 + param_3 * 4);
  *(uint *)(param_1 + param_3 * 4) = uVar1 >> 0x19 | uVar1 << 7;
  return;
}


