// FUN_0c023016 @ 0xc023016  (thumb)

void FUN_0c023016(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if (param_1 == 0) {
      CMD_REPORT_SOUND_STOP(4);
      FUN_0c0291f0(4000);
      FUN_0c0270cc(1);
    }
    if (bRam200b1080 == 0) {
      uRam40080004 = 0x200;
    }
    bRam200b1080 = bRam200b1080 | (byte)(1 << (param_1 & 0xff));
  }
  return;
}


