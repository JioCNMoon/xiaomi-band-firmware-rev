// FUN_0c3ef888 @ 0xc3ef888  (thumb)

float FUN_0c3ef888(int param_1)

{
  float fVar1;
  
  if ((*(int *)(param_1 + 0x1f8) == 0) ||
     ((fVar1 = *(float *)(param_1 + 0x20), NAN(fVar1) &&
      (fVar1 = *(float *)(param_1 + 0x1c), fVar1 == 0.0 || fVar1 < 0.0 != NAN(fVar1))))) {
    fVar1 = 0.0;
  }
  return fVar1;
}


