// FUN_0c2de57c @ 0xc2de57c  (thumb)

/* WARNING: Type propagation algorithm not settling */

bool FUN_0c2de57c(int param_1)

{
  float fVar1;
  
  if ((*(uint *)(param_1 + 0x18) & 0x30000) == 0x20000) {
    return false;
  }
  if (*(int *)(param_1 + 0x1f8) == 0) {
    return false;
  }
  if (NAN(*(float *)(param_1 + 0x20))) {
    fVar1 = *(float *)(param_1 + 0x1c);
    if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
      return true;
    }
  }
  else if (*(float *)(param_1 + 0x20) != 0.0) {
    return true;
  }
  if (NAN(*(float *)(param_1 + 0x24))) {
    if ((int)(uint)*(byte *)(param_1 + 4) >> 7 != 0) {
      return true;
    }
    if (!NAN(*(float *)(param_1 + 0x1c))) {
      if ((int)((uint)(*(float *)(param_1 + 0x1c) < 0.0) << 0x1f) < 0) {
        return true;
      }
      return false;
    }
    return false;
  }
  return *(float *)(param_1 + 0x24) != 0.0;
}


