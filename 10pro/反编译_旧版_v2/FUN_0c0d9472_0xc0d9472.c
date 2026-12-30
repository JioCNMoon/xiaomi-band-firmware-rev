// FUN_0c0d9472 @ 0xc0d9472  (FUN_0c3a2658)

undefined4 FUN_0c0d9472(float param_1,float *param_2,float *param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  float in_s13;
  float fVar6;
  float fVar7;
  
  pfVar2 = param_2 + 6;
  do {
    pfVar1 = pfVar2 + -1;
    fVar7 = *pfVar1;
    fVar6 = pfVar2[-2];
    if (fVar7 == fVar6 || fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
      fVar7 = fVar7 + in_s13;
      if (fVar6 != fVar7 && fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7))) {
        cVar3 = (char)param_5 + -1;
        goto LAB_0c0d948e;
      }
    }
    else {
      cVar3 = (char)param_5 + '\x01';
LAB_0c0d948e:
      param_5 = (int)cVar3;
    }
    *pfVar1 = fVar6;
    pfVar2 = pfVar1;
  } while (pfVar1 != param_2 + 1);
  *param_2 = param_1;
  if (*(char *)(param_2 + 6) == '\0') {
    if (param_1 != 60.0 && param_1 < 60.0 == NAN(param_1)) {
      param_5 = 2;
    }
    uVar4 = (undefined1)param_5;
    if (param_1 == 60.0 || param_1 < 60.0 != NAN(param_1)) {
      uVar4 = 1;
    }
    *(undefined1 *)(param_2 + 6) = uVar4;
    return 0;
  }
  if (*(char *)(param_2 + 6) == '\x01') {
    if ((param_1 != 60.0 && param_1 < 60.0 == NAN(param_1)) ||
       ((param_1 != 36.0 && param_1 < 36.0 == NAN(param_1) &&
        (param_5 + 3 < 0 != SCARRY4(param_5,3))))) {
      cVar3 = *(char *)((int)param_2 + 0x19) + '\x01';
      if ('\t' < cVar3) {
        uVar5 = 2;
LAB_0c0d9500:
        *(undefined2 *)(param_2 + 6) = uVar5;
        *param_3 = param_1;
        return 0;
      }
      goto LAB_0c0d94fa;
    }
  }
  else if (((int)((uint)(param_1 < 6.0) << 0x1f) < 0) ||
          (((int)((uint)(param_1 < 12.0) << 0x1f) < 0 && (param_5 == 5)))) {
    cVar3 = *(char *)((int)param_2 + 0x19) + '\x01';
    if ('\x04' < cVar3) {
      uVar5 = 1;
      goto LAB_0c0d9500;
    }
    goto LAB_0c0d94fa;
  }
  cVar3 = '\0';
LAB_0c0d94fa:
  *(char *)((int)param_2 + 0x19) = cVar3;
  return 0;
}


