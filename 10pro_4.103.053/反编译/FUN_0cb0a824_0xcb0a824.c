// FUN_0cb0a824 @ 0xcb0a824  (thumb)

/* WARNING: Type propagation algorithm not settling */

float FUN_0cb0a824(float param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((int)((uint)(param_1 < 37.0) << 0x1f) < 0) {
    return 0.0;
  }
  fVar5 = *(float *)(param_2 + 0x94) - *(float *)(param_2 + 0x98);
  cVar2 = *(char *)(param_2 + 0xb6);
  cVar3 = *(char *)(param_2 + 0xb0);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    fVar5 = -fVar5;
  }
  if (cVar3 == '\0') {
LAB_0cb0a976:
    if (param_3 != 0) goto LAB_0cb0a8f2;
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar3 == '\0') goto LAB_0cb0aa38;
LAB_0cb0a982:
    fVar4 = *(float *)(param_2 + 0x9c);
    if (fVar4 < 36.0 != NAN(fVar4)) goto LAB_0cb0aa38;
    if ((int)((uint)(fVar4 < 100.0) << 0x1f) < 0) {
      return fVar4;
    }
    fVar4 = *(float *)(param_2 + 0xa0);
    if (fVar4 != 37.0 && fVar4 < 37.0 == NAN(fVar4)) goto LAB_0cb0aa4a;
LAB_0cb0a9b6:
    if (cVar2 == '\0') goto LAB_0cb0aaca;
    cVar3 = *(char *)(param_2 + 0xb2);
  }
  else {
    fVar4 = *(float *)(param_2 + 4);
    fVar6 = param_1 - fVar4;
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      iVar1 = (uint)(fVar6 < -10.0) << 0x1f;
      if (iVar1 < 0) {
        cVar3 = '\x01';
      }
      if (-1 < iVar1) {
        cVar3 = '\0';
      }
    }
    else if (fVar6 == 10.0 || fVar6 < 10.0 != NAN(fVar6)) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    if (((cVar3 == '\0') || (fVar4 < 37.0 != NAN(fVar4))) ||
       ((float)((uint)(cVar2 == '\0') * 0x43570000 + (uint)(cVar2 != '\0') * 0x42a00000) < fVar4))
    goto LAB_0cb0a976;
    if (-1 < (int)((uint)(fVar4 < 55.0) << 0x1f)) {
      return fVar4;
    }
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar3 == '\0') {
      if (param_3 != 0) goto LAB_0cb0a8f2;
      goto LAB_0cb0aa38;
    }
    fVar6 = fVar4 - *(float *)(param_2 + 0xa4);
    if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
      if (fVar6 != -6.0 && fVar6 < -6.0 == NAN(fVar6)) {
        return fVar4;
      }
    }
    else if ((int)((uint)(fVar6 < 6.0) << 0x1f) < 0) {
      return fVar4;
    }
    if (param_3 == 0) goto LAB_0cb0a982;
LAB_0cb0a8f2:
    fVar4 = *(float *)(param_2 + 0x9c);
    if (fVar4 < 36.0 == NAN(fVar4)) {
      if ((int)((uint)(fVar4 < 100.0) << 0x1f) < 0) {
        return fVar4;
      }
      fVar4 = *(float *)(param_2 + 0xa0);
      if (fVar4 != 37.0 && fVar4 < 37.0 == NAN(fVar4)) goto LAB_0cb0aa4a;
    }
    else {
LAB_0cb0aa38:
      fVar4 = *(float *)(param_2 + 0xa0);
      if (fVar4 == 37.0 || fVar4 < 37.0 != NAN(fVar4)) goto LAB_0cb0aaca;
LAB_0cb0aa4a:
      fVar6 = param_1 / fVar4;
      fVar7 = fVar6 - 2.0;
      if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
        if (fVar7 == -0.3 || fVar7 < -0.3 != NAN(fVar7)) goto joined_r0x0cb0ac1e;
LAB_0cb0abb8:
        cVar3 = '\x01';
        *(undefined1 *)(param_2 + 0xad) = 1;
      }
      else {
        if ((int)((uint)(fVar7 < 0.3) << 0x1f) < 0) goto LAB_0cb0abb8;
        fVar7 = fVar6 - 3.0;
        if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
          if (fVar7 == -0.3 || fVar7 < -0.3 != NAN(fVar7)) goto joined_r0x0cb0ac1e;
          goto LAB_0cb0abb8;
        }
        if ((int)((uint)(fVar7 < 0.3) << 0x1f) < 0) goto LAB_0cb0abb8;
        fVar6 = fVar6 - 4.0;
        if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
          if (fVar6 != -0.3 && fVar6 < -0.3 == NAN(fVar6)) goto LAB_0cb0abb8;
        }
        else if ((int)((uint)(fVar6 < 0.3) << 0x1f) < 0) goto LAB_0cb0abb8;
      }
