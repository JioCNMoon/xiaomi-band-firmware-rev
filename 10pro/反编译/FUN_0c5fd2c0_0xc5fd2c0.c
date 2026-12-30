// FUN_0c5fd2c0 @ 0xc5fd2c0  (thumb)

uint FUN_0c5fd2c0(int param_1,uint param_2)

{
  return (int)(uint)*(byte *)(param_1 + (param_2 >> 3)) >> (7 - (param_2 & 7) & 0xff) & 1;
}


