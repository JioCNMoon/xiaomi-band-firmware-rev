// FUN_0c8bfb08 @ 0xc8bfb08  (thumb)

void FUN_0c8bfb08(void)

{
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  
  fVar1 = ((float)(longlong)(int)*(short *)(unaff_r6 + 0x60) * 9.0) / 5.0 + 32.0;
  if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
    fVar1 = fVar1 - 0.5;
  }
  else {
    fVar1 = fVar1 + 0.5;
  }
  *(float *)(unaff_r5 + 4) = (float)(longlong)(int)fVar1;
  return;
}


