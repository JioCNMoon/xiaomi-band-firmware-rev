// FUN_0caea318 @ 0xcaea318  (thumb)

undefined4 FUN_0caea318(float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  iVar6 = 0;
  pfVar2 = param_2 + 6;
  do {
    pfVar1 = pfVar2 + -1;
    fVar8 = *pfVar1;
    fVar7 = pfVar2[-2];
    if (fVar8 == fVar7 || fVar8 < fVar7 != (NAN(fVar8) || NAN(fVar7))) {
      fVar8 = fVar8 + 0.5;
      if (fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))) {
        cVar3 = (char)iVar6 + -1;
        goto LAB_0caea33a;
      }
    }
    else {
      cVar3 = (char)iVar6 + '\x01';
LAB_0caea33a:
      iVar6 = (int)cVar3;
    }
    *pfVar1 = fVar7;
    pfVar2 = pfVar1;
  } while (pfVar1 != param_2 + 1);
  *param_2 = param_1;
  if (*(char *)(param_2 + 6) == '\0') {
    if (param_1 != 60.0 && param_1 < 60.0 == NAN(param_1)) {
      iVar6 = 2;
    }
    uVar4 = (undefined1)iVar6;
    if (param_1 == 60.0 || param_1 < 60.0 != NAN(param_1)) {
      uVar4 = 1;
    }
    *(undefined1 *)(param_2 + 6) = uVar4;
    return 0;
  }
  if (*(char *)(param_2 + 6) == '\x01') {
    if ((param_1 != 60.0 && param_1 < 60.0 == NAN(param_1)) ||
       ((param_1 != 36.0 && param_1 < 36.0 == NAN(param_1) && (iVar6 + 3 < 0 != SCARRY4(iVar6,3)))))
    {
      cVar3 = *(char *)((int)param_2 + 0x19) + '\x01';
      if ('\t' < cVar3) {
        uVar5 = 2;
LAB_0caea3ac:
        *(undefined2 *)(param_2 + 6) = uVar5;
        *param_3 = param_1;
        return 0;
      }
      goto LAB_0caea3a6;
    }
  }
  else if (((int)((uint)(param_1 < 6.0) << 0x1f) < 0) ||
          (((int)((uint)(param_1 < 12.0) << 0x1f) < 0 && (iVar6 == 5)))) {
    cVar3 = *(char *)((int)param_2 + 0x19) + '\x01';
    if ('\x04' < cVar3) {
      uVar5 = 1;
      goto LAB_0caea3ac;
    }
    goto LAB_0caea3a6;
  }
  cVar3 = '\0';
LAB_0caea3a6:
  *(char *)((int)param_2 + 0x19) = cVar3;
  return 0;
}


