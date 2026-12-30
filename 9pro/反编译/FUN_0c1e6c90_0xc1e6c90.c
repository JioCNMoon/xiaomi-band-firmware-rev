// FUN_0c1e6c90 @ 0xc1e6c90  (thumb)

uint FUN_0c1e6c90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 >> (param_2 & 0xff);
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  return uVar1 & ~(-1 << (param_2 & 0xff));
}


