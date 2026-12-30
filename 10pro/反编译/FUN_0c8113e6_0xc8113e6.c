// FUN_0c8113e6 @ 0xc8113e6  (thumb)

void FUN_0c8113e6(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar16;
  byte *unaff_r10;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  uVar19 = CONCAT44(param_2,param_1);
code_r0x0c8113e6:
  iVar12 = (int)uVar19;
  if (param_3 == 0) {
    if (param_4 - 0xdc00U < 0x400) {
      pbVar15 = (byte *)((param_4 - 0xdc00U | (int)((ulonglong)uVar19 >> 0x20) << 10) + 0x10000);
LAB_0c8110b2:
      pbVar16 = (byte *)*unaff_r5;
      *(uint *)(unaff_r7 + 4) = (uint)((int)pbVar15 << 6) >> 0x18 | 0xf0;
      pbVar4 = *(byte **)(pbVar16 + 0xc);
      pbVar10 = *(byte **)(pbVar16 + 0x10);
      pbVar7 = pbVar4 + 1;
      if (pbVar10 < pbVar7) {
        iVar12 = *(int *)(pbVar16 + 8);
        if (iVar12 == 0) {
          if (*(int *)pbVar16 == 0) {
            uVar11 = FUN_0c689664(1);
            iVar12 = *(int *)(pbVar16 + 8);
            pbVar4 = *(byte **)(pbVar16 + 0xc);
            *(undefined4 *)pbVar16 = uVar11;
            *(undefined4 *)(pbVar16 + 4) = uVar11;
          }
          pbVar10 = *(byte **)(pbVar16 + 0x14);
        }
        else {
          pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - iVar12)) >> 1) - iVar12);
        }
        pbVar4 = pbVar4 + -iVar12;
        unaff_r10 = pbVar4 + 1;
        if (pbVar4 + 1 < pbVar10) {
          unaff_r10 = pbVar10;
        }
        if (unaff_r10 == (byte *)0x0) goto LAB_0c8115c8;
        pbVar10 = (byte *)power_event_report_callback(iVar12,unaff_r10);
        pbVar4 = pbVar10 + (int)pbVar4;
        pbVar7 = pbVar4 + 1;
        *(byte **)(pbVar16 + 8) = pbVar10;
        *(byte **)(pbVar16 + 0xc) = pbVar4;
        *(byte **)(pbVar16 + 0x10) = pbVar10 + (int)unaff_r10;
        if (pbVar10 + (int)unaff_r10 < pbVar7) goto LAB_0c810f68;
      }
      uVar11 = *(undefined4 *)(unaff_r7 + 4);
      *(byte **)(pbVar16 + 0xc) = pbVar7;
      *pbVar4 = (byte)uVar11;
      pbVar16 = (byte *)*unaff_r5;
      unaff_r5[1] = unaff_r5[1] + 1;
      pbVar10 = *(byte **)(pbVar16 + 0xc);
      pbVar7 = *(byte **)(pbVar16 + 0x10);
      pbVar4 = pbVar10 + 1;
      *(uint *)(unaff_r7 + 4) = (uint)((int)pbVar15 << 0xe) >> 0x1a | 0x80;
      if (pbVar7 < pbVar4) {
        iVar12 = *(int *)(pbVar16 + 8);
        uVar19 = CONCAT44(pbVar10,iVar12);
        if (iVar12 == 0) goto LAB_0c8115ee;
        pbVar10 = pbVar7 + (1 - iVar12);
        pbVar7 = pbVar7 + (((uint)pbVar10 >> 1) - iVar12);
        goto LAB_0c811500;
      }
