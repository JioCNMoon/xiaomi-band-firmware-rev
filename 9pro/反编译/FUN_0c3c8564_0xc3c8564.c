// FUN_0c3c8564 @ 0xc3c8564  (thumb)

void FUN_0c3c8564(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if (param_4 <= (int)param_2) {
    param_2 = (uint)(short)((short)param_4 + -1);
  }
  *(short *)(param_1 + 0x2a) = (short)param_2;
  FUN_0c3c844c();
  return;
}


