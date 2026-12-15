// FUN_0c5c5c1e @ 0xc5c5c1e  (thumb)

byte FUN_0c5c5c1e(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  
  if (0x1e < *param_1) {
    bVar1 = FUN_0caa6394(((float)(longlong)(int)((uint)param_1[7] * 5) +
                         (float)(longlong)(int)((uint)param_1[6] << 2) +
                         (float)(longlong)(int)((uint)param_1[5] * 3) + 0.0) /
                         (float)(longlong)param_4);
    if (bVar1 < 3) {
      bVar1 = 3;
    }
    return bVar1;
  }
  bVar1 = FUN_0caa6394(((float)(longlong)(int)((uint)param_1[4] << 1) + (float)param_1[3] + 0.0) /
                       (float)(longlong)param_4);
  if (1 < bVar1) {
    bVar1 = 2;
  }
  return bVar1;
}


