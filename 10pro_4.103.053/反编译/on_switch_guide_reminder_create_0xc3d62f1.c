// on_switch_guide_reminder_create @ 0xc3d62f1  (thumb)

void on_switch_guide_reminder_create(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


