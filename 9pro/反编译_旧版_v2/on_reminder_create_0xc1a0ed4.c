// on_reminder_create @ 0xc1a0ed4  (thumb)

void on_reminder_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x0c187988(param_1,0x2c6418a8,0,0,param_4);
    func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
    func_0x0c1879f6(param_1,0x2c674c78,0);
    func_0x0c181c36(*(undefined4 *)(param_1 + 0x18));
    func_0x0c404790(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
    func_0x0c06b0e8(6,0x2c676a38,0x2c676a0c);
  }
  return;
}


