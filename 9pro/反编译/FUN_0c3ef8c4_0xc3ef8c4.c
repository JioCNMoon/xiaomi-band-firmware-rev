// FUN_0c3ef8c4 @ 0xc3ef8c4  (thumb)

float FUN_0c3ef8c4(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x1f8) != 0) {
    if (!NAN(*(float *)(param_1 + 0x24))) {
      return *(float *)(param_1 + 0x24);
    }
    if (*(char *)(param_1 + 4) < '\0') {
      return 1.0;
    }
    fVar1 = *(float *)(param_1 + 0x1c);
    if ((!NAN(fVar1)) && ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0)) {
      return -fVar1;
    }
  }
  return 0.0;
}