LAB_0c8110f6:
      uVar11 = *(undefined4 *)(unaff_r7 + 4);
      *(byte **)(pbVar16 + 0xc) = pbVar4;
      *pbVar10 = (byte)uVar11;
      pbVar16 = (byte *)*unaff_r5;
      unaff_r5[1] = unaff_r5[1] + 1;
      pbVar5 = *(byte **)(pbVar16 + 0xc);
      pbVar8 = *(byte **)(pbVar16 + 0x10);
      pbVar4 = (byte *)((uint)((int)pbVar15 << 0x14) >> 0x1a);
      pbVar7 = pbVar5 + 1;
      *(uint *)(unaff_r7 + 4) = (uint)pbVar4 | 0x80;
      pbVar10 = pbVar5;
      if (pbVar8 < pbVar7) {
        iVar12 = *(int *)(pbVar16 + 8);
        if (iVar12 == 0) {
          pbVar10 = *(byte **)pbVar16;
          if (pbVar10 == (byte *)0x0) {
            pbVar10 = (byte *)FUN_0c689664(1);
            iVar12 = *(int *)(pbVar16 + 8);
            pbVar5 = *(byte **)(pbVar16 + 0xc);
            *(byte **)pbVar16 = pbVar10;
            *(byte **)(pbVar16 + 4) = pbVar10;
          }
          pbVar8 = *(byte **)(pbVar16 + 0x14);
        }
        else {
          pbVar10 = pbVar8 + (1 - iVar12);
          pbVar8 = pbVar8 + (((uint)pbVar10 >> 1) - iVar12);
        }
        pbVar4 = pbVar5 + -iVar12;
        unaff_r10 = pbVar4 + 1;
        if (pbVar4 + 1 < pbVar8) {
          unaff_r10 = pbVar8;
        }
        if (unaff_r10 == (byte *)0x0) goto LAB_0c8115c8;
        iVar12 = power_event_report_callback(iVar12,unaff_r10);
        pbVar10 = pbVar4 + iVar12;
        *(int *)(pbVar16 + 8) = iVar12;
        *(byte **)(pbVar16 + 0xc) = pbVar10;
        pbVar7 = pbVar10 + 1;
        *(byte **)(pbVar16 + 0x10) = unaff_r10 + iVar12;
        if (unaff_r10 + iVar12 < pbVar7) goto LAB_0c810f68;
      }
      uVar11 = *(undefined4 *)(unaff_r7 + 4);
      *(byte **)(pbVar16 + 0xc) = pbVar7;
      *pbVar10 = (byte)uVar11;
LAB_0c811126:
      unaff_r5[1] = unaff_r5[1] + 1;
      pbVar10 = (byte *)FUN_0c80b70c(*unaff_r5);
      *pbVar10 = (byte)pbVar15 & 0x3f | 0x80;
      iVar12 = unaff_r5[1] + 1;
