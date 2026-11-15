// le_scan_started_callback @ 0xc0573b0  (thumb)

void le_scan_started_callback(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x25) = (byte)param_2 & ~(byte)((int)param_2 >> 0x1f);
  func_0x0c4a2ebc(&UNK_0c0db02d,0,0,param_1);
  return;
}


