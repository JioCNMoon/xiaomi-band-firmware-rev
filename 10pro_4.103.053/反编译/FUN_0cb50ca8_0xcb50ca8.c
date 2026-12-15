// FUN_0cb50ca8 @ 0xcb50ca8  (thumb)

void FUN_0cb50ca8(short *param_1,short *param_2,short *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  fVar4 = (float)(longlong)(int)*param_1;
  fVar5 = (float)(longlong)(int)*param_2;
  if (sRam2014c3f0 == 0 && sRam200f1260 == 0) {
    fVar1 = fVar4 - fRam2014c3fc;
    fVar2 = fVar5 - fRam2014c3f8;
    if ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0) {
      fVar1 = -fVar1;
    }
    if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
      fVar2 = -fVar2;
    }
    if (fVar1 != 11520.0 && fVar1 < 11520.0 == NAN(fVar1)) {
      iVar3 = (uint)(fRam2014c3fc < 11520.0) << 0x1f;
      if (iVar3 < 0) {
        fVar4 = fVar4 - 23040.0;
      }
      if (-1 < iVar3) {
        fVar4 = fVar4 + 23040.0;
      }
    }
    if (fVar2 != 11520.0 && fVar2 < 11520.0 == NAN(fVar2)) {
      iVar3 = (uint)(fRam2014c3f8 < 0.0) << 0x1f;
      if (iVar3 < 0) {
        fVar5 = fVar5 - 23040.0;
      }
      if (-1 < iVar3) {
        fVar5 = fVar5 + 23040.0;
      }
    }
    fRam2014c3fc = fVar4 * 0.1 + fRam2014c3fc * 0.9;
    fRam2014c3f8 = fVar5 * 0.1 + fRam2014c3f8 * 0.9;
    fRam2014c3f4 = (float)(longlong)(int)*param_3 * 0.1 + fRam2014c3f4 * 0.9;
    if (fVar1 != 11520.0 && fVar1 < 11520.0 == NAN(fVar1)) {
      if ((int)((uint)(fRam2014c3fc < 0.0) << 0x1f) < 0) {
        fRam2014c3fc = fRam2014c3fc + 23040.0;
      }
      else if (fRam2014c3fc < 23040.0 == NAN(fRam2014c3fc)) {
        fRam2014c3fc = fRam2014c3fc - 23040.0;
      }
    }
    if (fVar2 != 11520.0 && fVar2 < 11520.0 == NAN(fVar2)) {
      if ((int)((uint)(fRam2014c3f8 < -11520.0) << 0x1f) < 0) {
        fRam2014c3f8 = fRam2014c3f8 + 23040.0;
      }
      else if (fRam2014c3f8 < 11520.0 == NAN(fRam2014c3f8)) {
        fRam2014c3f8 = fRam2014c3f8 - 23040.0;
      }
    }
    iVar6 = (int)fRam2014c3f8;
    iVar3 = (int)fRam2014c3f4;
    *param_1 = (short)(int)fRam2014c3fc;
    *param_2 = (short)iVar6;
    *param_3 = (short)iVar3;
    return;
  }
  sRam2014c3f0 = 0;
  fRam2014c3fc = fVar4;
  fRam2014c3f8 = fVar5;
  fRam2014c3f4 = (float)(longlong)(int)*param_3;
  return;
}


