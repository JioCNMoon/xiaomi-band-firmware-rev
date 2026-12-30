// FUN_0c1dbc78 @ 0xc1dbc78  (thumb)

void FUN_0c1dbc78(int param_1,int param_2,int param_3)

{
  if (param_3 < param_2) {
    FUN_0c1d97ec(2,0x2c683d87,0x81,0x2c683ed6,0x2c683da3,param_2,param_3);
  }
  else if ((*(int *)(param_1 + 0x28) != param_2) || (*(int *)(param_1 + 0x2c) != param_3)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(int *)(param_1 + 0x2c) = param_3;
    if ((*(byte *)(param_1 + 0x5c) & 3) != 2) {
      *(int *)(param_1 + 0x30) = param_2;
    }
    if (param_3 < *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x24) = param_3;
      FUN_0c1dbc38(param_1,param_3,0);
    }
    if (*(int *)(param_1 + 0x24) < param_2) {
      *(int *)(param_1 + 0x24) = param_2;
      FUN_0c1dbc38(param_1,param_2,0);
    }
    FUN_0c1bb38a(param_1);
  }
  return;
}


