// FUN_0c728618 @ 0xc728618  (thumb)

undefined4 FUN_0c728618(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *unaff_r7;
  float in_s14;
  
  fRam201396d8 = in_s14 + *(float *)(param_4 + param_3 + 4);
  fRam201396dc = ((float)(longlong)
                         (int)((uint)*(ushort *)(*unaff_r7 + 4) -
                              (uint)*(ushort *)((unaff_r7[3] + -1) * 0x10 + unaff_r7[2] + 0x1c)) /
                 (float)(longlong)
                        (int)((uint)*(ushort *)(unaff_r7[3] * 0x10 + unaff_r7[2] + 0x1c) -
                             (uint)*(ushort *)((unaff_r7[3] + -1) * 0x10 + unaff_r7[2] + 0x1c))) *
                 (*(float *)(unaff_r7[3] * 0x10 + unaff_r7[2] + 0x18) -
                 *(float *)((unaff_r7[3] + -1) * 0x10 + unaff_r7[2] + 0x18)) +
                 *(float *)((unaff_r7[3] + -1) * 0x10 + unaff_r7[2] + 0x18);
  if ((int)((uint)(fRam201396d4 < 0.0) << 0x1f) < 0) {
    fRam201396d4 = 0.0;
  }
  if ((int)((uint)(fRam201396d8 < 0.0) << 0x1f) < 0) {
    fRam201396d8 = 0.0;
  }
  if ((int)((uint)(fRam201396dc < 0.0) << 0x1f) < 0) {
    fRam201396dc = 0.0;
  }
  return 0;
}


