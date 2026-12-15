// FUN_0cb5d52c @ 0xcb5d52c  (thumb)

uint FUN_0cb5d52c(char param_1,int param_2)

{
  uint uVar1;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uStack_c = 0;
  if (((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != 0)) {
    iStack_14 = iRam2014cec0;
    uStack_10 = 0;
    while (((int)uStack_10 < (int)(uint)uRam2014ceca &&
           (*(ushort *)(uStack_10 * 0x44 + iRam2014cec0 + 0xe0) < *(ushort *)(param_2 + 4)))) {
      uStack_10 = uStack_10 + 1;
    }
    if (uStack_10 == 0) {
      uVar1 = FUN_0cb5cd78(iRam2014cec0 + 0xa0,uRam2014cecc,0x2014ce48,param_2);
      uStack_c = uStack_c | uVar1;
    }
    else if (uStack_10 == uRam2014ceca) {
      uVar1 = FUN_0cb5cd78(iRam2014cec0 + (uStack_10 - 1) * 0x44 + 0xa0,uRam2014cecc,0x2014ce48,
                           param_2);
      uStack_c = uStack_c | uVar1;
    }
    else if (*(short *)(param_2 + 4) == *(short *)(uStack_10 * 0x44 + iRam2014cec0 + 0xe0)) {
      uVar1 = FUN_0cb5cd78(iRam2014cec0 + uStack_10 * 0x44 + 0xa0,uRam2014cecc,0x2014ce48,param_2);
      uStack_c = uStack_c | uVar1;
    }
    else {
      uVar1 = FUN_0cb5cd78(iRam2014cec0 + (uStack_10 - 1) * 0x44 + 0xa0,uRam2014cecc,&fStack_34,
                           param_2);
      uStack_c = uStack_c | uVar1;
      uVar1 = FUN_0cb5cd78(iStack_14 + uStack_10 * 0x44 + 0xa0,uRam2014cecc,&fStack_24,param_2);
      uStack_c = uStack_c | uVar1;
      fRam2014ce48 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_10 * 0x44 + iStack_14 + 0xe0) -
                                 (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0))) *
                     (fStack_24 - fStack_34) + fStack_34;
      fRam2014ce4c = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_10 * 0x44 + iStack_14 + 0xe0) -
                                 (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0))) *
                     (fStack_20 - fStack_30) + fStack_30;
      fRam2014ce50 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_10 * 0x44 + iStack_14 + 0xe0) -
                                 (uint)*(ushort *)((uStack_10 - 1) * 0x44 + iStack_14 + 0xe0))) *
                     (fStack_1c - fStack_2c) + fStack_2c;
    }
    if ((int)((uint)(fRam2014ce48 < 0.0) << 0x1f) < 0) {
      fRam2014ce48 = 0.0;
    }
    if ((int)((uint)(fRam2014ce4c < 0.0) << 0x1f) < 0) {
      fRam2014ce4c = 0.0;
    }
    if ((int)((uint)(fRam2014ce50 < 0.0) << 0x1f) < 0) {
      fRam2014ce50 = 0.0;
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


