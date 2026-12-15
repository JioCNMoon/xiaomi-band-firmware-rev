// FUN_0c618fd0 @ 0xc618fd0  (thumb)

void FUN_0c618fd0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x58))();
  if ((*(int *)(param_1 + 0x3e4) != 0) && (*(int *)(param_1 + 0x3f8) != 0)) {
    FUN_0c35037c();
    *(undefined4 *)(param_1 + 0x3f8) = 0;
  }
  if (*(char *)(param_1 + 0x428) != '\0') {
    if (*(int *)(param_1 + 0x410) != 0) {
      FUN_0ca57f88();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(undefined4 *)(param_1 + 0x418) = 0;
    *(undefined4 *)(param_1 + 0x41c) = 0;
    *(undefined4 *)(param_1 + 0x420) = 0;
    *(undefined4 *)(param_1 + 0x424) = 0;
    *(undefined1 *)(param_1 + 0x428) = 0;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    FUN_0c8ee718();
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  if (*(int *)(param_1 + 0x404) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x404) = 0;
  }
  return;
}


