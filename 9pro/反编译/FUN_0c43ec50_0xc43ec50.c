// FUN_0c43ec50 @ 0xc43ec50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0c43ec50(float param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((int)((uint)(param_1 < 37.0) << 0x1f) < 0) {
    return 0.0;
  }
  fVar6 = *(float *)(param_2 + 0x94) - *(float *)(param_2 + 0x98);
  cVar2 = *(char *)(param_2 + 0xb6);
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    fVar6 = -fVar6;
  }
  if (cVar2 == '\0') {
    iVar4 = 0xd7;
  }
  else {
    iVar4 = 0x50;
  }
  cVar3 = *(char *)(param_2 + 0xb0);
  if (cVar3 == '\0') {
LAB_0c43ecb8:
    if ((param_3 != 0) || (cVar3 = *(char *)(param_2 + 0xb2), cVar3 != '\0')) goto LAB_0c43ecc0;
  }
  else {
    fVar8 = *(float *)(param_2 + 4);
    fVar5 = param_1 - fVar8;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      iVar1 = (uint)(fVar5 < -10.0) << 0x1f;
      if (iVar1 < 0) {
        cVar3 = '\x01';
      }
      if (-1 < iVar1) {
        cVar3 = '\0';
      }
    }
    else if (fVar5 == 10.0 || fVar5 < 10.0 != NAN(fVar5)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (((cVar3 == '\0') || (fVar8 < 37.0 != NAN(fVar8))) || ((float)(longlong)iVar4 < fVar8))
    goto LAB_0c43ecb8;
    if (-1 < (int)((uint)(fVar8 < _FUN_0c43ef5c) << 0x1f)) {
      return fVar8;
    }
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar3 == '\0') goto LAB_0c43ecb8;
    fVar5 = fVar8 - *(float *)(param_2 + 0xa4);
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      cVar3 = fVar5 != -6.0 && fVar5 < -6.0 == NAN(fVar5);
    }
    else {
      iVar4 = (uint)(fVar5 < 6.0) << 0x1f;
      if (iVar4 < 0) {
        cVar3 = '\x01';
      }
      if (-1 < iVar4) {
        cVar3 = '\0';
      }
    }
    if (cVar3 != '\0') {
      return fVar8;
    }
LAB_0c43ecc0:
    fVar5 = *(float *)(param_2 + 0x9c);
    if ((fVar5 < 36.0 == NAN(fVar5)) && ((int)((uint)(fVar5 < 100.0) << 0x1f) < 0)) {
      return fVar5;
    }
  }
  fVar5 = *(float *)(param_2 + 0xa0);
  if (fVar5 == 37.0 || fVar5 < 37.0 != NAN(fVar5)) goto LAB_0c43edf4;
  fVar7 = param_1 / fVar5;
  fVar8 = fVar7 - 2.0;
  if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
    if (fVar8 == -0.3 || fVar8 < -0.3 != NAN(fVar8)) goto LAB_0c43ed16;
LAB_0c43edee:
    cVar3 = '\x01';
    *(undefined1 *)(param_2 + 0xad) = 1;
  }
  else {
    if ((int)((uint)(fVar8 < 0.3) << 0x1f) < 0) goto LAB_0c43edee;
LAB_0c43ed16:
    fVar8 = fVar7 - 3.0;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      if (fVar8 == -0.3 || fVar8 < -0.3 != NAN(fVar8)) goto LAB_0c43ed38;
      goto LAB_0c43edee;
    }
    if ((int)((uint)(fVar8 < 0.3) << 0x1f) < 0) goto LAB_0c43edee;
LAB_0c43ed38:
    fVar7 = fVar7 - 4.0;
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      if (fVar7 != -0.3 && fVar7 < -0.3 == NAN(fVar7)) goto LAB_0c43edee;
    }
    else if ((int)((uint)(fVar7 < 0.3) << 0x1f) < 0) goto LAB_0c43edee;
  }
LAB_0c43edf4:
  if (param_3 == 0) {
    if (cVar2 == '\0') goto LAB_0c43edfc;
LAB_0c43ee7a:
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar3 != '\0') {
      if (((param_1 != 75.0 && param_1 < 75.0 == NAN(param_1)) &&
          (fVar5 != 37.0 && fVar5 < 37.0 == NAN(fVar5))) &&
         ((int)((uint)(fVar5 < 75.0) << 0x1f) < 0)) {
        return fVar5;
      }
      goto LAB_0c43eeb2;
    }
    if (param_1 == 120.0 || param_1 < 120.0 != NAN(param_1)) goto LAB_0c43edfc;
  }
  else {
    if (cVar2 != '\0') goto LAB_0c43ee7a;
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar3 == '\0') goto LAB_0c43edfc;
LAB_0c43eeb2:
    if (((param_1 != 80.0 && param_1 < 80.0 == NAN(param_1)) &&
        (fVar5 != 56.0 && fVar5 < 56.0 == NAN(fVar5))) &&
       (((int)((uint)(fVar5 < 80.0) << 0x1f) < 0 && (fVar6 != 0.3 && fVar6 < 0.3 == NAN(fVar6))))) {
      return fVar5;
    }
    if ((param_1 == 120.0 || param_1 < 120.0 != NAN(param_1)) || (cVar2 == '\0')) goto LAB_0c43edfc;
  }
  if ((fVar5 != 37.0 && fVar5 < 37.0 == NAN(fVar5)) && ((int)((uint)(fVar5 < 75.0) << 0x1f) < 0)) {
    return fVar5;
  }
LAB_0c43edfc:
  fVar6 = param_1 - *(float *)(param_2 + 0xa4);
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    cVar3 = fVar6 != -6.0 && fVar6 < -6.0 == NAN(fVar6);
  }
  else {
    iVar4 = (uint)(fVar6 < 6.0) << 0x1f;
    if (iVar4 < 0) {
      cVar3 = '\x01';
    }
    if (-1 < iVar4) {
      cVar3 = '\0';
    }
  }
  if (cVar3 != '\0') {
    fVar6 = *(float *)(param_2 + 0xa8);
    if (fVar6 == 6.0 || fVar6 < 6.0 != NAN(fVar6)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
  }
  if (param_1 < 100.0 == NAN(param_1)) {
    if (cVar2 != '\0') {
      return param_1 * 0.5;
    }
  }
  else if (((param_1 < 75.0 == NAN(param_1)) && (cVar2 != '\0')) && (cVar3 == '\0')) {
    return param_1 - 20.0;
  }
  return param_1;
}


