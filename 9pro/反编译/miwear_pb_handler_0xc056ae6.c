// miwear_pb_handler @ 0xc056ae6  (thumb)

void miwear_pb_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 auStack_c [4];
  
  auStack_c[0] = param_4;
  bluelet_register_hid_device(param_1,0x7e,auStack_c);
  return;
}


