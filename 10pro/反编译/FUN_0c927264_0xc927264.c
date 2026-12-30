// FUN_0c927264 @ 0xc927264  (thumb)

undefined4 FUN_0c927264(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c8c903c();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0c8659ec(*(undefined4 *)(*(int *)(param_1 + 4) + 0x26c),param_1,param_3,
                 *(int *)(param_1 + 4),param_4);
    if (*(int **)(param_1 + 0x25c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x25c) + 4))();
      *(undefined4 *)(param_1 + 0x25c) = 0;
    }
    func_0x0ca008e8(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


