// FUN_0c8bfc1a @ 0xc8bfc1a  (thumb)

void FUN_0c8bfc1a(void)

{
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  
  fVar1 = ((float)(longlong)(int)*(short *)(unaff_r6 + 8) * 9.0) / 5.0 + 32.0;
  if (fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1)) {
    fVar1 = fVar1 - 0.5;
  }
  else {
    fVar1 = fVar1 + 0.5;
  }
  *(float *)(unaff_r5 + 4) = (float)(longlong)(int)fVar1;
  return;
}


