// CMD_REPORT_SOUND_STOP @ 0xc022c9c  (thumb)

void CMD_REPORT_SOUND_STOP(byte param_1)

{
  if (bRam200b2796 == 0) {
    uRam40080004 = 0x20000;
  }
  bRam200b2796 = bRam200b2796 | param_1;
  return;
}


