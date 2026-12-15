// rotateX_2 @ 0xc61a038  (thumb)

void rotateX_2(int param_1)

{
  if (*(int *)(param_1 + 0x3dc) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  if (*(int *)(param_1 + 0x3e0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x3e0) = 0;
  }
  if ((*(byte *)(param_1 + 0x1c8) - 1 < 2) || (*(byte *)(param_1 + 0x1c8) == 4)) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0x90))();
  }
  if ((*(int *)(param_1 + 0x3e4) != 0) && (*(int *)(param_1 + 1000) != 0)) {
    FUN_0c35037c();
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  (*(code *)0x1c0658c5)(param_1 + 0x114,param_1 + 0x1c8);
  return;
}


