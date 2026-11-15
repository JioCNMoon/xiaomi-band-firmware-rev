// miwear_sar_parse_data_frame @ 0xc4de624  (thumb)

bool miwear_sar_parse_data_frame(int param_1)

{
  bool bVar1;
  
  if (param_1 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(param_1 + 0xc) & 0xff) == 0x10;
  }
  return bVar1;
}


