// FUN_0c3f017c @ 0xc3f017c  (thumb)

bool FUN_0c3f017c(float param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  
  param_2 = param_2 + (uint)*(byte *)(param_3 + 0x2c75d752) * 8;
  cVar1 = *(char *)(param_2 + 0x210);
  if (cVar1 != '\x03') {
    if (cVar1 == '\0') {
      return false;
    }
    fVar2 = *(float *)(param_2 + 0x20c);
    if (cVar1 == '\x01') {
      if (NAN(fVar2)) {
        return true;
      }
      if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
        return false;
      }
      return true;
    }
    if ((cVar1 != '\x02') || (NAN(fVar2))) {
      return true;
    }
    if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
      return !NAN(param_1);
    }
  }
  return false;
}


