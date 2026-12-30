// FUN_0c1deada @ 0xc1deada  (thumb)

void FUN_0c1deada(int param_1,int param_2)

{
  *(short *)(param_1 + 0x28) =
       (short)param_2 -
       (short)(param_2 / (int)*(short *)(param_1 + 0x2c)) * *(short *)(param_1 + 0x2c);
  FUN_0c1bb38a();
  return;
}


