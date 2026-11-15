// bluelet_gattc_write @ 0xc0573b2  (thumb)

void bluelet_gattc_write(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x25) = (byte)param_2 & ~(byte)((int)param_2 >> 0x1f);
  func_0x0c4a2ebc(&UNK_0c0db02d,param_3,param_3,param_1);
  return;
}


