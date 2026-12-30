// FUN_0c1deaf2 @ 0xc1deaf2  (thumb)

void FUN_0c1deaf2(int param_1,int param_2)

{
  *(short *)(param_1 + 0x2a) =
       (short)param_2 -
       (short)(param_2 / (int)*(short *)(param_1 + 0x2e)) * *(short *)(param_1 + 0x2e);
  FUN_0c1bb38a();
  return;
}


