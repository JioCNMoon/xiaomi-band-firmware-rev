/* CMD_REPORT_SOUND_STOP @ 0xc022c9c */

undefined4 CMD_REPORT_SOUND_STOP(void)

{
  int in_r3;
  
  *(undefined4 *)(in_r3 + 100) = 0x14000;
  *puRam0c022cb4 = 1;
  return 0;
}

