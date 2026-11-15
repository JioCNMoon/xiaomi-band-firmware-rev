// romfs_open @ 0xc1fb214  (thumb)

void romfs_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uRam200c9ee4 = 0;
  if (iRam200c9e74 == 0) {
    func_0x0c06b0e8(3,0x2c68f232,0x2c68a8b2,0x2c69148d,param_4);
  }
  else {
    if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
      func_0x0c438de0();
    }
    uRam200c9ee0 = 0;
  }
  return;
}


