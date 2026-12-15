// FUN_0c343150 @ 0xc343150  (thumb)

float FUN_0c343150(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,int param_7,int param_8,int param_9,char param_10,
                  char param_11,char param_12,undefined4 param_13,undefined4 param_14,
                  undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar13;
  float fVar14;
  float fVar15;
  char cStack_6a;
  undefined1 uStack_69;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [4];
  char cStack_5c;
  undefined1 auStack_58 [4];
  char cStack_54;
  
  piVar7 = *(int **)(param_6 + 0x14);
  piVar4 = *(int **)(param_6 + 0x18);
  uVar2 = *(uint *)(param_7 + 0x18);
  if (piVar4 == piVar7) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = 0.0;
    if ((param_8 - 2U & 0xff) < 2) {
      do {
        piVar10 = piVar7 + 1;
        iVar9 = *piVar7;
        fVar12 = (float)FUN_0c33ea94(*(undefined4 *)(iVar9 + 0x134),param_1,iVar9,param_8);
        fVar13 = *(float *)(param_6 + 0x20);
        fVar14 = fVar12;
        if (!NAN(fVar13)) {
          if (fVar13 < 0.0) {
            fVar13 = (float)FUN_0c33daf0();
            fVar13 = -(fVar13 * fVar12);
            if (fVar13 != 0.0) {
              if (*(float *)(param_6 + 0xc) != 0.0) {
                fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 0xc)) * fVar13;
              }
              goto LAB_0c3436fe;
            }
          }
          else if ((fVar13 != 0.0) && (fVar13 = (float)FUN_0c33daa8(), fVar13 != 0.0)) {
            fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 8)) * fVar13;
LAB_0c3436fe:
            uVar11 = FUN_0c33ea94(fVar12 + fVar13,param_2,iVar9,param_8);
            fVar14 = (float)FUN_0c33e040(param_4,uVar11,param_8);
            fVar13 = (float)FUN_0c33e1c0(param_4,iVar9,param_8);
            fVar14 = (float)FUN_0c33bb30(extraout_s0_00,fVar14 + fVar13);
          }
        }
        fVar13 = (float)FUN_0c33cc70(param_4,iVar9,param_8);
        fVar15 = fVar15 + (fVar14 - fVar12);
        fVar12 = (float)FUN_0c33cc70(param_4,iVar9,param_9);
        fStack_64 = fVar14 + fVar13;
        uStack_69 = 1;
        if (NAN(*(float *)(iVar9 + 0xe0))) {
          iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 8;
          fVar14 = *(float *)(iVar8 + 0x218);
          cVar6 = *(char *)(iVar8 + 0x21c);
          if (NAN(param_3)) {
LAB_0c343940:
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
LAB_0c343aa2:
                if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f))) goto LAB_0c343ab8;
              }
              else {
                if (cVar6 != '\x02') {
LAB_0c343800:
                  fStack_68 = fVar12 + NAN;
                  goto LAB_0c34380c;
                }
LAB_0c343954:
                if (NAN(fVar14)) goto LAB_0c343976;
                if (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f)) goto LAB_0c343968;
              }
            }
          }
          else {
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
                if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) {
                  if (param_11 == '\x01') goto LAB_0c343932;
                  goto LAB_0c343aa2;
                }
LAB_0c343ab8:
                fStack_68 = fVar12 + fVar14;
LAB_0c34380c:
                if (NAN(fStack_68)) {
                  cStack_6a = '\0';
                }
                else {
                  cStack_6a = '\x01';
                }
              }
              else {
                if (cVar6 != '\x02') goto LAB_0c343800;
                if (!NAN(fVar14)) {
                  if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
                    if (param_11 == '\x01') goto LAB_0c343932;
                    goto LAB_0c343954;
                  }
LAB_0c343968:
                  if (NAN(param_3)) {
                    cStack_6a = '\0';
                    fStack_68 = param_3;
                    goto LAB_0c343612;
                  }
                }
LAB_0c343976:
                fStack_68 = fVar12 + param_3 * fVar14 * 0.01;
                if (param_11 == '\x01') goto LAB_0c34380c;
                cStack_6a = '\0';
              }
              goto LAB_0c343612;
            }
            if (param_11 == '\x01') {
LAB_0c343932:
              if (((uVar2 & 0xc0000) == 0) || (param_10 == '\0')) {
                uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
                if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
                  uVar5 = *(int *)(param_7 + 0x18) << 0x13;
                }
                if (uVar5 >> 0x1d == 4) {
                  FUN_0c33d540(auStack_60,iVar9,param_9);
                  if ((cStack_5c != '\x03') &&
                     (FUN_0c33d624(auStack_58,iVar9,param_9), cStack_54 != '\x03')) {
                    cStack_6a = '\x01';
                    fStack_68 = param_3;
                    goto LAB_0c343612;
                  }
                  fVar14 = *(float *)(iVar8 + 0x218);
                  cVar6 = *(char *)(iVar8 + 0x21c);
                }
              }
              goto LAB_0c343940;
            }
          }
          cStack_6a = !NAN(param_3) << 1;
          fStack_68 = param_3;
        }
        else {
          fStack_68 = (fStack_64 - fVar13) / *(float *)(iVar9 + 0xe0) + fVar12;
          cStack_6a = '\x01';
        }