joined_r0x0cb0ac1e:
      if (param_3 == 0) goto LAB_0cb0a9b6;
    }
    cVar3 = *(char *)(param_2 + 0xb2);
    if (cVar2 == '\0') {
      if ((((cVar3 != '\0') && (param_1 != 80.0 && param_1 < 80.0 == NAN(param_1))) &&
          (fVar4 != 56.0 && fVar4 < 56.0 == NAN(fVar4))) &&
         (((int)((uint)(fVar4 < 80.0) << 0x1f) < 0 && (fVar5 != 0.3 && fVar5 < 0.3 == NAN(fVar5)))))
      {
        return fVar4;
      }
      goto LAB_0cb0aaca;
    }
  }
  if (cVar3 == '\0') {
    if ((param_1 == 120.0 || param_1 < 120.0 != NAN(param_1)) ||
       (fVar4 == 37.0 || fVar4 < 37.0 != NAN(fVar4))) goto LAB_0cb0aaca;
  }
  else {
    if ((param_1 == 75.0 || param_1 < 75.0 != NAN(param_1)) ||
       (fVar4 == 37.0 || fVar4 < 37.0 != NAN(fVar4))) goto LAB_0cb0aaca;
    if ((int)((uint)(fVar4 < 75.0) << 0x1f) < 0) {
      return fVar4;
    }
    if ((param_1 == 80.0 || param_1 < 80.0 != NAN(param_1)) ||
       (-1 < (int)((uint)(fVar4 < 80.0) << 0x1f))) goto LAB_0cb0aaca;
    if (fVar5 != 0.3 && fVar5 < 0.3 == NAN(fVar5)) {
      return fVar4;
    }
    if (param_1 == 120.0 || param_1 < 120.0 != NAN(param_1)) goto LAB_0cb0aaca;
  }
  if ((int)((uint)(fVar4 < 75.0) << 0x1f) < 0) {
    return fVar4;
  }
LAB_0cb0aaca:
  fVar5 = param_1 - *(float *)(param_2 + 0xa4);
  if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
    cVar3 = fVar5 != -6.0 && fVar5 < -6.0 == NAN(fVar5);
  }
  else {
    iVar1 = (uint)(fVar5 < 6.0) << 0x1f;
    if (iVar1 < 0) {
      cVar3 = '\x01';
    }
    if (-1 < iVar1) {
      cVar3 = '\0';
    }
  }
  if ((cVar3 == '\0') ||
     (fVar5 = *(float *)(param_2 + 0xa8), fVar5 == 6.0 || fVar5 < 6.0 != NAN(fVar5))) {
    if (param_1 < 100.0 != NAN(param_1)) {
      if (param_1 < 75.0 != NAN(param_1)) {
        return param_1;
      }
      if (cVar2 == '\0') {
        return param_1;
      }
      return param_1 - 20.0;
    }
  }
  else if (param_1 < 100.0 != NAN(param_1)) {
    return param_1;
  }
  if (cVar2 == '\0') {
    return param_1;
  }
  return param_1 * 0.5;
}


