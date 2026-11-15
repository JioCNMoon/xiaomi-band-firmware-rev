// th_TH @ 0xc1deade  (thumb)

void th_TH(int param_1,int param_2,int param_3)

{
  *(short *)(param_1 + 0x28) = (short)param_2 - (short)(param_2 / param_3) * (short)param_3;
  func_0x0c1bb38a();
  return;
}


