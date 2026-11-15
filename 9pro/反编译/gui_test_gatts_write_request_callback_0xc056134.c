// gui_test_gatts_write_request_callback @ 0xc056134  (thumb)

int gui_test_gatts_write_request_callback(int param_1,uint param_2)

{
  if (param_2 == 0x10020) {
    return param_1 + 0x19b;
  }
  if (param_2 < 0x10021) {
    if (param_2 == 0) {
      return param_1 + 0x19d;
    }
    if (param_2 == 0x1001f) {
      return param_1 + 0x19a;
    }
  }
  else if (param_2 == 0x10021) {
    return param_1 + 0x19c;
  }
  return 0;
}


