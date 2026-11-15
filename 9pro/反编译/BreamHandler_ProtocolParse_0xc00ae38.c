// BreamHandler_ProtocolParse @ 0xc00ae38  (thumb)

bool BreamHandler_ProtocolParse(uint param_1)

{
  if (0x1f >= param_1) {
    func_0x0c00b14c();
    uRam20082bec = 1 << (param_1 & 0xff) | uRam20082bec;
    func_0x0c00b15a();
  }
  return 0x1f < param_1;
}


