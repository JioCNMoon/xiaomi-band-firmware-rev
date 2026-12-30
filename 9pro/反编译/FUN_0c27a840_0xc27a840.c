// FUN_0c27a840 @ 0xc27a840  (thumb)

uint FUN_0c27a840(uint param_1)

{
  if (param_1 < 0x11) {
    if (param_1 != 0) {
      param_1 = 0x141caU >> (param_1 & 0xff) & 1;
    }
  }
  else {
    param_1 = (uint)(param_1 == 0x144);
  }
  return param_1;
}


