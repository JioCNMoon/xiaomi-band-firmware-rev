// FUN_0c18a3c8 @ 0xc18a3c8  (FUN_0c3a2658)

void FUN_0c18a3c8(int param_1,uint param_2,int param_3,uint param_4)

{
  uint in_r12;
  
  do {
    param_4 = param_4 + 1 & 0xff;
    *(char *)(in_r12 + param_1 + param_3) = (char)param_2;
    in_r12 = param_4;
  } while (param_4 < param_2);
  return;
}