LAB_0c343612:
        FUN_0c33e828(param_2,param_4,iVar9,param_8,&uStack_69,&fStack_64);
        FUN_0c33e828(param_3,param_4,iVar9,param_9,&cStack_6a,&fStack_68);
        iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 8;
        fVar14 = *(float *)(iVar8 + 0x218);
        cVar6 = *(char *)(iVar8 + 0x21c);
        cVar1 = param_12;
        if ((cVar6 == '\x03') || (cVar6 == '\0')) {
LAB_0c343650:
          uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
          if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
            uVar5 = *(int *)(param_7 + 0x18) << 0x13;
          }
          if ((uVar5 >> 0x1d != 4) || (FUN_0c33d540(auStack_60,iVar9,param_9), cStack_5c == '\x03'))
          goto LAB_0c34350c;
          FUN_0c33d624(auStack_58,iVar9,param_9);
          bVar3 = *(byte *)(param_7 + 300) & 3;
          if ((param_12 == '\0') || (cStack_54 != '\x03')) goto LAB_0c34352c;
          uVar11 = 4;
        }
        else {
          if (cVar6 == '\x01') {
            if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c343650;
          }
          else if (((cVar6 == '\x02') && (!NAN(fVar14))) &&
                  (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_3))))) goto LAB_0c343650;
LAB_0c34350c:
          bVar3 = *(byte *)(param_7 + 300) & 3;
          if (param_12 == '\0') {
LAB_0c34352c:
            uVar11 = 7;
            cVar1 = '\0';
          }
          else {
            uVar11 = 4;
          }
        }
        FUN_0c341ffc(fStack_64,fStack_68,param_4,param_5,iVar9,bVar3,uStack_69,cStack_6a,cVar1,
                     uVar11,param_13,param_14,param_15,param_16,param_17);
        if ((int)((uint)*(byte *)(param_7 + 300) << 0x1d) < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = ((uint)*(byte *)(iVar9 + 300) << 0x1d) >> 0x1f;
        }
        FUN_0c33d2f8(param_7,uVar5);
        piVar7 = piVar10;
      } while (piVar4 != piVar10);
    }
    else {
      do {
        piVar10 = piVar7 + 1;
        iVar9 = *piVar7;
        fVar12 = (float)FUN_0c33ea94(*(undefined4 *)(iVar9 + 0x134),param_1,iVar9,param_8);
        fVar13 = *(float *)(param_6 + 0x20);
        fVar14 = fVar12;
        if (!NAN(fVar13)) {
          if (fVar13 < 0.0) {
            fVar13 = (float)FUN_0c33daf0();
            fVar13 = -(fVar13 * fVar12);
            if (fVar13 != 0.0) {
              if (*(float *)(param_6 + 0xc) != 0.0) {
                fVar13 = fVar13 * (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 0xc));
              }
              goto LAB_0c343424;
            }
          }
          else if ((fVar13 != 0.0) && (fVar13 = (float)FUN_0c33daa8(), fVar13 != 0.0)) {
            fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 8)) * fVar13;
LAB_0c343424:
            uVar11 = FUN_0c33ea94(fVar12 + fVar13,param_2,iVar9,param_8);
            fVar14 = (float)FUN_0c33e040(param_4,uVar11,param_8);
            fVar13 = (float)FUN_0c33e1c0(param_4,iVar9,param_8);
            fVar14 = (float)FUN_0c33bb30(extraout_s0,fVar13 + fVar14);
          }
        }
        fVar13 = (float)FUN_0c33cc70(param_4,iVar9,param_8);
        fVar15 = fVar15 + (fVar14 - fVar12);
        fVar12 = (float)FUN_0c33cc70(param_4,iVar9,param_9);
        fStack_64 = fVar13 + fVar14;
        uStack_69 = 1;
        if (NAN(*(float *)(iVar9 + 0xe0))) {
          iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 8;
          fVar14 = *(float *)(iVar8 + 0x218);
          cVar6 = *(char *)(iVar8 + 0x21c);
          if (NAN(param_3)) {
LAB_0c34385a:
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 != '\x01') {
                if (cVar6 != '\x02') goto LAB_0c3434ac;
LAB_0c3438d0:
                if (!NAN(fVar14)) {
                  if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) goto LAB_0c343860;
                  if (NAN(param_3)) {
                    cStack_6a = '\0';
                    fStack_68 = param_3;
                    goto LAB_0c343258;
                  }
                }
LAB_0c3438f2:
                fStack_68 = fVar12 + param_3 * fVar14 * 0.01;
                if (param_11 == '\x01') goto LAB_0c3434b8;
                cStack_6a = '\0';
                goto LAB_0c343258;
              }
