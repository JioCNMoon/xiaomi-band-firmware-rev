// FUN_0c7283cc @ 0xc7283cc  (thumb)

undefined4 FUN_0c7283cc(char param_1,int param_2)

{
  undefined4 uVar1;
  uint uStack_c;
  
  if (((param_1 == '\0') && (iRam2013975c != 0)) && (param_2 != 0)) {
    uStack_c = 0;
    while (((int)uStack_c < (int)(uint)uRam20139764 &&
           (*(ushort *)(uStack_c * 0x10 + iRam2013975c + 0x1c) < *(ushort *)(param_2 + 4)))) {
      uStack_c = uStack_c + 1;
    }
    if (uStack_c == 0) {
      fRam201396d4 = *(float *)(iRam2013975c + 0x10);
      fRam201396d8 = *(float *)(iRam2013975c + 0x14);
      fRam201396dc = *(float *)(iRam2013975c + 0x18);
    }
    else if (uStack_c == uRam20139764) {
      fRam201396d4 = *(float *)(uStack_c * 0x10 + iRam2013975c);
      fRam201396d8 = *(float *)(uStack_c * 0x10 + iRam2013975c + 4);
      fRam201396dc = *(float *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x18);
    }
    else if (*(short *)(param_2 + 4) == *(short *)(uStack_c * 0x10 + iRam2013975c + 0x1c)) {
      fRam201396d4 = *(float *)((uStack_c + 1) * 0x10 + iRam2013975c);
      fRam201396d8 = *(float *)((uStack_c + 1) * 0x10 + iRam2013975c + 4);
      fRam201396dc = *(float *)(uStack_c * 0x10 + iRam2013975c + 0x18);
    }
    else {
      fRam201396d4 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2013975c + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c))) *
                     (*(float *)((uStack_c + 1) * 0x10 + iRam2013975c) -
                     *(float *)(uStack_c * 0x10 + iRam2013975c)) +
                     *(float *)(uStack_c * 0x10 + iRam2013975c);
      fRam201396d8 = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2013975c + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c))) *
                     (*(float *)((uStack_c + 1) * 0x10 + iRam2013975c + 4) -
                     *(float *)(uStack_c * 0x10 + iRam2013975c + 4)) +
                     *(float *)(uStack_c * 0x10 + iRam2013975c + 4);
      fRam201396dc = ((float)(longlong)
                             (int)((uint)*(ushort *)(param_2 + 4) -
                                  (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c)) /
                     (float)(longlong)
                            (int)((uint)*(ushort *)(uStack_c * 0x10 + iRam2013975c + 0x1c) -
                                 (uint)*(ushort *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x1c))) *
                     (*(float *)(uStack_c * 0x10 + iRam2013975c + 0x18) -
                     *(float *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x18)) +
                     *(float *)((uStack_c - 1) * 0x10 + iRam2013975c + 0x18);
    }
    if ((int)((uint)(fRam201396d4 < 0.0) << 0x1f) < 0) {
      fRam201396d4 = 0.0;
    }
    if ((int)((uint)(fRam201396d8 < 0.0) << 0x1f) < 0) {
      fRam201396d8 = 0.0;
    }
    if ((int)((uint)(fRam201396dc < 0.0) << 0x1f) < 0) {
      fRam201396dc = 0.0;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


