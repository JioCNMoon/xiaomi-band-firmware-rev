// FUN_0c1952b8 @ 0xc1952b8  (thumb)

void FUN_0c1952b8(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c187a16();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0c1879ac(param_1,0x2c66bf40,0);
  FUN_0c1879ac(param_1,0x2c674ca0,0);
  FUN_0c1879ac(param_1,0x2c674ca0,0,1);
  FUN_0c1879ac(param_1,0x2c674c80,0);
  FUN_0c1879ac(param_1,0x2c674cb0,0);
  FUN_0c1879ac(param_1,0x2c674ca8,0);
  FUN_0c1951d4(param_1,0);
  FUN_0c1879ac(param_1,0x2c674c90,0,1);
  func_0x0c4349c0(param_1 + 0x28,0,0x2c);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  load_pointer_slot_from_file(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  FUN_0c18edb0(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}


