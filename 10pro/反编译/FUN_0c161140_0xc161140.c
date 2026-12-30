// FUN_0c161140 @ 0xc161140  (thumb)

uint FUN_0c161140(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 4);
  if (0x1f < bVar1) {
    param_3 = param_3 | (param_2 & (bVar1 >> 4) - 1) << (bVar1 & 0xf);
  }
  return param_3;
}


