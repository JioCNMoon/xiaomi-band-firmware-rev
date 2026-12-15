// FUN_0c654b60 @ 0xc654b60  (thumb)

void FUN_0c654b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d9e74(*(int *)(param_1 + 0x34),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  (*(code *)0x1c065829)(param_1 + 0x78,1,param_3,param_4);
  return;
}


