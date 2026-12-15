// FUN_0c19d380 @ 0xc19d380  (thumb)

int FUN_0c19d380(int param_1,int param_2)

{
  if (param_2 + 0xf4627U < 0xf4628) {
    param_2 = param_2 + (*(int *)(param_1 + 0xc) - **(int **)(param_1 + 0x14) >> 4);
  }
  return param_2;
}


