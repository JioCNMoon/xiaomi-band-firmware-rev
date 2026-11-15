// reminder_refresh @ 0xc19b988  (thumb)

void reminder_refresh(int param_1,int param_2,undefined1 param_3,int param_4)

{
  *(undefined1 *)(param_4 + 0x44) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x45) = *(undefined1 *)(param_2 + 0x24);
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x46) = *(undefined1 *)(param_2 + 0x25);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x48) = *(undefined2 *)(param_2 + 0x26);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x4a) = *(undefined2 *)(param_2 + 0x28);
  widget12_update(*(undefined4 *)(param_1 + 4));
  return;
}


