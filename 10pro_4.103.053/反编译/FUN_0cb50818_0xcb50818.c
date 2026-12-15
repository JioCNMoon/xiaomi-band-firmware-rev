// FUN_0cb50818 @ 0xcb50818  (thumb)

void FUN_0cb50818(short *param_1,short *param_2,short *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  
  fVar5 = (float)(longlong)(int)*param_1;
  fVar7 = (float)(longlong)(int)*param_2;
  fVar3 = (float)(longlong)(int)*param_3;
  if (sRam2014c428 != 0 || sRam200f12d0 != 0) {
    sRam2014c428 = 0;
    fRam2014c434 = fVar5;
    fRam2014c430 = fVar7;
    fRam2014c42c = fVar3;
    return;
  }
  fVar2 = fVar5 - fRam2014c434;
  fVar1 = fVar7 - fRam2014c430;
  if ((int)((uint)(fVar2 < 0.0) << 0x1f) < 0) {
    fVar2 = -fVar2;
  }
  if ((int)((uint)(fVar1 < 0.0) << 0x1f) < 0) {
    fVar1 = -fVar1;
  }
  if (fVar2 == 11520.0 || fVar2 < 11520.0 != NAN(fVar2)) {
    fRam2014c434 = fRam2014c434 + fVar5 * 0.0;
    fRam2014c42c = fRam2014c42c + fVar3 * 0.0;
    if (fVar1 == 11520.0 || fVar1 < 11520.0 != NAN(fVar1)) {
      fRam2014c430 = fRam2014c430 + fVar7 * 0.0;
      goto LAB_0cb509d0;
    }
LAB_0cb5097e:
    if ((int)((uint)(fRam2014c430 < 0.0) << 0x1f) < 0) {
      fRam2014c430 = fRam2014c430 + (fVar7 - 23040.0) * 0.0;
      if (fVar2 != 11520.0 && fVar2 < 11520.0 == NAN(fVar2)) goto LAB_0cb50a20;
      if (-1 < (int)((uint)(fRam2014c430 < -11520.0) << 0x1f)) goto LAB_0cb509d0;
      goto LAB_0cb50920;
    }
    fRam2014c430 = fRam2014c430 + (fVar7 + 23040.0) * 0.0;
    if (fVar2 != 11520.0 && fVar2 < 11520.0 == NAN(fVar2)) {
LAB_0cb50a20:
      if ((int)((uint)(fRam2014c434 < 0.0) << 0x1f) < 0) {
        fRam2014c434 = fRam2014c434 + 23040.0;
      }
      else if (fRam2014c434 < 23040.0 == NAN(fRam2014c434)) goto LAB_0cb508f6;
      goto LAB_0cb50912;
    }
  }
  else {
    iVar4 = (uint)(fRam2014c434 < 11520.0) << 0x1f;
    if (iVar4 < 0) {
      fVar5 = fVar5 - 23040.0;
    }
    if (-1 < iVar4) {
      fVar5 = fVar5 + 23040.0;
    }
    fRam2014c434 = fRam2014c434 + fVar5 * 0.0;
    fRam2014c42c = fRam2014c42c + fVar3 * 0.0;
    if (fVar1 != 11520.0 && fVar1 < 11520.0 == NAN(fVar1)) goto LAB_0cb5097e;
    fRam2014c430 = fRam2014c430 + fVar7 * 0.0;
    if ((int)((uint)(fRam2014c434 < 0.0) << 0x1f) < 0) {
      fRam2014c434 = fRam2014c434 + 23040.0;
      goto LAB_0cb509d0;
    }
    if (fRam2014c434 < 23040.0 != NAN(fRam2014c434)) goto LAB_0cb509d0;
LAB_0cb508f6:
    fRam2014c434 = fRam2014c434 - 23040.0;
    if (fVar1 == 11520.0 || fVar1 < 11520.0 != NAN(fVar1)) goto LAB_0cb509d0;
LAB_0cb50912:
    if ((int)((uint)(fRam2014c430 < -11520.0) << 0x1f) < 0) {
LAB_0cb50920:
      fRam2014c430 = fRam2014c430 + 23040.0;
      goto LAB_0cb509d0;
    }
  }
  if (fRam2014c430 < 11520.0 == NAN(fRam2014c430)) {
    fRam2014c430 = fRam2014c430 - 23040.0;
  }
LAB_0cb509d0:
  iVar4 = (int)fRam2014c430;
  iVar6 = (int)fRam2014c42c;
  *param_1 = (short)(int)fRam2014c434;
  *param_2 = (short)iVar4;
  *param_3 = (short)iVar6;
  return;
}


