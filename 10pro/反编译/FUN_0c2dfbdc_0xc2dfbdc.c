// FUN_0c2dfbdc @ 0xc2dfbdc  (thumb)

void FUN_0c2dfbdc(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  char cVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  if (NAN(param_1 - param_2)) {
    return;
  }
  param_4 = param_4 + param_5 * 4;
  fVar2 = *(float *)(param_4 + 0xc4);
  if (fVar2 == NAN) {
    fVar3 = 0.0;
LAB_0c2dfc36:
    fVar2 = *(float *)(param_4 + 0xcc);
    fVar3 = fVar3 - param_2;
    if (fVar2 != NAN) goto LAB_0c2dfc68;
LAB_0c2dfc44:
    fVar5 = 0.0;
  }
  else {
    fVar3 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar2 == NAN) {
LAB_0c2dfc52:
      if (cVar1 == '\x01') goto LAB_0c2dfc2c;
      if (cVar1 == '\x02') goto LAB_0c2dfcca;
    }
    else {
      if (fVar2 == NAN) {
        fVar3 = 0.0;
LAB_0c2dfcca:
        fVar3 = param_3 * fVar3 * 0.01;
      }
      else {
        fVar3 = fRam2ccfe478;
        cVar1 = cRam2ccfe47c;
        if (NAN(fVar2)) goto LAB_0c2dfc52;
        fVar3 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
        if ((int)fVar2 << 1 < 0) goto LAB_0c2dfcca;
      }
LAB_0c2dfc2c:
      if (!NAN(fVar3)) goto LAB_0c2dfc36;
    }
    fVar2 = *(float *)(param_4 + 0xcc);
    fVar3 = 0.0;
    if (fVar2 == NAN) goto LAB_0c2dfc44;
LAB_0c2dfc68:
    fVar5 = fRam2ccfe470;
    cVar1 = cRam2ccfe474;
    if (fVar2 == NAN) {
LAB_0c2dfce0:
      if (cVar1 == '\x01') goto LAB_0c2dfc92;
      if (cVar1 == '\x02') goto LAB_0c2dfcb8;
LAB_0c2dfce8:
      fVar5 = 3.4028235e+38;
      goto LAB_0c2dfca0;
    }
    if (fVar2 == NAN) {
      fVar5 = 0.0;
LAB_0c2dfcb8:
      fVar5 = param_3 * fVar5 * 0.01;
    }
    else {
      fVar5 = fRam2ccfe478;
      cVar1 = cRam2ccfe47c;
      if (NAN(fVar2)) goto LAB_0c2dfce0;
      fVar5 = (float)(((uint)fVar2 & 0xbfffffff) + 0x20000000);
      if ((int)fVar2 << 1 < 0) goto LAB_0c2dfcb8;
    }
LAB_0c2dfc92:
    if (NAN(fVar5)) goto LAB_0c2dfce8;
  }
  fVar5 = fVar5 - param_2;
LAB_0c2dfca0:
  uVar4 = FUN_0c2dc5d0(param_1 - param_2,fVar5);
  FUN_0c2dc5a0(uVar4,fVar3);
  return;
}


