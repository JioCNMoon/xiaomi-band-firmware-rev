// FUN_0c74893c @ 0xc74893c  (thumb)

void FUN_0c74893c(int param_1,undefined2 *param_2,undefined4 param_3,code *param_4)

{
  FUN_0c72a26c(0x18,0x2cd9fac8);
  if (*(int *)(param_1 + 4) != 0) {
    status_init();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_3,*param_2,*(undefined2 *)(param_1 + 2));
  }
  status_init(param_2);
  FUN_0c72a308(0x18,0x2cd9fac8);
  return;
}


