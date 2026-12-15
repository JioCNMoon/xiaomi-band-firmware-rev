// FUN_0c283298 @ 0xc283298  (thumb)

void FUN_0c283298(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (param_1 != 0) {
    FUN_0ca7d510();
    FUN_0ca7177c(param_1 + 0x7c);
    FUN_0ca7177c(param_1 + 0x88);
    FUN_0ca7177c(param_1 + 0x94);
    if ((undefined4 *)(param_1 + 0xa0) != (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0xa8) != 0) {
        FUN_0ca87d4c(*(int *)(param_1 + 0xa8),*(int *)(param_1 + 0xa4) << 2);
        FUN_0ca57f88(*(undefined4 *)(param_1 + 0xa8));
      }
      *(undefined4 *)(param_1 + 0xa0) = 1;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      return;
    }
    return;
  }
  return;
}


