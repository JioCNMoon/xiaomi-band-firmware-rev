// FUN_0c74897c @ 0xc74897c  (thumb)

void FUN_0c74897c(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  FUN_0c72a26c(0x18,0x2cd9faa8,param_3,param_4,param_4);
  if (param_4 == (code *)0x0) {
    if (*(int *)(param_1 + 4) != 0) {
      status_init();
      FUN_0c72a308(0x18,0x2cd9faa8);
      return;
    }
  }
  else {
    (*param_4)(param_3,*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_1 + 4));
  }
  FUN_0c72a308(0x18,0x2cd9faa8);
  return;
}


