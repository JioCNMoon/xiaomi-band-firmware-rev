// FUN_0c1b1b34 @ 0xc1b1b34  (thumb)

void FUN_0c1b1b34(int *param_1,code *param_2,undefined4 param_3)

{
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    if (param_2 != (code *)0x0) {
      (*param_2)(param_3);
    }
    FUN_0c187a24(*param_1,param_1[1]);
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}


