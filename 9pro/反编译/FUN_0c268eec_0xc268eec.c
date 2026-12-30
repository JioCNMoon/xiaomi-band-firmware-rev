// FUN_0c268eec @ 0xc268eec  (thumb)

void FUN_0c268eec(int param_1,undefined4 param_2)

{
  *(short *)(param_1 + 0x34) = (short)param_2;
  FUN_0c1baf58(param_1,param_2,param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0c1baf58(*(int *)(param_1 + 0x2c),param_2);
  }
  return;
}


