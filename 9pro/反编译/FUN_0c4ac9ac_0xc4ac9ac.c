// FUN_0c4ac9ac @ 0xc4ac9ac  (thumb)

uint FUN_0c4ac9ac(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xff) & *(uint *)(*(int *)(param_1 * 4 + 0x2c7ac0f0) + 0x1c) & 0xff;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


