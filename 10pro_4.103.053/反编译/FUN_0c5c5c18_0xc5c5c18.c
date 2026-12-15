// FUN_0c5c5c18 @ 0xc5c5c18  (thumb)

byte FUN_0c5c5c18(byte *param_1)

{
  byte bVar1;
  
  bVar1 = param_1[1];
  if (bVar1 < 0x37) {
    return param_1[8];
  }
  if (0x1e < *param_1) {
    bVar1 = FUN_0caa6394(((float)(longlong)(int)((uint)param_1[7] * 5) +
                         (float)(longlong)(int)((uint)param_1[6] << 2) +
                         (float)(longlong)(int)((uint)param_1[5] * 3) + 0.0) / (float)bVar1);
    if (bVar1 < 3) {
      bVar1 = 3;
    }
    return bVar1;
  }
  bVar1 = FUN_0caa6394(((float)(longlong)(int)((uint)param_1[4] << 1) + (float)param_1[3] + 0.0) /
                       (float)bVar1);
  if (1 < bVar1) {
    bVar1 = 2;
  }
  return bVar1;
}


