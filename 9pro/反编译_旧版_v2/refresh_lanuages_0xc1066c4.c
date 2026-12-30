// refresh_lanuages @ 0xc1066c4  (thumb)

undefined4 refresh_lanuages(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 == 0) {
    param_4[5] = param_1;
    param_4[2] = (int)(param_4 + 6);
    *param_4 = 1;
    param_4[4] = 0;
    param_4[3] = 0x200;
  }
  FUN_0c100b6a(param_4 + 2);
  return 0;
}


