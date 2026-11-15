//  @ 0xc3cb174  (thumb)

void FUN_0c3cb174(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    if (cRam200b62b0 == '\0') {
      uRam200b62b1 = (undefined1)param_1;
      cRam200b62b0 = '\x01';
      bRam200b62b2 = (byte)param_2;
      uRam200b62b3 = (char)param_3;
      func_0x0c09ba60(0x200b62b8);
    }
    else {
      uRam200b62b4 = 1;
      bRam200b62b5 = (byte)param_2;
      uRam200b62b6 = (char)param_3;
      func_0x0c06b0e8(6,0x2c74f3a0,0x2c6eee02,0x2c750f0a,
                      *(undefined4 *)((uint)bRam200b62b2 * 4 + 0x2c751814),
                      *(undefined4 *)(param_2 * 4 + 0x2c751814),
                      *(undefined4 *)(param_3 * 4 + 0x2c7517f4));
    }
  }
  return;
}


