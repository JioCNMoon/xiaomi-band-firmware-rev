// on_read @ 0xc2e2434  (thumb)

uint on_read(uint param_1)

{
  param_1 = param_1 ^ param_1 << 0xd;
  param_1 = param_1 ^ param_1 >> 0x11;
  return param_1 ^ param_1 << 5;
}


