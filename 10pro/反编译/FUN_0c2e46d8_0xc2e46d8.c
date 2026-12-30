// FUN_0c2e46d8 @ 0xc2e46d8  (thumb)

float FUN_0c2e46d8(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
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
        fVar12 = (float)FUN_0c2dff98(*(undefined4 *)(iVar9 + 0x128),param_1,iVar9,param_8);
        fVar13 = *(float *)(param_6 + 0x20);
        fVar14 = fVar12;
        if (!NAN(fVar13)) {
          if (fVar13 < 0.0) {
            fVar13 = (float)FUN_0c2de520();
            fVar13 = -(fVar13 * fVar12);
            if (fVar13 != 0.0) {
              if (*(float *)(param_6 + 0xc) != 0.0) {
                fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 0xc)) * fVar13;
              }
              goto LAB_0c2e4c86;
            }
          }
          else if ((fVar13 != 0.0) && (fVar13 = (float)FUN_0c2de4d8(), fVar13 != 0.0)) {
            fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 8)) * fVar13;
LAB_0c2e4c86:
            uVar11 = FUN_0c2dff98(fVar12 + fVar13,param_2,iVar9,param_8);
            fVar14 = (float)FUN_0c2dea60(param_4,uVar11,param_8);
            fVar13 = (float)FUN_0c2debe0(param_4,iVar9,param_8);
            fVar14 = (float)FUN_0c2dc5a0(extraout_s0_00,fVar14 + fVar13);
          }
        }
        fVar13 = (float)FUN_0c2dd720(param_4,iVar9,param_8);
        fVar15 = fVar15 + (fVar14 - fVar12);
        fVar12 = (float)FUN_0c2dd720(param_4,iVar9,param_9);
        fStack_64 = fVar14 + fVar13;
        uStack_69 = 1;
        if (NAN(*(float *)(iVar9 + 0xd4))) {
          iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2ccfe488) * 8;
          fVar14 = *(float *)(iVar8 + 0x20c);
          cVar6 = *(char *)(iVar8 + 0x210);
          if (NAN(param_3)) {
LAB_0c2e4ec8:
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
LAB_0c2e502a:
                if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f))) goto LAB_0c2e5040;
              }
              else {
                if (cVar6 != '\x02') {
LAB_0c2e4d88:
                  fStack_68 = fVar12 + NAN;
                  goto LAB_0c2e4d94;
                }
LAB_0c2e4edc:
                if (NAN(fVar14)) goto LAB_0c2e4efe;
                if (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f)) goto LAB_0c2e4ef0;
              }
            }
          }
          else {
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
                if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) {
                  if (param_11 == '\x01') goto LAB_0c2e4eba;
                  goto LAB_0c2e502a;
                }
LAB_0c2e5040:
                fStack_68 = fVar12 + fVar14;
LAB_0c2e4d94:
                if (NAN(fStack_68)) {
                  cStack_6a = '\0';
                }
                else {
                  cStack_6a = '\x01';
                }
              }
              else {
                if (cVar6 != '\x02') goto LAB_0c2e4d88;
                if (!NAN(fVar14)) {
                  if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) {
                    if (param_11 == '\x01') goto LAB_0c2e4eba;
                    goto LAB_0c2e4edc;
                  }
LAB_0c2e4ef0:
                  if (NAN(param_3)) {
                    cStack_6a = '\0';
                    fStack_68 = param_3;
                    goto LAB_0c2e4b9a;
                  }
                }
LAB_0c2e4efe:
                fStack_68 = fVar12 + param_3 * fVar14 * 0.01;
                if (param_11 == '\x01') goto LAB_0c2e4d94;
                cStack_6a = '\0';
              }
              goto LAB_0c2e4b9a;
            }
            if (param_11 == '\x01') {
LAB_0c2e4eba:
              if (((uVar2 & 0xc0000) == 0) || (param_10 == '\0')) {
                uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
                if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
                  uVar5 = *(int *)(param_7 + 0x18) << 0x13;
                }
                if (uVar5 >> 0x1d == 4) {
                  FUN_0c2ddf04(auStack_60,iVar9,param_9);
                  if ((cStack_5c != '\x03') &&
                     (FUN_0c2ddfe8(auStack_58,iVar9,param_9), cStack_54 != '\x03')) {
                    cStack_6a = '\x01';
                    fStack_68 = param_3;
                    goto LAB_0c2e4b9a;
                  }
                  fVar14 = *(float *)(iVar8 + 0x20c);
                  cVar6 = *(char *)(iVar8 + 0x210);
                }
              }
              goto LAB_0c2e4ec8;
            }
          }
          cStack_6a = !NAN(param_3) << 1;
          fStack_68 = param_3;
        }
        else {
          fStack_68 = (fStack_64 - fVar13) / *(float *)(iVar9 + 0xd4) + fVar12;
          cStack_6a = '\x01';
        }
