// FUN_0c2de818 @ 0xc2de818  (thumb)

void FUN_0c2de818(float param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float extraout_s14;
  
  if (param_3 - 2U < 2) {
    fVar3 = NAN;
    fVar2 = (float)FUN_0c2dce1c(param_2 + 0x74,4,(uint)*(byte *)(param_3 + 0x2ccfe490),0x7f8f0f0f,
                                param_5);
    if (fVar2 == fVar3) {
LAB_0c2de908:
      fVar3 = 0.0;
      goto LAB_0c2de88c;
    }
    fVar3 = fRam2ccfe470;
    param_1 = extraout_s14;
    cVar1 = cRam2ccfe474;
    if (fVar2 != NAN) {
      if (fVar2 != NAN) goto LAB_0c2de850;
      goto LAB_0c2de8b2;
    }
  }
  else {
    fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2ccfe490) * 4 + 0x74);
    fVar3 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar2 != NAN) {
      if (fVar2 == NAN) goto LAB_0c2de908;
      if (fVar2 == NAN) {
LAB_0c2de8b2:
        fVar3 = 0.0;
        goto LAB_0c2de8b6;
      }
      if (NAN(fVar2)) {
        fVar2 = *(float *)(param_2 + 0x90);
        if (fVar2 != NAN) {
          if (fVar2 != NAN) {
            if (fVar2 == NAN) goto LAB_0c2de8b2;
            if (!NAN(fVar2)) goto LAB_0c2de850;
            fVar2 = *(float *)(param_2 + 0x94);
            if (fVar2 == NAN) goto LAB_0c2de880;
            if (fVar2 != NAN) {
              if (fVar2 == NAN) goto LAB_0c2de8b2;
              if (!NAN(fVar2)) goto LAB_0c2de850;
            }
          }
          goto LAB_0c2de908;
        }
      }
      else {
LAB_0c2de850:
        fVar3 = fRam2ccfe478;
        cVar1 = cRam2ccfe47c;
        if (!NAN(fVar2)) {
          fVar3 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar2 << 1) {
            FUN_0c2dc730(fVar3,0);
            return;
          }
          goto LAB_0c2de8b6;
        }
      }
    }
  }
LAB_0c2de880:
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
LAB_0c2de8b6:
      FUN_0c2dc730(param_1 * fVar3 * 0.01,0);
      return;
    }
    fVar3 = NAN;
  }
LAB_0c2de88c:
  FUN_0c2dc730(fVar3,0);
  return;
}


