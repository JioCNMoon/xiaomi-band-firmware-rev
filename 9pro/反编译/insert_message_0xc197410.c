// insert_message @ 0xc197410  (thumb)

undefined4 insert_message(int param_1)

{
  if (*(int *)(param_1 + 0x20) << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x34);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = 0;
  }
  return 1;
}