LAB_0c2e4b9a:
        FUN_0c2dfac0(param_2,param_4,iVar9,param_8,&uStack_69,&fStack_64);
        FUN_0c2dfac0(param_3,param_4,iVar9,param_9,&cStack_6a,&fStack_68);
        iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2ccfe488) * 8;
        fVar14 = *(float *)(iVar8 + 0x20c);
        cVar6 = *(char *)(iVar8 + 0x210);
        cVar1 = param_12;
        if ((cVar6 == '\x03') || (cVar6 == '\0')) {
LAB_0c2e4bd8:
          uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
          if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
            uVar5 = *(int *)(param_7 + 0x18) << 0x13;
          }
          if ((uVar5 >> 0x1d != 4) || (FUN_0c2ddf04(auStack_60,iVar9,param_9), cStack_5c == '\x03'))
          goto LAB_0c2e4a94;
          FUN_0c2ddfe8(auStack_58,iVar9,param_9);
          bVar3 = *(byte *)(param_7 + 0x120) & 3;
          if ((param_12 == '\0') || (cStack_54 != '\x03')) goto LAB_0c2e4ab4;
          uVar11 = 4;
        }
        else {
          if (cVar6 == '\x01') {
            if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c2e4bd8;
          }
          else if (((cVar6 == '\x02') && (!NAN(fVar14))) &&
                  (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_3))))) goto LAB_0c2e4bd8;
LAB_0c2e4a94:
          bVar3 = *(byte *)(param_7 + 0x120) & 3;
          if (param_12 == '\0') {
LAB_0c2e4ab4:
            uVar11 = 7;
            cVar1 = '\0';
          }
          else {
            uVar11 = 4;
          }
        }
        FUN_0c2e33c4(fStack_64,fStack_68,param_4,param_5,iVar9,bVar3,uStack_69,cStack_6a,cVar1,
                     uVar11,param_13,param_14,param_15,param_16,param_17);
        if ((int)((uint)*(byte *)(param_7 + 0x120) << 0x1b) < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = ((uint)*(byte *)(iVar9 + 0x120) << 0x1b) >> 0x1f;
        }
        FUN_0c2ddcbc(param_7,uVar5);
        piVar7 = piVar10;
      } while (piVar4 != piVar10);
    }
    else {
      do {
        piVar10 = piVar7 + 1;
        iVar9 = *piVar7;
        fVar12 = (float)FUN_0c2dff98(*(undefined4 *)(iVar9 + 0x128),param_1,iVar9,param_8);
        fVar13 = *(float *)(param_6 + 0x20);
        fVar14 = fVar12;
        if (!NAN(fVar13)) {
          if (fVar13 < 0.0) {
            fVar13 = (float)FUN_0c2de520();
            fVar13 = -(fVar13 * fVar12);
            if (fVar13 != 0.0) {
              if (*(float *)(param_6 + 0xc) != 0.0) {
                fVar13 = fVar13 * (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 0xc));
              }
              goto LAB_0c2e49ac;
            }
          }
          else if ((fVar13 != 0.0) && (fVar13 = (float)FUN_0c2de4d8(), fVar13 != 0.0)) {
            fVar13 = (*(float *)(param_6 + 0x20) / *(float *)(param_6 + 8)) * fVar13;
LAB_0c2e49ac:
            uVar11 = FUN_0c2dff98(fVar12 + fVar13,param_2,iVar9,param_8);
            fVar14 = (float)FUN_0c2dea60(param_4,uVar11,param_8);
            fVar13 = (float)FUN_0c2debe0(param_4,iVar9,param_8);
            fVar14 = (float)FUN_0c2dc5a0(extraout_s0,fVar13 + fVar14);
          }
        }
        fVar13 = (float)FUN_0c2dd720(param_4,iVar9,param_8);
        fVar15 = fVar15 + (fVar14 - fVar12);
        fVar12 = (float)FUN_0c2dd720(param_4,iVar9,param_9);
        fStack_64 = fVar13 + fVar14;
        uStack_69 = 1;
        if (NAN(*(float *)(iVar9 + 0xd4))) {
          iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2ccfe488) * 8;
          fVar14 = *(float *)(iVar8 + 0x20c);
          cVar6 = *(char *)(iVar8 + 0x210);
          if (NAN(param_3)) {
LAB_0c2e4de2:
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 != '\x01') {
                if (cVar6 != '\x02') goto LAB_0c2e4a34;
LAB_0c2e4e58:
                if (!NAN(fVar14)) {
                  if ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) goto LAB_0c2e4de8;
                  if (NAN(param_3)) {
                    cStack_6a = '\0';
                    fStack_68 = param_3;
                    goto LAB_0c2e47e0;
                  }
                }
LAB_0c2e4e7a:
                fStack_68 = fVar12 + param_3 * fVar14 * 0.01;
                if (param_11 == '\x01') goto LAB_0c2e4a40;
                cStack_6a = '\0';
                goto LAB_0c2e47e0;
              }
