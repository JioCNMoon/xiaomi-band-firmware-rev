// FUN_0c49a2b8 @ 0xc49a2b8  (thumb)

uint FUN_0c49a2b8(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 4);
  if (0x1f < bVar1) {
    param_3 = param_3 | (param_2 & (bVar1 >> 4) - 1) << (bVar1 & 0xf);
  }
  return param_3;
}


