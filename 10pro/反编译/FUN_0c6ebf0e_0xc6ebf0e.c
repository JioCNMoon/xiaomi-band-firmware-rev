// FUN_0c6ebf0e @ 0xc6ebf0e  (thumb)

uint FUN_0c6ebf0e(int param_1,uint param_2)

{
  return 1 << (param_2 & 0x1f) & *(uint *)(((int)param_2 >> 5) * 4 + param_1);
}


