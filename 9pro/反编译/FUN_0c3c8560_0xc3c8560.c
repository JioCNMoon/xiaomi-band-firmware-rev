// FUN_0c3c8560 @ 0xc3c8560  (thumb)

void FUN_0c3c8560(int param_1,uint param_2)

{
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if ((int)*(short *)(param_1 + 0x28) <= (int)param_2) {
    param_2 = (uint)(short)(*(short *)(param_1 + 0x28) + -1);
  }
  *(short *)(param_1 + 0x2a) = (short)param_2;
  FUN_0c3c844c();
  return;
}


