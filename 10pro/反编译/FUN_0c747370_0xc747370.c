// FUN_0c747370 @ 0xc747370  (thumb)

uint FUN_0c747370(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 5);
  return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
}


