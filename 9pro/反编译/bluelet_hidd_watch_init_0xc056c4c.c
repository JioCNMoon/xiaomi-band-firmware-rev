// bluelet_hidd_watch_init @ 0xc056c4c  (thumb)

void bluelet_hidd_watch_init(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  byte abStack_14 [4];
  
  gattc_discover_timeout(param_1,0x1002b,1,abStack_14);
  uVar1 = (uint)abStack_14[0];
  *param_2 = (byte)((uVar1 << 0x19) >> 0x1f);
  param_2[1] = (byte)((uVar1 << 0x1c) >> 0x1f);
  param_2[2] = (byte)((uVar1 << 0x1d) >> 0x1f);
  param_2[3] = (byte)((uVar1 << 0x1e) >> 0x1f);
  gattc_discover_timeout(param_1,0x1002c,1,abStack_14);
  uVar1 = (uint)abStack_14[0];
  param_2[4] = (byte)((uVar1 << 0x1c) >> 0x1f);
  param_2[5] = abStack_14[0] & 1;
  param_2[6] = (byte)((uVar1 << 0x1e) >> 0x1f);
  param_2[7] = (byte)((uVar1 << 0x1d) >> 0x1f);
  gattc_discover_timeout(param_1,0x2f,1,abStack_14);
  uVar1 = (uint)abStack_14[0];
  param_2[8] = abStack_14[0] >> 7;
  param_2[9] = (byte)((uVar1 << 0x19) >> 0x1f);
  param_2[10] = (byte)((uVar1 << 0x1a) >> 0x1f);
  param_2[0xb] = (byte)((uVar1 << 0x1b) >> 0x1f);
  param_2[0xc] = (byte)((uVar1 << 0x1c) >> 0x1f);
  return;
}


