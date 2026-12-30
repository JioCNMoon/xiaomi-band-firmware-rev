// FUN_0c3a19d8 @ 0xc3a19d8  (thumb)

void FUN_0c3a19d8(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  float unaff_s16;
  
  unaff_r7[1] = param_1;
  if ((((float)(longlong)*unaff_r7 - unaff_s16 <= 0.0) ||
      ((float)(longlong)unaff_r7[1] + unaff_s16 <= 0.0)) ||
     ((*(float *)(unaff_r4 + 0x2f0) == 0.0 && (*(float *)(unaff_r4 + 0x2f4) == 0.0)))) {
    *(byte *)(unaff_r5 + 0x14) = *(byte *)(unaff_r5 + 0x14) | 1;
    *(undefined4 *)(unaff_r4 + 0x2f0) = 0;
    *(undefined4 *)(unaff_r4 + 0x2f4) = 0;
    *(undefined4 *)(unaff_r4 + 0x2fc) = 0;
    *(undefined4 *)(unaff_r4 + 0x300) = 0;
    FUN_0c418078();
  }
  else {
    FUN_0c39ec74(*(undefined4 *)(unaff_r4 + 0x240),(int)(short)(int)*(float *)(unaff_r4 + 0x2fc),
                 (int)(short)(int)*(float *)(unaff_r4 + 0x300));
    FUN_0c1c0ad4(*(undefined4 *)(unaff_r4 + 0x240),0xb);
  }
  return;
}


