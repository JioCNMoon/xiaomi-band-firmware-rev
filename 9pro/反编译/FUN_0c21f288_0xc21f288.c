// FUN_0c21f288 @ 0xc21f288  (thumb)

void FUN_0c21f288(int param_1,int param_2)

{
  FUN_0c1c2eca(param_1,(int)(short)param_2,0);
  if (*(short *)(param_1 + 0x2c) == 0) {
    *(undefined2 *)(param_1 + 0x2c) = 1;
  }
  *(short *)(param_1 + 0x36) = (short)((param_2 << 8) / (int)*(short *)(param_1 + 0x2c));
  return;
}


