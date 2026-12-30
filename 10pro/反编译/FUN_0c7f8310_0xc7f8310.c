// FUN_0c7f8310 @ 0xc7f8310  (thumb)

undefined4 FUN_0c7f8310(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != param_1) {
    do {
      param_2 = *(int *)(param_2 + 0xc);
      if (param_2 == 0) {
        return 0;
      }
    } while (param_1 != param_2);
  }
  return 1;
}


