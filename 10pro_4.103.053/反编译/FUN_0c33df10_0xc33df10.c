// FUN_0c33df10 @ 0xc33df10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c33bd02) */

float FUN_0c33df10(float param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float extraout_s14;
  
  if (param_3 - 2U < 2) {
    fVar3 = NAN;
    fVar2 = (float)FUN_0c33c36c(param_2 + 0x74,5,(uint)*(byte *)(param_3 + 0x2cd9f54c),0x7f8f0f0f,
                                param_5);
    if (fVar2 == fVar3) {
LAB_0c33e00c:
      fVar3 = 0.0;
      goto FUN_0c33bcc0;
    }
    fVar3 = fRam2cd9f530;
    param_1 = extraout_s14;
    cVar1 = cRam2cd9f534;
    if (fVar2 != NAN) {
      if (fVar2 != NAN) goto LAB_0c33df48;
      goto LAB_0c33dfb2;
    }
LAB_0c33df7c:
    if (cVar1 == '\x01') goto FUN_0c33bcc0;
    if (cVar1 != '\x02') {
      fVar3 = NAN;
      goto FUN_0c33bcc0;
    }
  }
  else {
    fVar2 = *(float *)(param_2 + (uint)*(byte *)(param_3 + 0x2cd9f54c) * 4 + 0x74);
    fVar3 = fRam2cd9f530;
    cVar1 = cRam2cd9f534;
    if (fVar2 == NAN) goto LAB_0c33df7c;
    if (fVar2 == NAN) goto LAB_0c33e00c;
    if (fVar2 != NAN) {
      if (NAN(fVar2)) {
        fVar2 = *(float *)(param_2 + 0x90);
        if (fVar2 != NAN) {
          if (fVar2 != NAN) {
            if (fVar2 == NAN) goto LAB_0c33dfb2;
            if (!NAN(fVar2)) goto LAB_0c33df48;
            fVar2 = *(float *)(param_2 + 0x94);
            if (fVar2 == NAN) goto LAB_0c33df7c;
            if (fVar2 != NAN) {
              if (fVar2 == NAN) goto LAB_0c33dfb2;
              if (!NAN(fVar2)) goto LAB_0c33df48;
            }
          }
          goto LAB_0c33e00c;
        }
      }
      else {
LAB_0c33df48:
        fVar3 = fRam2cd9f538;
        cVar1 = cRam2cd9f53c;
        if (!NAN(fVar2)) {
          fVar3 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
          if (-1 < (int)fVar2 << 1) goto FUN_0c33bcc0;
          goto LAB_0c33dfb6;
        }
      }
      goto LAB_0c33df7c;
    }
LAB_0c33dfb2:
    fVar3 = 0.0;
  }
LAB_0c33dfb6:
  fVar3 = param_1 * fVar3 * 0.01;
FUN_0c33bcc0:
  if (((-1 < (int)((uint)(0.0 < fVar3) << 0x1f)) && (fVar3 != 0.0)) &&
     (fVar3 != 0.0 && 0.0 < fVar3 == NAN(fVar3))) {
    fVar3 = 0.0;
  }
  return fVar3;
}


