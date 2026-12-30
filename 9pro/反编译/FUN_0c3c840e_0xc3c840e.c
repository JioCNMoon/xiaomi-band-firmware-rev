// FUN_0c3c840e @ 0xc3c840e  (thumb)

void FUN_0c3c840e(int param_1,int param_2,int param_3)

{
  if ((*(short *)(param_1 + 0x4c) != param_2) || (*(short *)(param_1 + 0x4e) != param_3)) {
    *(short *)(param_1 + 0x4c) = (short)param_2;
    *(short *)(param_1 + 0x4e) = (short)param_3;
    FUN_0c3c7d96();
  }
  return;
}


