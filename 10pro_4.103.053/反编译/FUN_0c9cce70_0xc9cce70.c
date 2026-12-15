// FUN_0c9cce70 @ 0xc9cce70  (thumb)

uint FUN_0c9cce70(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 4);
  if (0x1f < bVar1) {
    param_3 = param_3 | (param_2 & (bVar1 >> 4) - 1) << (bVar1 & 0xf);
  }
  return param_3;
}


