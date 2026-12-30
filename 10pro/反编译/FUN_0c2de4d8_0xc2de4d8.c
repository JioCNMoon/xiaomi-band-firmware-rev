// FUN_0c2de4d8 @ 0xc2de4d8  (thumb)

float FUN_0c2de4d8(int param_1)

{
  float fVar1;
  
  if ((*(int *)(param_1 + 0x1f8) != 0) &&
     ((fVar1 = *(float *)(param_1 + 0x20), !NAN(fVar1) ||
      (fVar1 = *(float *)(param_1 + 0x1c), fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1))))) {
    return fVar1;
  }
  return 0.0;
}