LAB_0c810e9c:
      unaff_r5[1] = iVar12;
      pbVar15 = *(byte **)unaff_r6;
      pbVar10 = *(byte **)pbVar15;
      if (*(byte **)(pbVar15 + 8) == pbVar10) {
        cVar2 = *(char *)(unaff_r8 + 0x18);
LAB_0c810eac:
        if (cVar2 == '\0') {
          *(int *)(unaff_r8 + 0x1c) = (int)pbVar10 - *(int *)(pbVar15 + 4);
          *(undefined1 *)(unaff_r8 + 0x18) = 0xb;
          return;
        }
        FUN_0c124180(0x2cc87374,0x37d,0);
LAB_0c8111da:
        iVar12 = FUN_0c124180(0x2cc87374,0x37f,0);
        goto LAB_0c8111e6;
      }
      bVar1 = *pbVar10;
      if (bVar1 != 0x5c) {
        if (bVar1 == 0x22) {
          *(byte **)pbVar15 = pbVar10 + 1;
          pbVar15 = (byte *)*unaff_r5;
          pbVar10 = *(byte **)(pbVar15 + 0xc);
          pbVar4 = *(byte **)(pbVar15 + 0x10);
          pbVar7 = pbVar10 + 1;
          if (pbVar7 <= pbVar4) {
LAB_0c810f1a:
            *(byte **)(pbVar15 + 0xc) = pbVar7;
            *pbVar10 = 0;
            unaff_r5[1] = unaff_r5[1] + 1;
            return;
          }
          iVar12 = *(int *)(pbVar15 + 8);
          if (iVar12 == 0) {
            if (*(int *)pbVar15 == 0) {
              uVar11 = FUN_0c689664(1);
              pbVar10 = *(byte **)(pbVar15 + 0xc);
              *(undefined4 *)pbVar15 = uVar11;
              *(undefined4 *)(pbVar15 + 4) = uVar11;
              iVar12 = *(int *)(pbVar15 + 8);
            }
            pbVar4 = *(byte **)(pbVar15 + 0x14);
          }
          else {
            pbVar4 = pbVar4 + (((uint)(pbVar4 + (1 - iVar12)) >> 1) - iVar12);
          }
          unaff_r8 = (int)pbVar10 - iVar12;
          pbVar7 = (byte *)(unaff_r8 + 1);
          if ((byte *)(unaff_r8 + 1) < pbVar4) {
            pbVar7 = pbVar4;
          }
          if (pbVar7 == (byte *)0x0) {
            aod_alarm_cb();
            pbVar15[8] = 0;
            pbVar15[9] = 0;
            pbVar15[10] = 0;
            pbVar15[0xb] = 0;
            *(int *)(pbVar15 + 0xc) = unaff_r8;
            pbVar15[0x10] = 0;
            pbVar15[0x11] = 0;
            pbVar15[0x12] = 0;
            pbVar15[0x13] = 0;
            unaff_r6 = (byte *)0x0;
          }
          else {
            iVar12 = power_event_report_callback(iVar12,pbVar7);
            pbVar10 = (byte *)(iVar12 + unaff_r8);
            unaff_r6 = pbVar7 + iVar12;
            pbVar7 = pbVar10 + 1;
            *(int *)(pbVar15 + 8) = iVar12;
            *(byte **)(pbVar15 + 0xc) = pbVar10;
            *(byte **)(pbVar15 + 0x10) = unaff_r6;
            if (pbVar7 <= unaff_r6) goto LAB_0c810f1a;
          }
          goto LAB_0c810f68;
        }
        if (bVar1 < 0x20) {
          cVar2 = *(char *)(unaff_r8 + 0x18);
          if (bVar1 == 0) goto LAB_0c810eac;
          if (cVar2 == '\0') {
            *(int *)(unaff_r8 + 0x1c) = (int)pbVar10 - *(int *)(pbVar15 + 4);
            *(undefined1 *)(unaff_r8 + 0x18) = 10;
            return;
          }
          goto LAB_0c8111da;
        }
        *(byte **)pbVar15 = pbVar10 + 1;
        pbVar15 = (byte *)*unaff_r5;
        unaff_r10 = (byte *)(uint)*pbVar10;
        pbVar10 = *(byte **)(pbVar15 + 0xc);
        pbVar7 = *(byte **)(pbVar15 + 0x10);
        pbVar5 = pbVar10 + 1;
        if (pbVar7 < pbVar5) {
          iVar12 = *(int *)(pbVar15 + 8);
          if (iVar12 == 0) goto LAB_0c810f72;
          pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - iVar12)) >> 1) - iVar12);
          goto LAB_0c810f3a;
        }
