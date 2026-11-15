/* h8F @ 0xc18a63c */

int h8F(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  while ((param_3 != 0 && (*(byte *)(param_4 + -8) != param_1))) {
    param_3 = *(int *)(param_4 + 4);
    param_4 = param_4 + 8;
  }
  return param_3;
}

