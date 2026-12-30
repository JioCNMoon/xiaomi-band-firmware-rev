// FUN_0c748d94 @ 0xc748d94  (thumb)

void FUN_0c748d94(int param_1,undefined4 param_2,code *param_3)

{
  FUN_0c72a26c(0x18,0x2cd9fab8);
  if (param_1 == 0) {
    if (param_3 != (code *)0x0) {
      (*param_3)(param_2,0xda,0);
    }
  }
  else {
    FUN_0c74a418(4,param_1,0,&UNK_0c80897d,param_2,param_3);
    if (*(int *)(param_1 + 0x10) != 0) {
      status_init();
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      status_init();
    }
    status_init(param_1);
  }
  FUN_0c72a308(0x18,0x2cd9fab8);
  return;
}