LAB_0c810e92:
        *(byte **)(pbVar15 + 0xc) = pbVar5;
        *pbVar10 = (byte)unaff_r10;
        iVar12 = unaff_r5[1] + 1;
        goto LAB_0c810e9c;
      }
      iVar12 = (int)pbVar10 - *(int *)(pbVar15 + 4);
      *(byte **)pbVar15 = pbVar10 + 1;
      puVar6 = *(undefined4 **)unaff_r6;
      pbVar10 = (byte *)*puVar6;
      if ((byte *)puVar6[2] == pbVar10) {
LAB_0c8112d4:
        pbVar10 = (byte *)(uint)*(byte *)(unaff_r8 + 0x18);
        if (pbVar10 == (byte *)0x0) {
          *(int *)(unaff_r8 + 0x1c) = iVar12;
          *(undefined1 *)(unaff_r8 + 0x18) = 10;
          return;
        }
        FUN_0c124180(0x2cc87374,0x374,0);
LAB_0c8115c8:
        aod_alarm_cb();
        *(byte **)(pbVar16 + 8) = unaff_r10;
        *(byte **)(pbVar16 + 0xc) = pbVar4;
        *(byte **)(pbVar16 + 0x10) = unaff_r10;
      }
      else {
        pbVar15 = (byte *)0x2cda7a98;
        bVar1 = *(byte *)(*pbVar10 + 0x2cda7a98);
        pbVar16 = (byte *)(uint)bVar1;
        if (pbVar16 != (byte *)0x0) {
          *puVar6 = pbVar10 + 1;
          pbVar15 = (byte *)*unaff_r5;
          pbVar7 = *(byte **)(pbVar15 + 0xc);
          pbVar5 = *(byte **)(pbVar15 + 0x10);
          pbVar10 = pbVar7 + 1;
          if (pbVar5 < pbVar10) {
            iVar12 = *(int *)(pbVar15 + 8);
            if (iVar12 == 0) {
              pbVar10 = *(byte **)pbVar15;
              if (pbVar10 == (byte *)0x0) {
                pbVar10 = (byte *)FUN_0c689664(1);
                iVar12 = *(int *)(pbVar15 + 8);
                pbVar7 = *(byte **)(pbVar15 + 0xc);
                *(byte **)pbVar15 = pbVar10;
                *(byte **)(pbVar15 + 4) = pbVar10;
              }
              pbVar5 = *(byte **)(pbVar15 + 0x14);
            }
            else {
              pbVar10 = pbVar5 + (1 - iVar12);
              pbVar5 = pbVar5 + (((uint)pbVar10 >> 1) - iVar12);
            }
            unaff_r10 = pbVar7 + -iVar12;
            pbVar4 = unaff_r10 + 1;
            if (unaff_r10 + 1 < pbVar5) {
              pbVar4 = pbVar5;
            }
            if (pbVar4 == (byte *)0x0) {
              aod_alarm_cb();
              pbVar15[8] = 0;
              pbVar15[9] = 0;
              pbVar15[10] = 0;
              pbVar15[0xb] = 0;
              *(byte **)(pbVar15 + 0xc) = unaff_r10;
              pbVar15[0x10] = 0;
              pbVar15[0x11] = 0;
              pbVar15[0x12] = 0;
              pbVar15[0x13] = 0;
            }
            else {
              iVar12 = power_event_report_callback(iVar12,pbVar4);
              pbVar7 = unaff_r10 + iVar12;
              pbVar10 = pbVar7 + 1;
              *(int *)(pbVar15 + 8) = iVar12;
              *(byte **)(pbVar15 + 0xc) = pbVar7;
              *(byte **)(pbVar15 + 0x10) = pbVar4 + iVar12;
              if (pbVar10 <= pbVar4 + iVar12) goto LAB_0c810efc;
            }
            goto LAB_0c810f68;
          }
LAB_0c810efc:
          *(byte **)(pbVar15 + 0xc) = pbVar10;
          *pbVar7 = bVar1;
          iVar12 = unaff_r5[1] + 1;
          goto LAB_0c810e9c;
        }
        if (*pbVar10 != 0x75) goto LAB_0c8112d4;
        *puVar6 = pbVar10 + 1;
        puVar6 = *(undefined4 **)unaff_r6;
        pbVar10 = (byte *)*puVar6;
        if (pbVar10 != (byte *)puVar6[2]) {
          pbVar15 = (byte *)(uint)*pbVar10;
          pbVar7 = pbVar15 + -0x30;
          if (9 < ((uint)pbVar7 & 0xff)) {
            if (pbVar15 + -0x41 < (byte *)0x6) {
              pbVar7 = pbVar15 + -0x37;
            }
            else {
              if ((byte *)0x5 < pbVar15 + -0x61) goto LAB_0c8111e6;
              pbVar7 = pbVar15 + -0x57;
            }
          }
          *puVar6 = pbVar10 + 1;
          pbVar15 = *(byte **)unaff_r6;
          pbVar10 = *(byte **)pbVar15;
          if (pbVar10 == *(byte **)(pbVar15 + 8)) goto LAB_0c8111e6;
          uVar3 = (uint)*pbVar10;
          iVar9 = uVar3 + (int)pbVar7 * 0x10;
          if (uVar3 - 0x30 < 10) {
            iVar9 = iVar9 + -0x30;
          }
          else if (uVar3 - 0x41 < 6) {
            iVar9 = iVar9 + -0x37;
          }
          else {
            if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
            iVar9 = iVar9 + -0x57;
          }
          *(byte **)pbVar15 = pbVar10 + 1;
          pbVar15 = *(byte **)unaff_r6;
          pbVar10 = *(byte **)pbVar15;
          if (pbVar10 == *(byte **)(pbVar15 + 8)) goto LAB_0c8111e6;
          uVar3 = (uint)*pbVar10;
          iVar9 = uVar3 + iVar9 * 0x10;
          if (uVar3 - 0x30 < 10) {
            iVar9 = iVar9 + -0x30;
          }
          else if (uVar3 - 0x41 < 6) {
            iVar9 = iVar9 + -0x37;
          }
          else {
            if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
            iVar9 = iVar9 + -0x57;
          }
          *(byte **)pbVar15 = pbVar10 + 1;
          puVar6 = *(undefined4 **)unaff_r6;
          pbVar10 = (byte *)*puVar6;
          if (pbVar10 == (byte *)puVar6[2]) goto LAB_0c8111e6;
          uVar3 = (uint)*pbVar10;
          iVar9 = uVar3 + iVar9 * 0x10;
          if (uVar3 - 0x30 < 10) {
            pbVar15 = (byte *)(iVar9 + -0x30);
          }
          else {
            pbVar15 = (byte *)(uVar3 - 0x41);
            if (pbVar15 < (byte *)0x6) {
              pbVar15 = (byte *)(iVar9 + -0x37);
            }
            else {
              if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
              pbVar15 = (byte *)(iVar9 + -0x57);
            }
          }
          *puVar6 = pbVar10 + 1;
          if (*(char *)(unaff_r8 + 0x18) != '\0') {
            return;
          }
          pbVar10 = pbVar15 + -0xd800;
          uVar19 = CONCAT44(pbVar10,iVar12);
          uVar18 = CONCAT44(pbVar10,iVar12);
          if ((byte *)0x3ff < pbVar10) {
            if ((byte *)0x7f < pbVar15) {
              if (pbVar15 < (byte *)0x800) {
                pbVar10 = (byte *)FUN_0c80b70c(*unaff_r5);
                *pbVar10 = (byte)((uint)pbVar15 >> 6) | 0xc0;
              }
              else {
                if ((byte *)0xffff < pbVar15) {
                  if ((byte *)0x10ffff < pbVar15) {
                    uVar19 = FUN_0c124180(0x2cc873b0,0x73);
LAB_0c81158c:
                    pbVar10 = *(byte **)pbVar16;
                    if (pbVar10 == (byte *)0x0) {
                      pbVar10 = (byte *)FUN_0c689664(1);
                      uVar19 = *(undefined8 *)(pbVar16 + 8);
                      *(byte **)pbVar16 = pbVar10;
                      *(byte **)(pbVar16 + 4) = pbVar10;
                    }
                    pbVar5 = *(byte **)(pbVar16 + 0x14);
LAB_0c811436:
                    pbVar4 = (byte *)((int)((ulonglong)uVar19 >> 0x20) - (int)uVar19);
                    pbVar15 = pbVar4 + 1;
                    if (pbVar4 + 1 < pbVar5) {
                      pbVar15 = pbVar5;
                    }
                    if (pbVar15 == (byte *)0x0) {
                      aod_alarm_cb();
                      pbVar16[8] = 0;
                      pbVar16[9] = 0;
                      pbVar16[10] = 0;
                      pbVar16[0xb] = 0;
                      *(byte **)(pbVar16 + 0xc) = pbVar4;
                      pbVar16[0x10] = 0;
                      pbVar16[0x11] = 0;
                      pbVar16[0x12] = 0;
                      pbVar16[0x13] = 0;
                      pbVar15 = (byte *)0x0;
                    }
                    else {
                      iVar12 = power_event_report_callback((int)uVar19,pbVar15);
                      pbVar7 = pbVar4 + iVar12;
                      pbVar15 = pbVar15 + iVar12;
                      *(int *)(pbVar16 + 8) = iVar12;
                      *(byte **)(pbVar16 + 0xc) = pbVar7;
                      pbVar10 = pbVar7 + 1;
                      *(byte **)(pbVar16 + 0x10) = pbVar15;
                      if (pbVar10 <= pbVar15) goto LAB_0c811248;
                    }
                    goto LAB_0c810f68;
                  }
                  goto LAB_0c8110b2;
                }
                pbVar10 = (byte *)FUN_0c80b70c(*unaff_r5);
                *pbVar10 = (byte)((uint)pbVar15 >> 0xc) | 0xe0;
                unaff_r5[1] = unaff_r5[1] + 1;
                pbVar10 = (byte *)FUN_0c80b70c(*unaff_r5);
                *pbVar10 = (byte)((uint)((int)pbVar15 << 0x14) >> 0x1a) | 0x80;
              }
              goto LAB_0c811126;
            }
            pbVar16 = (byte *)*unaff_r5;
            unaff_r10 = (byte *)((uint)pbVar15 & 0xff);
            pbVar7 = *(byte **)(pbVar16 + 0xc);
            pbVar5 = *(byte **)(pbVar16 + 0x10);
            pbVar10 = pbVar7 + 1;
            if (pbVar5 < pbVar10) {
              iVar12 = *(int *)(pbVar16 + 8);
              uVar19 = CONCAT44(pbVar7,iVar12);
              if (iVar12 == 0) goto LAB_0c81158c;
              pbVar10 = pbVar5 + (1 - iVar12);
              pbVar5 = pbVar5 + (((uint)pbVar10 >> 1) - iVar12);
              goto LAB_0c811436;
            }
LAB_0c811248:
            *(byte **)(pbVar16 + 0xc) = pbVar10;
            *pbVar7 = (byte)unaff_r10;
            iVar12 = unaff_r5[1] + 1;
            goto LAB_0c810e9c;
          }
          puVar14 = *(undefined4 **)unaff_r6;
          pcVar13 = (char *)*puVar14;
          if ((pcVar13 == (char *)puVar14[2]) || (*pcVar13 != '\\')) goto LAB_0c811482;
          *puVar14 = pcVar13 + 1;
          pbVar15 = *(byte **)unaff_r6;
          pcVar13 = *(char **)pbVar15;
          if ((pcVar13 != *(char **)(pbVar15 + 8)) && (*pcVar13 == 'u')) {
            *(char **)pbVar15 = pcVar13 + 1;
            pbVar15 = *(byte **)unaff_r6;
            pbVar4 = *(byte **)pbVar15;
            if (pbVar4 != *(byte **)(pbVar15 + 8)) {
              uVar3 = (uint)*pbVar4;
              uVar17 = uVar3 - 0x30;
              if (9 < (uVar17 & 0xff)) {
                if (uVar3 - 0x41 < 6) {
                  uVar17 = uVar3 - 0x37;
                }
                else {
                  if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
                  uVar17 = uVar3 - 0x57;
                }
              }
              *(byte **)pbVar15 = pbVar4 + 1;
              puVar6 = *(undefined4 **)unaff_r6;
              pbVar15 = (byte *)*puVar6;
              if (pbVar15 != (byte *)puVar6[2]) {
                uVar3 = (uint)*pbVar15;
                iVar9 = uVar3 + uVar17 * 0x10;
                if (uVar3 - 0x30 < 10) {
                  iVar9 = iVar9 + -0x30;
                }
                else if (uVar3 - 0x41 < 6) {
                  iVar9 = iVar9 + -0x37;
                }
                else {
                  if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
                  iVar9 = iVar9 + -0x57;
                }
                *puVar6 = pbVar15 + 1;
                puVar6 = *(undefined4 **)unaff_r6;
                pbVar15 = (byte *)*puVar6;
                if (pbVar15 != (byte *)puVar6[2]) {
                  uVar3 = (uint)*pbVar15;
                  iVar9 = uVar3 + iVar9 * 0x10;
                  if (uVar3 - 0x30 < 10) {
                    iVar9 = iVar9 + -0x30;
                  }
                  else if (uVar3 - 0x41 < 6) {
                    iVar9 = iVar9 + -0x37;
                  }
                  else {
                    if (5 < uVar3 - 0x61) goto LAB_0c8111e6;
                    iVar9 = iVar9 + -0x57;
                  }
                  *puVar6 = pbVar15 + 1;
                  puVar6 = *(undefined4 **)unaff_r6;
                  pbVar15 = (byte *)*puVar6;
                  if (pbVar15 != (byte *)puVar6[2]) {
                    uVar3 = (uint)*pbVar15;
                    uVar17 = uVar3 + iVar9 * 0x10;
                    if (uVar3 - 0x30 < 10) {
                      param_4 = uVar17 - 0x30;
                    }
                    else {
                      if (5 < uVar3 - 0x41) goto LAB_0c8115b0;
                      param_4 = uVar17 - 0x37;
                      uVar19 = CONCAT44(pbVar10,iVar12);
                    }
                    goto LAB_0c8113dc;
                  }
                }
              }
            }
            goto LAB_0c8111e6;
          }
          uVar17 = (uint)*(byte *)(unaff_r8 + 0x18);
          if (uVar17 == 0) goto LAB_0c811482;
          uVar3 = 0;
          uVar18 = FUN_0c124180(0x2cc87374,0x36a);
LAB_0c8115b0:
          iVar12 = (int)uVar18;
          if (uVar3 - 0x61 < 6) {
            param_4 = uVar17 - 0x57;
            uVar19 = uVar18;
LAB_0c8113dc:
            *puVar6 = pbVar15 + 1;
            param_3 = (uint)*(byte *)(unaff_r8 + 0x18);
            goto code_r0x0c8113e6;
          }
        }
LAB_0c8111e6:
        if (*(char *)(unaff_r8 + 0x18) == '\0') {
          *(int *)(unaff_r8 + 0x1c) = iVar12;
          *(undefined1 *)(unaff_r8 + 0x18) = 8;
          return;
        }
        uVar19 = FUN_0c124180(0x2cc87374,0x300,0);
LAB_0c8115ee:
        pbVar10 = *(byte **)pbVar16;
        if (pbVar10 == (byte *)0x0) {
          pbVar10 = (byte *)FUN_0c689664(1);
          uVar19 = *(undefined8 *)(pbVar16 + 8);
          *(byte **)pbVar16 = pbVar10;
          *(byte **)(pbVar16 + 4) = pbVar10;
        }
        pbVar7 = *(byte **)(pbVar16 + 0x14);
LAB_0c811500:
        pbVar4 = (byte *)((int)((ulonglong)uVar19 >> 0x20) - (int)uVar19);
        unaff_r10 = pbVar4 + 1;
        if (pbVar4 + 1 < pbVar7) {
          unaff_r10 = pbVar7;
        }
        if (unaff_r10 == (byte *)0x0) goto LAB_0c8115c8;
        iVar12 = power_event_report_callback((int)uVar19,unaff_r10);
        pbVar10 = pbVar4 + iVar12;
        *(int *)(pbVar16 + 8) = iVar12;
        *(byte **)(pbVar16 + 0xc) = pbVar10;
        pbVar4 = pbVar10 + 1;
        *(byte **)(pbVar16 + 0x10) = unaff_r10 + iVar12;
        if (pbVar4 <= unaff_r10 + iVar12) goto LAB_0c8110f6;
      }
