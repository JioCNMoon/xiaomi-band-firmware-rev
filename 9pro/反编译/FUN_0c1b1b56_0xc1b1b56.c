// FUN_0c1b1b56 @ 0xc1b1b56  (thumb)

void FUN_0c1b1b56(int *param_1,code *param_2,undefined4 param_3)

{
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    if (param_2 != (code *)0x0) {
      (*param_2)(param_3);
    }
    FUN_0c09996e(param_1[1] + 0x18);
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}


