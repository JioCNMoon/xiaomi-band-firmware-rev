// disconnect_dev @ 0xc1c1888  (thumb)

bool disconnect_dev(uint param_1)

{
  bool bVar1;
  
  if (((((param_1 < 0x20) || (param_1 == 0x61c)) || (param_1 - 0x115f < 2)) ||
      ((param_1 - 0x180b < 4 || (param_1 - 0x200b < 5)))) ||
     ((param_1 - 0x2028 < 8 || ((param_1 - 0x205f < 0x11 || (param_1 == 0xfeff)))))) {
    bVar1 = true;
  }
  else {
    bVar1 = param_1 == 0xf8ff;
  }
  return bVar1;
}