LAB_0c810f68:
      do {
        while( true ) {
          iVar12 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c810f72:
          if (*(int *)pbVar15 == 0) {
            uVar11 = FUN_0c689664(1);
            iVar12 = *(int *)(pbVar15 + 8);
            pbVar10 = *(byte **)(pbVar15 + 0xc);
            *(undefined4 *)pbVar15 = uVar11;
            *(undefined4 *)(pbVar15 + 4) = uVar11;
          }
          pbVar7 = *(byte **)(pbVar15 + 0x14);
LAB_0c810f3a:
          pbVar16 = pbVar10 + -iVar12;
          pbVar4 = pbVar16 + 1;
          if (pbVar16 + 1 < pbVar7) {
            pbVar4 = pbVar7;
          }
          if (pbVar4 != (byte *)0x0) break;
          aod_alarm_cb();
          pbVar15[8] = 0;
          pbVar15[9] = 0;
          pbVar15[10] = 0;
          pbVar15[0xb] = 0;
          *(byte **)(pbVar15 + 0xc) = pbVar16;
          pbVar15[0x10] = 0;
          pbVar15[0x11] = 0;
          pbVar15[0x12] = 0;
          pbVar15[0x13] = 0;
        }
        iVar12 = power_event_report_callback(iVar12,pbVar4);
        pbVar10 = pbVar16 + iVar12;
        pbVar5 = pbVar10 + 1;
        *(int *)(pbVar15 + 8) = iVar12;
        *(byte **)(pbVar15 + 0xc) = pbVar10;
        *(byte **)(pbVar15 + 0x10) = pbVar4 + iVar12;
      } while (pbVar4 + iVar12 < pbVar5);
      goto LAB_0c810e92;
    }
LAB_0c811482:
    *(int *)(unaff_r8 + 0x1c) = iVar12;
    *(undefined1 *)(unaff_r8 + 0x18) = 9;
  }
  return;
}