LAB_0c3439b4:
              if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f))) goto LAB_0c3439ca;
            }
          }
          else {
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
                if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) {
                  if (param_11 == '\x01') goto LAB_0c343836;
                  goto LAB_0c3439b4;
                }
LAB_0c3439ca:
                fStack_68 = fVar12 + fVar14;
              }
              else {
                if (cVar6 == '\x02') {
                  if (!NAN(fVar14)) {
                    if (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) && (param_11 == '\x01'))
                    goto LAB_0c343836;
                    goto LAB_0c3438d0;
                  }
                  goto LAB_0c3438f2;
                }
LAB_0c3434ac:
                fStack_68 = fVar12 + NAN;
              }
LAB_0c3434b8:
              if (NAN(fStack_68)) {
                cStack_6a = '\0';
              }
              else {
                cStack_6a = '\x01';
              }
              goto LAB_0c343258;
            }
            if (param_11 == '\x01') {
LAB_0c343836:
              if (((uVar2 & 0xc0000) == 0) || (param_10 == '\0')) {
                uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
                if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
                  uVar5 = *(int *)(param_7 + 0x18) << 0x13;
                }
                if (uVar5 >> 0x1d == 4) {
                  FUN_0c33d540(auStack_60,iVar9,param_9);
                  if ((cStack_5c != '\x03') &&
                     (FUN_0c33d624(auStack_58,iVar9,param_9), cStack_54 != '\x03')) {
                    cStack_6a = '\x01';
                    fStack_68 = param_3;
                    goto LAB_0c343258;
                  }
                  fVar14 = *(float *)(iVar8 + 0x218);
                  cVar6 = *(char *)(iVar8 + 0x21c);
                }
              }
              goto LAB_0c34385a;
            }
          }
LAB_0c343860:
          cStack_6a = !NAN(param_3) << 1;
          fStack_68 = param_3;
        }
        else {
          fStack_68 = fVar12 + *(float *)(iVar9 + 0xe0) * (fStack_64 - fVar13);
          cStack_6a = '\x01';
        }
LAB_0c343258:
        FUN_0c33e828(param_2,param_4,iVar9,param_8,&uStack_69,&fStack_64);
        FUN_0c33e828(param_3,param_4,iVar9,param_9,&cStack_6a,&fStack_68);
        iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2cd9f548) * 8;
        fVar14 = *(float *)(iVar8 + 0x218);
        cVar6 = *(char *)(iVar8 + 0x21c);
        cVar1 = param_12;
        if ((cVar6 == '\x03') || (cVar6 == '\0')) {
LAB_0c34333c:
          uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
          if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
            uVar5 = *(int *)(param_7 + 0x18) << 0x13;
          }
          if ((uVar5 >> 0x1d != 4) || (FUN_0c33d540(auStack_60,iVar9,param_9), cStack_5c == '\x03'))
          goto LAB_0c3432a2;
          FUN_0c33d624(auStack_58,iVar9,param_9);
          bVar3 = *(byte *)(param_7 + 300) & 3;
          if ((param_12 == '\0') || (cStack_54 != '\x03')) goto LAB_0c3432c2;
          uVar11 = 4;
        }
        else {
          if (cVar6 == '\x01') {
            if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c34333c;
          }
          else if (((cVar6 == '\x02') && (!NAN(fVar14))) &&
                  (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_3))))) goto LAB_0c34333c;
LAB_0c3432a2:
          bVar3 = *(byte *)(param_7 + 300) & 3;
          if (param_12 == '\0') {
LAB_0c3432c2:
            uVar11 = 7;
            cVar1 = '\0';
          }
          else {
            uVar11 = 4;
          }
        }
        FUN_0c341ffc(fStack_68,fStack_64,param_4,param_5,iVar9,bVar3,cStack_6a,uStack_69,cVar1,
                     uVar11,param_13,param_14,param_15,param_16,param_17);
        if ((int)((uint)*(byte *)(param_7 + 300) << 0x1d) < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = ((uint)*(byte *)(iVar9 + 300) << 0x1d) >> 0x1f;
        }
        FUN_0c33d2f8(param_7,uVar5);
        piVar7 = piVar10;
      } while (piVar4 != piVar10);
    }
  }
  return fVar15;
}


