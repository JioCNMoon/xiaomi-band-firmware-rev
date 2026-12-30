// FUN_0c1dd05c @ 0xc1dd05c  (thumb)

void FUN_0c1dd05c(int param_1,int param_2,int param_3)

{
  if ((*(short *)(param_1 + 0x30) != param_2) || (*(short *)(param_1 + 0x32) != param_3)) {
    *(short *)(param_1 + 0x30) = (short)param_2;
    if (*(short *)(param_1 + 0x2e) < param_2) {
      *(short *)(param_1 + 0x2e) = (short)param_2;
    }
    *(short *)(param_1 + 0x32) = (short)param_3;
    if (param_3 < *(short *)(param_1 + 0x2e)) {
      *(short *)(param_1 + 0x2e) = (short)param_3;
    }
    FUN_0c1dc830();
  }
  return;
}


