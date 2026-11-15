// service_bt_lc_proto_init @ 0xc05756c  (thumb)

undefined4 service_bt_lc_proto_init(int param_1,uint param_2,undefined4 *param_3)

{
  if (((param_1 == 0) || (param_3 == (undefined4 *)0x0)) || (1 < param_2)) {
    param_3 = (undefined4 *)0x0;
    param_1 = func_0x0c064b8a(0x2c5dd12c,0x15c);
  }
  *param_3 = &UNK_0c0d7501;
  param_3[2] = &UNK_0c0d7521;
  param_3[5] = param_1 + 0x26;
  *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 0x24);
  return 0;
}


