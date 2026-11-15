/* CFDH @ 0xc0bd3ec */

void CFDH(int param_1,uint param_2)

{
  if (param_2 < 0x50) {
    param_2 = 0x50;
  }
  *(char *)(param_1 + 0x37) = (char)param_2;
  func_0x0c078798();
  return;
}

