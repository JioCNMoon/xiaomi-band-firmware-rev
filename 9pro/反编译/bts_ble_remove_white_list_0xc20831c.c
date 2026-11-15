// bts_ble_remove_white_list @ 0xc20831c  (thumb)

void bts_ble_remove_white_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 0x7f) == 7)) {
    func_0x0c06b0e8(6,0x2c695378,0x2c695608,0x2c6968d6,param_4);
    FUN_0c2074b8(*(undefined4 *)(param_1 + 0xc));
    func_0x0c3e39a8(0x1b0000);
  }
  return;
}


