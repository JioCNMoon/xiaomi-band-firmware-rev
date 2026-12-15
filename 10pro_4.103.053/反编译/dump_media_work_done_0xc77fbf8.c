// dump_media_work_done @ 0xc77fbf8  (thumb)

void dump_media_work_done(int param_1)

{
  FUN_0c77f644(*(undefined4 *)(param_1 + 0x14),param_1);
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  (*(code *)0x1c0654a9)(param_1 + 0x18);
  return;
}


