// alarm_cb_setting @ 0xc19b948  (thumb)

void alarm_cb_setting(int param_1,int param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x38) = *(undefined1 *)(param_2 + 0x10);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3a) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3c) = *(undefined2 *)(param_2 + 0xe);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x3e) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x40) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x42) = *(undefined2 *)(param_2 + 0x20);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x44) = *(undefined1 *)(param_2 + 0x22);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x45) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x46) = *(undefined1 *)(param_2 + 0x25);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x48) = *(undefined2 *)(param_2 + 0x26);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x4a) = *(undefined2 *)(param_2 + 0x28);
  widget12_update(*(undefined4 *)(param_1 + 4));
  return;
}


