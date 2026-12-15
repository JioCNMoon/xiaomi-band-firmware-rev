// FUN_0c9da4b0 @ 0xc9da4b0  (thumb)

uint FUN_0c9da4b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xff) & *(uint *)(*(int *)(param_1 * 4 + 0x2ce24174) + 0x1c) & 0xff;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


