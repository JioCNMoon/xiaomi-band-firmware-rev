// FUN_0c9720e8 @ 0xc9720e8  (thumb)

void FUN_0c9720e8(int param_1)

{
  float fVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1d) < 0) {
    fRam2011c1b0 = *(float *)(param_1 + 0x88);
    fVar1 = *(float *)(param_1 + 0x80);
    fRam2011c1c0 = 9320.676 / fVar1;
    if (fRam2011c1b0 == 0.0) {
      fRam2011c1b0 = 1169.6534 / fVar1;
    }
    fRam2011c1b4 = *(float *)(param_1 + 0x8c);
    if (fRam2011c1b4 == 0.0) {
      fRam2011c1b4 = 1169.6534 / fVar1;
    }
    fRam2011c1b8 = *(float *)(param_1 + 0x90);
    if (fRam2011c1b8 == 0.0) {
      fRam2011c1b8 = 1169.6534 / fVar1;
    }
    fRam2011c1bc = *(float *)(param_1 + 0x94);
    fRam2011c1c4 = fRam2011c1c0;
    fRam2011c1c8 = fRam2011c1c0;
    fRam2011c1cc = fRam2011c1c0;
    if (fRam2011c1bc == 0.0) {
      fRam2011c1bc = 1169.6534 / fVar1;
    }
    return;
  }
  fRam2011c1b0 = *(float *)(param_1 + 0x88);
  fRam2011c1b4 = *(float *)(param_1 + 0x8c);
  if (fRam2011c1b0 == 0.0) {
    fRam2011c1b0 = 1169.6534;
  }
  if (fRam2011c1b4 == 0.0) {
    fRam2011c1b4 = 1169.6534;
  }
  fRam2011c1c0 = 9320.676;
  fRam2011c1b8 = *(float *)(param_1 + 0x90);
  if (fRam2011c1b8 == 0.0) {
    fRam2011c1b8 = 1169.6534;
  }
  fRam2011c1c4 = 9320.676;
  fRam2011c1c8 = 9320.676;
  fRam2011c1cc = 9320.676;
  if (*(float *)(param_1 + 0x94) == 0.0) {
    fRam2011c1bc = 1169.6534;
    return;
  }
  fRam2011c1bc = *(float *)(param_1 + 0x94);
  return;
}


