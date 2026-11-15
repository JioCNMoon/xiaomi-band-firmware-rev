// unlock_timeout_callback @ 0xc0572d0  (thumb)

void unlock_timeout_callback(int param_1,int param_2,undefined4 param_3)

{
  param_1 = param_1 * 3;
  gattc_slave_device_init
            ((ushort)*(byte *)(param_1 + 0x2c5de6fc) + *(short *)(param_2 * 2 + 0x2c5dea68),
             *(undefined1 *)(param_1 + 0x2c5de6fe),*(undefined1 *)(param_1 + 0x2c5de6fd),param_3);
  return;
}


