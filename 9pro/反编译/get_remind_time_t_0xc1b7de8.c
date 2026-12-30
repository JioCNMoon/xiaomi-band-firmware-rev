// get_remind_time_t @ 0xc1b7de8  (thumb)

void get_remind_time_t(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c187988(param_1,0x2c5eba9c,0x19,0,param_4);
  FUN_0c187988(param_1,0x2c5ebab4,5,0);
  FUN_0c187988(param_1,0x2c673044,0);
  FUN_0c187988(param_1,0x2c63c570,0);
  FUN_0c1b3060(2);
  FUN_0c1b30c8(2);
  FUN_0c1b7b4c(param_1,1,0);
  if (0 < *(int *)(param_1 + 0x14)) {
    load_pointer_slot_from_file();
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    load_pointer_slot_from_file();
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  FUN_0c40a9d2(*(undefined4 *)(param_1 + 0x10));
  FUN_0c40a9e8(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c4102b4();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


