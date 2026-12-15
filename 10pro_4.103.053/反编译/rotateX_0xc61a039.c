// rotateX @ 0xc61a039  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotateX(int param_1)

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
    func_0x0c35037c();
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    func_0x0c8ee718();
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  *(undefined1 *)(param_1 + 0x1c8) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(param_1 + 0x114,param_1 + 0x1c8);
  return;
}


