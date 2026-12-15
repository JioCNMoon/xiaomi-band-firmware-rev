// FUN_0cb5d1d8 @ 0xcb5d1d8  (thumb)

undefined4 FUN_0cb5d1d8(char param_1,int param_2)

{
  undefined4 uVar1;
  uint uStack_c;
  
  if (((param_1 == '\0') && (iRam2014cec0 != 0)) && (param_2 != 0)) {
    uStack_c = 0;
    while (((int)uStack_c < (int)(uint)uRam2014cec8 &&
           (*(ushort *)(uStack_c * 0x10 + iRam2014cec0 + 0x1c) < *(ushort *)(param_2 + 4)))) {
      uStack_c = uStack_c + 1;
    }
    if (uStack_c == 0) {
      fRam2014ce38 = *(float *)(iRam2014cec0 + 0x10);
      fRam2014ce3c = *(float *)(iRam2014cec0 + 0x14);
      fRam2014ce40 = *(float *)(iRam2014cec0 + 0x18);
    }
    else if (uStack_c == uRam2014cec8) {
      fRam2014ce38 = *(float *)(uStack_c * 0x10 + iRam2014cec0);
      fRam2014ce3c = *(float *)(uStack_c * 0x10 + iRam2014cec0 + 4);
      fRam2014ce40 = *(float *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x18);
    }
    else if (*(short *)(param_2 + 4) == *(short *)(uStack_c * 0x10 + iRam2014cec0 + 0x1c)) {
      fRam2014ce38 = *(float *)((uStack_c + 1) * 0x10 + iRam2014cec0);
      fRam2014ce3c = *(float *)((uStack_c + 1) * 0x10 + iRam2014cec0 + 4);
      fRam2014ce40 = *(float *)(uStack_c * 0x10 + iRam2014cec0 + 0x18);
    }
    else {
      fRam2014ce38 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2014cec0 + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c))) *
                     (*(float *)((uStack_c + 1) * 0x10 + iRam2014cec0) -
                     *(float *)(uStack_c * 0x10 + iRam2014cec0)) +
                     *(float *)(uStack_c * 0x10 + iRam2014cec0);
      fRam2014ce3c = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2014cec0 + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c))) *
                     (*(float *)((uStack_c + 1) * 0x10 + iRam2014cec0 + 4) -
                     *(float *)(uStack_c * 0x10 + iRam2014cec0 + 4)) +
                     *(float *)(uStack_c * 0x10 + iRam2014cec0 + 4);
      fRam2014ce40 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2014cec0 + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x1c))) *
                     (*(float *)(uStack_c * 0x10 + iRam2014cec0 + 0x18) -
                     *(float *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x18)) +
                     *(float *)((uStack_c - 1) * 0x10 + iRam2014cec0 + 0x18);
    }
    if ((int)((uint)(fRam2014ce38 < 0.0) << 0x1f) < 0) {
      fRam2014ce38 = 0.0;
    }
    if ((int)((uint)(fRam2014ce3c < 0.0) << 0x1f) < 0) {
      fRam2014ce3c = 0.0;
    }
    if ((int)((uint)(fRam2014ce40 < 0.0) << 0x1f) < 0) {
      fRam2014ce40 = 0.0;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


