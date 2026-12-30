// FUN_0c44031c @ 0xc44031c  (thumb)

int FUN_0c44031c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  do {
    if (*(ushort *)(param_1 + param_3 * 2) < *(ushort *)(param_1 + param_4 * 2)) {
      param_3 = param_4;
    }
    param_4 = param_4 + 1;
  } while (param_4 != 5);
  return param_3;
}


