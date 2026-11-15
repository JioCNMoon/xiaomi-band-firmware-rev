// get_remind_time_t @ 0xc1b7de8  (thumb)

void get_remind_time_t(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c187988(param_1,0x2c5eba9c,0x19,0,param_4);
  func_0x0c187988(param_1,0x2c5ebab4,5,0);
  func_0x0c187988(param_1,0x2c673044,0);
  func_0x0c187988(param_1,0x2c63c570,0);
  FUN_0c1b3060(2);
  FUN_0c1b30c8(2);
  parsing_protobuf(param_1,1,0);
  if (0 < *(int *)(param_1 + 0x14)) {
    func_0x0c181c36();
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    func_0x0c181c36();
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  func_0x0c40a9d2(*(undefined4 *)(param_1 + 0x10));
  func_0x0c40a9e8(*(undefined4 *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c4102b4();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


