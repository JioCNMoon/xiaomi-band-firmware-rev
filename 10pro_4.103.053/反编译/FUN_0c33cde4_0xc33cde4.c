// FUN_0c33cde4 @ 0xc33cde4  (thumb)

float FUN_0c33cde4(float param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = fRam2cd9f530;
  cVar1 = cRam2cd9f534;
  if (param_3 - 2U < 2) {
    fVar3 = *(float *)(param_2 + 0xbc);
    if (fVar3 != NAN) goto LAB_0c33cdfc;
LAB_0c33ce80:
    if (cVar1 == '\x01') {
      return fVar2;
    }
    if (cVar1 != '\x02') {
      return NAN;
    }
  }
  else {
    fVar3 = *(float *)(param_2 + 0xc0);
    if (fVar3 == NAN) goto LAB_0c33ce80;
LAB_0c33cdfc:
    if (fVar3 == NAN) {
      return 0.0;
    }
    if (fVar3 == NAN) {
LAB_0c33ce92:
      param_1 = param_1 * 0.0;
      goto LAB_0c33ce40;
    }
    if (NAN(fVar3)) {
      fVar3 = *(float *)(param_2 + 0xc4);
      if (fVar3 == NAN) goto LAB_0c33ce80;
      if (fVar3 == NAN) {
        return 0.0;
      }
      if (fVar3 == NAN) goto LAB_0c33ce92;
      if (NAN(fVar3)) {
        return 0.0;
      }
    }
    fVar2 = fRam2cd9f538;
    cVar1 = cRam2cd9f53c;
    if (NAN(fVar3)) goto LAB_0c33ce80;
    fVar2 = (float)(((uint)fVar3 & 0xbfffffff) + 0x20000000);
    if (-1 < (int)fVar3 << 1) {
      return fVar2;
    }
  }
  param_1 = param_1 * fVar2;
LAB_0c33ce40:
  return param_1 * 0.01;
}