LAB_0c2e4f3c:
              if ((NAN(fVar14)) || (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f))) goto LAB_0c2e4f52;
            }
          }
          else {
            if ((cVar6 != '\x03') && (cVar6 != '\0')) {
              if (cVar6 == '\x01') {
                if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) {
                  if (param_11 == '\x01') goto LAB_0c2e4dbe;
                  goto LAB_0c2e4f3c;
                }
LAB_0c2e4f52:
                fStack_68 = fVar12 + fVar14;
              }
              else {
                if (cVar6 == '\x02') {
                  if (!NAN(fVar14)) {
                    if (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0) && (param_11 == '\x01'))
                    goto LAB_0c2e4dbe;
                    goto LAB_0c2e4e58;
                  }
                  goto LAB_0c2e4e7a;
                }
LAB_0c2e4a34:
                fStack_68 = fVar12 + NAN;
              }
LAB_0c2e4a40:
              if (NAN(fStack_68)) {
                cStack_6a = '\0';
              }
              else {
                cStack_6a = '\x01';
              }
              goto LAB_0c2e47e0;
            }
            if (param_11 == '\x01') {
LAB_0c2e4dbe:
              if (((uVar2 & 0xc0000) == 0) || (param_10 == '\0')) {
                uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
                if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
                  uVar5 = *(int *)(param_7 + 0x18) << 0x13;
                }
                if (uVar5 >> 0x1d == 4) {
                  FUN_0c2ddf04(auStack_60,iVar9,param_9);
                  if ((cStack_5c != '\x03') &&
                     (FUN_0c2ddfe8(auStack_58,iVar9,param_9), cStack_54 != '\x03')) {
                    cStack_6a = '\x01';
                    fStack_68 = param_3;
                    goto LAB_0c2e47e0;
                  }
                  fVar14 = *(float *)(iVar8 + 0x20c);
                  cVar6 = *(char *)(iVar8 + 0x210);
                }
              }
              goto LAB_0c2e4de2;
            }
          }
LAB_0c2e4de8:
          cStack_6a = !NAN(param_3) << 1;
          fStack_68 = param_3;
        }
        else {
          fStack_68 = fVar12 + *(float *)(iVar9 + 0xd4) * (fStack_64 - fVar13);
          cStack_6a = '\x01';
        }
LAB_0c2e47e0:
        FUN_0c2dfac0(param_2,param_4,iVar9,param_8,&uStack_69,&fStack_64);
        FUN_0c2dfac0(param_3,param_4,iVar9,param_9,&cStack_6a,&fStack_68);
        iVar8 = iVar9 + (uint)*(byte *)(param_9 + 0x2ccfe488) * 8;
        fVar14 = *(float *)(iVar8 + 0x20c);
        cVar6 = *(char *)(iVar8 + 0x210);
        cVar1 = param_12;
        if ((cVar6 == '\x03') || (cVar6 == '\0')) {
LAB_0c2e48c4:
          uVar5 = *(uint *)(iVar9 + 0x18) << 0x10;
          if ((*(uint *)(iVar9 + 0x18) & 0xe000) == 0) {
            uVar5 = *(int *)(param_7 + 0x18) << 0x13;
          }
          if ((uVar5 >> 0x1d != 4) || (FUN_0c2ddf04(auStack_60,iVar9,param_9), cStack_5c == '\x03'))
          goto LAB_0c2e482a;
          FUN_0c2ddfe8(auStack_58,iVar9,param_9);
          bVar3 = *(byte *)(param_7 + 0x120) & 3;
          if ((param_12 == '\0') || (cStack_54 != '\x03')) goto LAB_0c2e484a;
          uVar11 = 4;
        }
        else {
          if (cVar6 == '\x01') {
            if ((!NAN(fVar14)) && ((int)((uint)(fVar14 < 0.0) << 0x1f) < 0)) goto LAB_0c2e48c4;
          }
          else if (((cVar6 == '\x02') && (!NAN(fVar14))) &&
                  (((int)((uint)(fVar14 < 0.0) << 0x1f) < 0 || (NAN(param_3))))) goto LAB_0c2e48c4;
LAB_0c2e482a:
          bVar3 = *(byte *)(param_7 + 0x120) & 3;
          if (param_12 == '\0') {
LAB_0c2e484a:
            uVar11 = 7;
            cVar1 = '\0';
          }
          else {
            uVar11 = 4;
          }
        }
        FUN_0c2e33c4(fStack_68,fStack_64,param_4,param_5,iVar9,bVar3,cStack_6a,uStack_69,cVar1,
                     uVar11,param_13,param_14,param_15,param_16,param_17);
        if ((int)((uint)*(byte *)(param_7 + 0x120) << 0x1b) < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = ((uint)*(byte *)(iVar9 + 0x120) << 0x1b) >> 0x1f;
        }
        FUN_0c2ddcbc(param_7,uVar5);
        piVar7 = piVar10;
      } while (piVar4 != piVar10);
    }
  }
  return fVar15;
}


