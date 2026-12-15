// FUN_0c10912c @ 0xc10912c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c109098) */
/* WARNING: Removing unreachable block (ram,0x0c108ff6) */
/* WARNING: Removing unreachable block (ram,0x0c109070) */
/* WARNING: Removing unreachable block (ram,0x0c109072) */
/* WARNING: Removing unreachable block (ram,0x0c109076) */
/* WARNING: Removing unreachable block (ram,0x0c10910e) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c10912c(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,int param_7,undefined4 *param_8,int param_9)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  float *pfVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (param_7 == 0) {
    return 1;
  }
  fVar17 = *(float *)(param_7 + 0x20);
  if ((int)((uint)(*(float *)(param_7 + 0x74) < fVar17) << 0x1f) < 0) {
    bVar10 = *(char *)(param_7 + 0x80) == '\0';
    if (bVar10) {
      bVar2 = true;
      iVar6 = 0;
    }
    else {
      bVar2 = false;
      iVar6 = 1;
    }
LAB_0c10917c:
    if (bVar10) {
      iVar6 = 0;
    }
  }
  else {
    if ((int)((uint)(*(float *)(param_7 + 0x84) - *(float *)(param_7 + 0x74) < fVar17) << 0x1f) < 0)
    {
      bVar10 = *(char *)(param_7 + 0x80) == '\0';
      if (!bVar10) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0;
      }
      bVar2 = bVar10;
      goto LAB_0c10917c;
    }
    bVar2 = false;
    iVar6 = 0;
  }
  if (iVar6 != param_9) {
    return 1;
  }
  sVar7 = *(short *)(param_7 + 2);
  cVar1 = *(char *)(param_7 + 0x8c);
  if ((*(char *)(param_8 + 2) != '\0') && (cVar1 != '\0')) {
    sVar7 = 0x1801;
  }
  iVar6 = param_8[7];
  fVar15 = *(float *)(iVar6 + 0x10) * (float)param_8[4] +
           *(float *)(iVar6 + 0xc) * (float)param_8[3];
  if (fVar15 != 0.99999 && fVar15 < 0.99999 == NAN(fVar15)) {
    if ((*(int *)(param_7 + 0x60) != 0) && (iVar6 = FUN_0c108fd6(param_7,iVar6,1), iVar6 != 0)) {
      return iVar6;
    }
    iVar6 = FUN_0c108f2e(param_3,param_4,param_7);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_0c108f82(param_5,param_6,param_7);
    if (iVar6 != 0) {
      return iVar6;
    }
    if (*(int *)(param_7 + 0x60) != 0) {
      *(int *)(param_7 + 0x7c) = *(int *)(param_7 + 0x7c) + 1;
    }
    goto LAB_0c1091f6;
  }
  if ((int)((uint)(fVar15 < -0.99999) << 0x1f) < 0) {
    fVar16 = 3.4028235e+38;
    bVar10 = true;
    fVar13 = fVar16;
  }
  else {
    fVar13 = -(*(float *)(iVar6 + 0x10) * (float)param_8[3]) +
             *(float *)(iVar6 + 0xc) * (float)param_8[4];
    fVar16 = 2.0 / (fVar15 + 1.0);
    bVar10 = fVar13 < 0.0 == NAN(fVar13);
    fVar13 = (fVar17 * fVar17 * (1.0 - fVar15)) / (fVar15 + 1.0) + 0.02;
  }
  if (*(int *)(param_7 + 0x60) == 0) {
LAB_0c1092ac:
    if (bVar10 != false) {
      if (*(int *)(param_7 + 0x60) != 0) goto LAB_0c10934e;
LAB_0c10931a:
      if (((bVar2) || (param_1 * param_1 < fVar13 != (NAN(param_1 * param_1) || NAN(fVar13)))) ||
         (param_2 * param_2 < fVar13 != (NAN(param_2 * param_2) || NAN(fVar13)))) {
        if (*(char *)(param_8 + 2) == '\0') {
          iVar6 = FUN_0c108f82(*param_8,param_8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
        }
        else if ((cVar1 != '\0') && (param_9 != 0)) {
          *(undefined1 *)(param_7 + 0x81) = 1;
          *(undefined4 *)(param_7 + 0x78) = 0;
          pfVar8 = *(float **)(param_7 + 0x38);
          *(int *)(param_7 + 0x60) = param_9;
          *(undefined4 **)(param_7 + 0x6c) = param_8;
          *(undefined4 *)(param_7 + 0x7c) = 0;
          *(float *)(param_7 + 100) = param_5 - *pfVar8;
          *(float *)(param_7 + 0x68) = param_6 - pfVar8[1];
          iVar6 = FUN_0c108f82(*param_8,param_8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = FUN_0c108f82(*pfVar8,pfVar8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(param_7 + 0x70) = *(undefined4 *)(param_7 + 0x38);
          goto LAB_0c109384;
        }
        iVar6 = FUN_0c108f82(param_5,param_6,param_7);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
        FUN_0c108b60(param_5,param_6,fVar16,param_8,*(undefined4 *)(param_7 + 0x38));
      }
      goto LAB_0c1093fa;
    }
    if (*(int *)(param_7 + 0x60) == 0) {
LAB_0c1092ba:
      if (((bVar2) || (param_1 * param_1 < fVar13 != (NAN(param_1 * param_1) || NAN(fVar13)))) ||
         (param_2 * param_2 < fVar13 != (NAN(param_2 * param_2) || NAN(fVar13)))) {
        if (*(char *)(param_8 + 2) == '\0') {
          iVar6 = FUN_0c108f2e(*param_8,param_8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
        }
        else if ((cVar1 != '\0') && (param_9 != 0)) {
          pfVar8 = *(float **)(param_7 + 0x3c);
          *(int *)(param_7 + 0x60) = param_9;
          *(undefined1 *)(param_7 + 0x81) = 0;
          *(undefined4 **)(param_7 + 0x6c) = param_8;
          *(undefined4 *)(param_7 + 0x78) = 0;
          *(undefined4 *)(param_7 + 0x7c) = 0;
          *(float *)(param_7 + 100) = param_3 - *pfVar8;
          *(float *)(param_7 + 0x68) = param_4 - pfVar8[1];
          iVar6 = FUN_0c108f2e(*param_8,param_8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = FUN_0c108f2e(*pfVar8,pfVar8[1],param_7);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(param_7 + 0x70) = *(undefined4 *)(param_7 + 0x3c);
          goto LAB_0c1096c4;
        }
        iVar6 = FUN_0c108f2e(param_3,param_4,param_7);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      else {
        FUN_0c108b60(param_3,param_4,fVar16,param_8,*(undefined4 *)(param_7 + 0x3c));
      }
    }
    else {
LAB_0c10968c:
      pfVar8 = *(float **)(*(int *)(param_7 + 0x3c) + 0x1c);
      fVar12 = param_4 - pfVar8[1];
      fVar11 = param_3 - *pfVar8;
      fVar14 = fVar12 * *(float *)(param_7 + 0x68) + *(float *)(param_7 + 100) * fVar11;
      if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
        iVar6 = FUN_0c108fd6(param_7,param_8[7],1);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (*(int *)(param_7 + 0x60) == 0) goto LAB_0c1092ba;
      }
      else {
        *(float *)(param_7 + 100) = fVar11;
        *(float *)(param_7 + 0x68) = fVar12;
      }
LAB_0c1096c4:
      if (fVar15 == 0.999 || fVar15 < 0.999 != NAN(fVar15)) {
        *(undefined1 *)(*(int *)(param_7 + 0x3c) + 9) = 3;
        *(undefined4 *)(*(int *)(param_7 + 0x3c) + 0xc) = *param_8;
        *(undefined4 *)(*(int *)(param_7 + 0x3c) + 0x10) = param_8[1];
      }
      iVar6 = FUN_0c108f2e(param_3,param_4,param_7);
      if (iVar6 != 0) {
        return iVar6;
      }
      *(int *)(param_7 + 0x7c) = *(int *)(param_7 + 0x7c) + 1;
    }
    if (sVar7 != 0x1801) {
      if (sVar7 == 0x1802) goto LAB_0c109610;
      if (sVar7 != 0x1800) goto LAB_0c1091f6;
      if (*(float *)(param_7 + 0x28) < fVar16 != (NAN(*(float *)(param_7 + 0x28)) || NAN(fVar16)))
      goto LAB_0c109610;
      uVar5 = *(undefined4 *)(param_7 + 0x38);
      param_3 = param_5;
      param_4 = param_6;
LAB_0c10942e:
      FUN_0c108b60(param_3,param_4,fVar16,param_8,uVar5);
      goto LAB_0c1091f6;
    }
    if (fVar15 == 0.999 || fVar15 < 0.999 != NAN(fVar15)) {
      *(undefined1 *)(*(int *)(param_7 + 0x38) + 9) = 3;
      *(undefined4 *)(*(int *)(param_7 + 0x38) + 0xc) = *param_8;
      *(undefined4 *)(*(int *)(param_7 + 0x38) + 0x10) = param_8[1];
    }
LAB_0c109610:
    iVar6 = FUN_0c108f82(param_5,param_6,param_7);
  }
  else {
    if ((bool)*(char *)(param_7 + 0x81) != bVar10) {
      iVar6 = FUN_0c108fd6(param_7,iVar6,1);
      if (iVar6 != 0) {
        return iVar6;
      }
      goto LAB_0c1092ac;
    }
    if (bVar10 == false) goto LAB_0c10968c;
LAB_0c10934e:
    pfVar8 = *(float **)(*(int *)(param_7 + 0x38) + 0x18);
    fVar12 = param_6 - pfVar8[1];
    fVar11 = param_5 - *pfVar8;
    fVar14 = fVar12 * *(float *)(param_7 + 0x68) + *(float *)(param_7 + 100) * fVar11;
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      iVar6 = FUN_0c108fd6(param_7,param_8[7],1);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (*(int *)(param_7 + 0x60) == 0) goto LAB_0c10931a;
    }
    else {
      *(float *)(param_7 + 100) = fVar11;
      *(float *)(param_7 + 0x68) = fVar12;
    }
LAB_0c109384:
    iVar6 = FUN_0c108f82(param_5,param_6,param_7);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined1 *)(*(int *)(param_7 + 0x38) + 9) = 3;
    *(undefined4 *)(*(int *)(param_7 + 0x38) + 0xc) = *param_8;
    *(undefined4 *)(*(int *)(param_7 + 0x38) + 0x10) = param_8[1];
    *(int *)(param_7 + 0x7c) = *(int *)(param_7 + 0x7c) + 1;
LAB_0c1093fa:
    if (sVar7 == 0x1801) {
      if (fVar15 == 0.999 || fVar15 < 0.999 != NAN(fVar15)) {
        iVar6 = FUN_0c108f2e(param_3,param_4,param_7);
        if (iVar6 != 0) {
          return iVar6;
        }
        *(undefined1 *)(*(int *)(param_7 + 0x3c) + 9) = 3;
        *(undefined4 *)(*(int *)(param_7 + 0x3c) + 0xc) = *param_8;
        *(undefined4 *)(*(int *)(param_7 + 0x3c) + 0x10) = param_8[1];
        goto LAB_0c1091f6;
      }
    }
    else if (sVar7 != 0x1802) {
      if (sVar7 != 0x1800) goto LAB_0c1091f6;
      if (*(float *)(param_7 + 0x28) < fVar16 == (NAN(*(float *)(param_7 + 0x28)) || NAN(fVar16))) {
        uVar5 = *(undefined4 *)(param_7 + 0x3c);
        goto LAB_0c10942e;
      }
    }
    iVar6 = FUN_0c108f2e(param_3,param_4,param_7);
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_0c1091f6:
  if (*(char *)(param_7 + 0x80) != '\0') {
    *(float *)(param_7 + 0x74) = *(float *)(param_7 + 0x74) + (float)param_8[5];
  }
  if (*(int *)(param_7 + 0x60) == 0) {
    return 0;
  }
  if ((*(char *)(param_8 + 2) != '\x03') &&
     ((*(int *)(param_7 + 0x60) != 1 ||
      (fVar15 = *(float *)(param_7 + 0x74),
      fVar15 == fVar17 || fVar15 < fVar17 != (NAN(fVar15) || NAN(fVar17)))))) {
    fVar17 = *(float *)(param_7 + 0x78) + (float)param_8[5];
    *(float *)(param_7 + 0x78) = fVar17;
    if (fVar17 == 0.125 || fVar17 < 0.125 != NAN(fVar17)) {
      return 0;
    }
  }
  if (param_7 != 0) {
    iVar6 = *(int *)(param_7 + 0x70);
    if (*(char *)(param_7 + 0x81) == '\0') {
      iVar3 = FUN_0c108f2e(*param_8,param_8[1],param_7);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar9 = *(int *)(param_7 + 0x3c);
      iVar3 = iVar6;
      while (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x18);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x1c) = iVar4;
        iVar3 = iVar4;
      }
      iVar3 = *(int *)(iVar6 + 0x18);
      *(int *)(iVar9 + 0x1c) = iVar3;
      *(int *)(iVar3 + 0x18) = iVar9;
      *(undefined4 *)(iVar6 + 0x18) = 0;
      *(int *)(param_7 + 0x3c) = iVar6;
      iVar6 = FUN_0c108f2e(*param_8,param_8[1],param_7);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = FUN_0c108f2e(**(undefined4 **)(param_7 + 0x6c),(*(undefined4 **)(param_7 + 0x6c))[1],
                           param_7);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = FUN_0c108f2e(**(undefined4 **)(iVar9 + 0x18),(*(undefined4 **)(iVar9 + 0x18))[1],
                           param_7);
    }
    else {
      iVar3 = FUN_0c108f82(*param_8,param_8[1],param_7);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar9 = *(int *)(param_7 + 0x38);
      iVar3 = iVar6;
      while (iVar3 != 0) {
        uVar5 = *(undefined4 *)(iVar3 + 0x18);
        iVar4 = *(int *)(iVar3 + 0x1c);
        *(int *)(iVar3 + 0x18) = iVar4;
        *(undefined4 *)(iVar3 + 0x1c) = uVar5;
        iVar3 = iVar4;
      }
      if (iVar9 != 0) {
        *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar6 + 0x1c);
      }
      *(int *)(*(int *)(iVar6 + 0x1c) + 0x1c) = iVar9;
      *(undefined4 *)(iVar6 + 0x1c) = 0;
      *(int *)(param_7 + 0x38) = iVar6;
      iVar6 = FUN_0c108f82(*param_8,param_8[1],param_7);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = FUN_0c108f82(**(undefined4 **)(param_7 + 0x6c),(*(undefined4 **)(param_7 + 0x6c))[1],
                           param_7);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = FUN_0c108f82(**(undefined4 **)(iVar9 + 0x1c),(*(undefined4 **)(iVar9 + 0x1c))[1],
                           param_7);
    }
    if (iVar6 == 0) {
      iVar6 = 0;
      *(undefined4 *)(param_7 + 0x60) = 0;
    }
    return iVar6;
  }
  return 1;
}


