// FUN_0c307632 @ 0xc307632  (thumb)

int FUN_0c307632(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) == 3) {
      param_1 = *(int *)(param_1 + 0x80) - (param_1 + 0x80);
      if (param_1 != 0) {
        param_1 = 1;
      }
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


