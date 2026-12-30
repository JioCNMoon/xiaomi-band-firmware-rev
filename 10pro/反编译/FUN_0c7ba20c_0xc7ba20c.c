// FUN_0c7ba20c @ 0xc7ba20c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c7ba20c(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 *extraout_r1;
  undefined1 *extraout_r1_00;
  uint *extraout_r1_01;
  undefined2 *puVar9;
  undefined1 *puVar10;
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;
  char *pcVar18;
  int *piVar19;
  undefined2 *puVar20;
  uint *unaff_r6;
  undefined1 *puVar21;
  byte bVar22;
  uint *unaff_r8;
  uint uVar23;
  uint *unaff_r9;
  byte *unaff_r10;
  uint uVar24;
  int iVar25;
  uint *in_r12;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  undefined8 uVar29;
  int iStack_30;
  int aiStack_2c [2];
  
  puVar14 = (undefined1 *)(uint)*(ushort *)((int)param_1 + 0xe);
  switch((uint)puVar14 & 7) {
  case 0:
    param_1 = (uint *)param_2[4];
    if (param_1 != (uint *)param_2[3]) {
      if ((uint)((int)param_1 - (int)param_2[3]) < 8) goto LAB_0c7ba7fe;
      uVar23 = param_1[-2];
      uVar24 = (uint)(byte)param_1[-1];
      if (uVar23 == 0) goto code_r0x0c7ba822;
      unaff_r6 = (uint *)*param_2;
      unaff_r9 = (uint *)unaff_r6[3];
      pbVar5 = (byte *)unaff_r6[4];
      pbVar15 = (byte *)((int)unaff_r9 + 1);
      in_r12 = unaff_r9;
      if (uVar24 == 0) {
        bVar28 = (uVar23 & 1) != 0;
        if (bVar28) {
          unaff_r8 = (uint *)0x3a;
        }
        bVar22 = (byte)unaff_r8;
        if (!bVar28) {
          bVar22 = 0x2c;
        }
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            pbVar5 = (byte *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23);
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r10 = (byte *)((int)unaff_r9 + 1);
          if ((byte *)((int)unaff_r9 + 1) < pbVar5) {
            unaff_r10 = pbVar5;
          }
          if (unaff_r10 == (byte *)0x0) {
code_r0x0c7bb036:
            aod_alarm_cb(uVar23);
            unaff_r6[2] = (uint)unaff_r10;
            unaff_r6[3] = (uint)unaff_r9;
            unaff_r6[4] = (uint)unaff_r10;
            goto LAB_0c7ba7f4;
          }
          uVar23 = power_event_report_callback(uVar23,unaff_r10);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[2] = uVar23;
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = (uint)(unaff_r10 + uVar23);
          if (unaff_r10 + uVar23 < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = bVar22;
      }
      else {
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            puVar8 = (uint *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            puVar8 = (uint *)(pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23));
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r8 = (uint *)((int)unaff_r9 + 1);
          if ((uint *)((int)unaff_r9 + 1) < puVar8) {
            unaff_r8 = puVar8;
          }
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c7badd8;
          uVar23 = power_event_report_callback(uVar23,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = uVar23 + (int)unaff_r8;
          unaff_r6[2] = uVar23;
          if ((byte *)(uVar23 + (int)unaff_r8) < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = 0x2c;
      }
      uVar23 = param_1[-2];
      if (((byte)param_1[-1] == 0) && (-1 < (int)(uVar23 << 0x1f))) break;
      goto code_r0x0c7ba344;
    }
    uVar23 = (uint)(byte)param_2[8];
    if (uVar23 != 0) goto LAB_0c7bad04;
    *(byte *)(param_2 + 8) = 1;
    goto code_r0x0c7ba34a;
  case 1:
    param_1 = (uint *)param_2[4];
    if (param_1 == (uint *)param_2[3]) {
      uVar23 = (uint)(byte)param_2[8];
      if (uVar23 != 0) goto LAB_0c7bad04;
      *(byte *)(param_2 + 8) = 1;
code_r0x0c7ba40e:
      piVar19 = (int *)*param_2;
      puVar10 = (undefined1 *)piVar19[3];
      puVar14 = (undefined1 *)piVar19[4];
      if (puVar14 < puVar10 + 5) {
        iVar6 = piVar19[2];
        if (iVar6 == 0) {
          if (*piVar19 == 0) {
            iVar6 = FUN_0c689664(1);
            puVar10 = (undefined1 *)piVar19[3];
            *piVar19 = iVar6;
            piVar19[1] = iVar6;
            iVar6 = piVar19[2];
          }
          puVar14 = (undefined1 *)piVar19[5];
        }
        else {
          puVar14 = puVar14 + (((uint)(puVar14 + (1 - iVar6)) >> 1) - iVar6);
        }
        puVar21 = puVar10 + (5 - iVar6);
        if (puVar10 + (5 - iVar6) < puVar14) {
          puVar21 = puVar14;
        }
        if (puVar21 == (undefined1 *)0x0) {
          aod_alarm_cb();
          iVar25 = 0;
        }
        else {
          iVar25 = power_event_report_callback(iVar6,puVar21);
        }
        piVar19[3] = (int)(puVar10 + (iVar25 - iVar6));
        piVar19[4] = (int)(puVar21 + iVar25);
        piVar19[2] = iVar25;
        piVar19 = (int *)*param_2;
        puVar10 = (undefined1 *)piVar19[3];
        puVar14 = (undefined1 *)piVar19[4];
      }
      if (puVar14 < puVar10 + 1) goto LAB_0c7ba7f4;
      piVar19[3] = (int)(puVar10 + 1);
      *puVar10 = 0x66;
      uVar23 = *param_2;
      puVar10 = *(undefined1 **)(uVar23 + 0xc);
      puVar14 = puVar10 + 1;
      if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
      *(undefined1 **)(uVar23 + 0xc) = puVar14;
      *puVar10 = 0x61;
      uVar23 = *param_2;
      puVar10 = *(undefined1 **)(uVar23 + 0xc);
      puVar14 = puVar10 + 1;
      if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
      *(undefined1 **)(uVar23 + 0xc) = puVar14;
      *puVar10 = 0x6c;
      uVar23 = *param_2;
      puVar10 = *(undefined1 **)(uVar23 + 0xc);
      puVar14 = puVar10 + 1;
      if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
      uVar2 = 0x73;
      goto code_r0x0c7ba462;
    }
    if ((uint)((int)param_1 - (int)param_2[3]) < 8) goto LAB_0c7ba7fe;
    if (param_1[-2] == 0) {
      uVar23 = 0;
      if ((byte)param_1[-1] != 0) goto code_r0x0c7ba408;
      uVar23 = 0;
    }
    else {
      unaff_r6 = (uint *)*param_2;
      unaff_r9 = (uint *)unaff_r6[3];
      pbVar5 = (byte *)unaff_r6[4];
      pbVar15 = (byte *)((int)unaff_r9 + 1);
      in_r12 = unaff_r9;
      if ((byte)param_1[-1] == 0) {
        bVar28 = (param_1[-2] & 1) != 0;
        if (bVar28) {
          unaff_r8 = (uint *)0x3a;
        }
        bVar22 = (byte)unaff_r8;
        if (!bVar28) {
          bVar22 = 0x2c;
        }
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            pbVar5 = (byte *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23);
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r10 = (byte *)((int)unaff_r9 + 1);
          if ((byte *)((int)unaff_r9 + 1) < pbVar5) {
            unaff_r10 = pbVar5;
          }
          if (unaff_r10 == (byte *)0x0) goto code_r0x0c7bb036;
          uVar23 = power_event_report_callback(uVar23,unaff_r10);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[2] = uVar23;
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = (uint)(unaff_r10 + uVar23);
          if (unaff_r10 + uVar23 < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = bVar22;
      }
      else {
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            puVar8 = (uint *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            puVar8 = (uint *)(pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23));
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r8 = (uint *)((int)unaff_r9 + 1);
          if ((uint *)((int)unaff_r9 + 1) < puVar8) {
            unaff_r8 = puVar8;
          }
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c7badd8;
          uVar23 = power_event_report_callback(uVar23,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = uVar23 + (int)unaff_r8;
          unaff_r6[2] = uVar23;
          if ((byte *)(uVar23 + (int)unaff_r8) < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = 0x2c;
      }
      uVar23 = param_1[-2];
      if (((byte)param_1[-1] != 0) || ((int)(uVar23 << 0x1f) < 0)) {
code_r0x0c7ba408:
        param_1[-2] = uVar23 + 1;
        goto code_r0x0c7ba40e;
      }
    }
    break;
  case 2:
    param_1 = (uint *)param_2[4];
    if (param_1 == (uint *)param_2[3]) {
      uVar23 = (uint)(byte)param_2[8];
      if (uVar23 != 0) goto LAB_0c7bad04;
      *(byte *)(param_2 + 8) = 1;
code_r0x0c7ba672:
      param_1 = (uint *)*param_2;
      puVar14 = (undefined1 *)param_1[3];
      puVar10 = (undefined1 *)param_1[4];
      if (puVar10 < puVar14 + 4) goto code_r0x0c7bab0e;
      goto code_r0x0c7ba680;
    }
    if ((uint)((int)param_1 - (int)param_2[3]) < 8) goto LAB_0c7ba7fe;
    if (param_1[-2] == 0) {
      uVar23 = 0;
      if ((byte)param_1[-1] != 0) goto code_r0x0c7ba66c;
      uVar23 = 0;
    }
    else {
      unaff_r6 = (uint *)*param_2;
      unaff_r9 = (uint *)unaff_r6[3];
      pbVar5 = (byte *)unaff_r6[4];
      pbVar15 = (byte *)((int)unaff_r9 + 1);
      in_r12 = unaff_r9;
      if ((byte)param_1[-1] == 0) {
        bVar28 = (param_1[-2] & 1) != 0;
        if (bVar28) {
          unaff_r8 = (uint *)0x3a;
        }
        bVar22 = (byte)unaff_r8;
        if (!bVar28) {
          bVar22 = 0x2c;
        }
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            pbVar5 = (byte *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23);
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r10 = (byte *)((int)unaff_r9 + 1);
          if ((byte *)((int)unaff_r9 + 1) < pbVar5) {
            unaff_r10 = pbVar5;
          }
          if (unaff_r10 == (byte *)0x0) goto code_r0x0c7bb036;
          uVar23 = power_event_report_callback(uVar23,unaff_r10);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[2] = uVar23;
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = (uint)(unaff_r10 + uVar23);
          if (unaff_r10 + uVar23 < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = bVar22;
      }
      else {
        if (pbVar5 < pbVar15) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r6[2];
              unaff_r9 = (uint *)unaff_r6[3];
              *unaff_r6 = uVar24;
              unaff_r6[1] = uVar24;
            }
            puVar8 = (uint *)unaff_r6[5];
            in_r12 = unaff_r9;
          }
          else {
            puVar8 = (uint *)(pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23));
          }
          unaff_r9 = (uint *)((int)in_r12 - uVar23);
          unaff_r8 = (uint *)((int)unaff_r9 + 1);
          if ((uint *)((int)unaff_r9 + 1) < puVar8) {
            unaff_r8 = puVar8;
          }
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c7badd8;
          uVar23 = power_event_report_callback(uVar23,unaff_r8);
          unaff_r9 = (uint *)((int)unaff_r9 + uVar23);
          pbVar15 = (byte *)((int)unaff_r9 + 1);
          unaff_r6[3] = (uint)unaff_r9;
          unaff_r6[4] = uVar23 + (int)unaff_r8;
          unaff_r6[2] = uVar23;
          if ((byte *)(uVar23 + (int)unaff_r8) < pbVar15) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar15;
        *(byte *)unaff_r9 = 0x2c;
      }
      uVar23 = param_1[-2];
      if (((byte)param_1[-1] != 0) || ((int)(uVar23 << 0x1f) < 0)) {
code_r0x0c7ba66c:
        param_1[-2] = uVar23 + 1;
        goto code_r0x0c7ba672;
      }
    }
    break;
  case 3:
    unaff_r6 = (uint *)param_2[4];
    if (unaff_r6 == (uint *)param_2[3]) {
      uVar23 = (uint)(byte)param_2[8];
      if (uVar23 != 0) goto LAB_0c7bad04;
      *(byte *)(param_2 + 8) = 1;
code_r0x0c7ba4e4:
      puVar8 = (uint *)param_2[5];
      puVar11 = unaff_r6 + 2;
      if (puVar8 < puVar11) {
        uVar23 = param_2[3];
        if (uVar23 == 0) {
          if (param_2[1] == 0) {
            uVar23 = FUN_0c689664(1);
            unaff_r6 = (uint *)param_2[4];
            param_2[1] = uVar23;
            param_2[2] = uVar23;
            uVar23 = param_2[3];
          }
          puVar8 = (uint *)param_2[6];
        }
        else {
          puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - uVar23)) >> 1) - uVar23));
        }
        uVar24 = (int)unaff_r6 - uVar23;
        unaff_r8 = (uint *)(uVar24 + 8);
        if ((uint *)(uVar24 + 8) < puVar8) {
          unaff_r8 = puVar8;
        }
        if (unaff_r8 == (uint *)0x0) {
code_r0x0c7bade6:
          aod_alarm_cb();
          param_2[3] = (uint)unaff_r8;
          param_2[4] = uVar24;
          param_2[5] = (uint)unaff_r8;
          goto LAB_0c7ba7f4;
        }
        uVar23 = power_event_report_callback(uVar23,unaff_r8);
        unaff_r6 = (uint *)(uVar24 + uVar23);
        puVar11 = unaff_r6 + 2;
        param_2[3] = uVar23;
        param_2[4] = (uint)unaff_r6;
        param_2[5] = uVar23 + (int)unaff_r8;
        if ((uint *)(uVar23 + (int)unaff_r8) < puVar11) goto LAB_0c7ba7f4;
      }
      param_2[4] = (uint)puVar11;
      if (unaff_r6 != (uint *)0x0) {
        *unaff_r6 = 0;
        *(byte *)(unaff_r6 + 1) = 0;
      }
      unaff_r6 = (uint *)*param_2;
      pbVar5 = (byte *)unaff_r6[3];
      pbVar15 = (byte *)unaff_r6[4];
      pbVar13 = pbVar5 + 1;
      if (pbVar13 <= pbVar15) {
code_r0x0c7ba508:
        unaff_r6[3] = (uint)pbVar13;
        *pbVar5 = 0x7b;
        uVar23 = (uint)*(ushort *)((int)param_1 + 0xe);
        if (uVar23 != 3) goto code_r0x0c7bad1c;
        puVar11 = (uint *)param_1[2];
        unaff_r6 = puVar11;
        unaff_r9 = param_1;
        puVar8 = in_r12;
        goto LAB_0c7ba51c;
      }
      uVar23 = unaff_r6[2];
      if (uVar23 == 0) {
        if (*unaff_r6 == 0) {
          uVar23 = FUN_0c689664(1);
          pbVar5 = (byte *)unaff_r6[3];
          *unaff_r6 = uVar23;
          unaff_r6[1] = uVar23;
          uVar23 = unaff_r6[2];
        }
        puVar8 = (uint *)unaff_r6[5];
      }
      else {
        puVar8 = (uint *)(pbVar15 + (((uint)(pbVar15 + (1 - uVar23)) >> 1) - uVar23));
      }
      unaff_r9 = (uint *)(pbVar5 + -uVar23);
      unaff_r8 = (uint *)((int)unaff_r9 + 1);
      if ((uint *)((int)unaff_r9 + 1) < puVar8) {
        unaff_r8 = puVar8;
      }
      if (unaff_r8 != (uint *)0x0) {
        uVar23 = power_event_report_callback(uVar23,unaff_r8);
        pbVar5 = (byte *)(uVar23 + (int)unaff_r9);
        pbVar13 = pbVar5 + 1;
        unaff_r6[3] = (uint)pbVar5;
        unaff_r6[4] = uVar23 + (int)unaff_r8;
        unaff_r6[2] = uVar23;
        if (pbVar13 <= (byte *)(uVar23 + (int)unaff_r8)) goto code_r0x0c7ba508;
        goto LAB_0c7ba7f4;
      }
code_r0x0c7badd8:
      aod_alarm_cb(uVar23);
      unaff_r6[2] = (uint)unaff_r8;
      unaff_r6[3] = (uint)unaff_r9;
      unaff_r6[4] = (uint)unaff_r8;
      goto LAB_0c7ba7f4;
    }
    if ((uint)((int)unaff_r6 - (int)param_2[3]) < 8) goto LAB_0c7ba7fe;
    if (unaff_r6[-2] == 0) {
      uVar23 = 0;
      if ((byte)unaff_r6[-1] != 0) goto code_r0x0c7ba4dc;
      uVar23 = 0;
    }
    else {
      unaff_r8 = (uint *)*param_2;
      puVar14 = (undefined1 *)unaff_r8[3];
      in_r12 = (uint *)unaff_r8[4];
      puVar8 = (uint *)(puVar14 + 1);
      if ((byte)unaff_r6[-1] == 0) {
        if ((unaff_r6[-2] & 1) == 0) {
          unaff_r9 = (uint *)0x2c;
        }
        else {
          unaff_r9 = (uint *)0x3a;
        }
        if (in_r12 < puVar8) {
          uVar23 = unaff_r8[2];
          if (uVar23 == 0) {
            if (*unaff_r8 == 0) {
              uVar24 = FUN_0c689664(1);
              uVar23 = unaff_r8[2];
              puVar14 = (undefined1 *)unaff_r8[3];
              *unaff_r8 = uVar24;
              unaff_r8[1] = uVar24;
            }
            pbVar5 = (byte *)unaff_r8[5];
          }
          else {
            pbVar5 = (byte *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar23)) >> 1) - uVar23));
          }
          uVar24 = (int)puVar14 - uVar23;
          unaff_r10 = (byte *)(uVar24 + 1);
          if ((byte *)(uVar24 + 1) < pbVar5) {
            unaff_r10 = pbVar5;
          }
          if (unaff_r10 == (byte *)0x0) goto code_r0x0c7bb2b8;
          uVar23 = power_event_report_callback(uVar23,unaff_r10);
          puVar14 = (undefined1 *)(uVar24 + uVar23);
          unaff_r8[2] = uVar23;
          unaff_r8[3] = (uint)puVar14;
          puVar8 = (uint *)(puVar14 + 1);
          unaff_r8[4] = (uint)(unaff_r10 + uVar23);
          if (unaff_r10 + uVar23 < puVar8) goto LAB_0c7ba7f4;
        }
        unaff_r8[3] = (uint)puVar8;
        *puVar14 = (char)unaff_r9;
      }
      else {
        if (in_r12 < puVar8) {
          uVar23 = unaff_r8[2];
          if (uVar23 == 0) {
            if (*unaff_r8 == 0) {
              uVar23 = FUN_0c689664(1);
              puVar14 = (undefined1 *)unaff_r8[3];
              *unaff_r8 = uVar23;
              unaff_r8[1] = uVar23;
              uVar23 = unaff_r8[2];
            }
            puVar8 = (uint *)unaff_r8[5];
          }
          else {
            puVar8 = (uint *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar23)) >> 1) - uVar23));
          }
          uVar24 = (int)puVar14 - uVar23;
          unaff_r9 = (uint *)(uVar24 + 1);
          if ((uint *)(uVar24 + 1) < puVar8) {
            unaff_r9 = puVar8;
          }
          if (unaff_r9 == (uint *)0x0) {
code_r0x0c7bb372:
            aod_alarm_cb();
            unaff_r8[2] = (uint)unaff_r9;
            unaff_r8[3] = uVar24;
            unaff_r8[4] = (uint)unaff_r9;
            goto LAB_0c7ba7f4;
          }
          uVar23 = power_event_report_callback(uVar23,unaff_r9);
          puVar14 = (undefined1 *)(uVar24 + uVar23);
          unaff_r8[2] = uVar23;
          unaff_r8[3] = (uint)puVar14;
          puVar8 = (uint *)(puVar14 + 1);
          unaff_r8[4] = uVar23 + (int)unaff_r9;
          if ((uint *)(uVar23 + (int)unaff_r9) < puVar8) goto LAB_0c7ba7f4;
        }
        unaff_r8[3] = (uint)puVar8;
        *puVar14 = 0x2c;
      }
      uVar23 = unaff_r6[-2];
      if (((byte)unaff_r6[-1] != 0) || ((int)(uVar23 << 0x1f) < 0)) {
code_r0x0c7ba4dc:
        unaff_r6[-2] = uVar23 + 1;
        unaff_r6 = (uint *)param_2[4];
        goto code_r0x0c7ba4e4;
      }
    }
    break;
  case 4:
    unaff_r6 = (uint *)param_2[4];
    if (unaff_r6 == (uint *)param_2[3]) {
      uVar23 = (uint)(byte)param_2[8];
      if (uVar23 != 0) goto LAB_0c7bad04;
      *(byte *)(param_2 + 8) = 1;
      goto code_r0x0c7ba71c;
    }
    if ((uint)((int)unaff_r6 - (int)param_2[3]) < 8) goto LAB_0c7ba7fe;
    if (unaff_r6[-2] != 0) {
      unaff_r8 = (uint *)*param_2;
      puVar14 = (undefined1 *)unaff_r8[3];
      in_r12 = (uint *)unaff_r8[4];
      puVar8 = (uint *)(puVar14 + 1);
      if ((byte)unaff_r6[-1] != 0) {
        if (in_r12 < puVar8) goto code_r0x0c7bb09a;
        goto code_r0x0c7ba8e8;
      }
      if ((unaff_r6[-2] & 1) == 0) {
        unaff_r9 = (uint *)0x2c;
      }
      else {
        unaff_r9 = (uint *)0x3a;
      }
      if (puVar8 <= in_r12) {
code_r0x0c7ba6fc:
        unaff_r8[3] = (uint)puVar8;
        *puVar14 = (char)unaff_r9;
        goto code_r0x0c7ba704;
      }
      uVar23 = unaff_r8[2];
      if (uVar23 == 0) {
        if (*unaff_r8 == 0) {
          uVar24 = FUN_0c689664(1);
          uVar23 = unaff_r8[2];
          puVar14 = (undefined1 *)unaff_r8[3];
          *unaff_r8 = uVar24;
          unaff_r8[1] = uVar24;
        }
        pbVar5 = (byte *)unaff_r8[5];
      }
      else {
        pbVar5 = (byte *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar23)) >> 1) - uVar23));
      }
      uVar24 = (int)puVar14 - uVar23;
      unaff_r10 = (byte *)(uVar24 + 1);
      if ((byte *)(uVar24 + 1) < pbVar5) {
        unaff_r10 = pbVar5;
      }
      if (unaff_r10 != (byte *)0x0) {
        uVar23 = power_event_report_callback(uVar23,unaff_r10);
        puVar14 = (undefined1 *)(uVar24 + uVar23);
        unaff_r8[2] = uVar23;
        unaff_r8[3] = (uint)puVar14;
        puVar8 = (uint *)(puVar14 + 1);
        unaff_r8[4] = (uint)(unaff_r10 + uVar23);
        if (unaff_r10 + uVar23 < puVar8) goto LAB_0c7ba7f4;
        goto code_r0x0c7ba6fc;
      }
code_r0x0c7bb2b8:
      aod_alarm_cb();
      unaff_r8[2] = (uint)unaff_r10;
      unaff_r8[3] = uVar24;
      unaff_r8[4] = (uint)unaff_r10;
      goto LAB_0c7ba7f4;
    }
    uVar23 = 0;
    uVar24 = 0;
    if ((byte)unaff_r6[-1] != 0) {
      do {
        unaff_r6[-2] = uVar24 + 1;
        unaff_r6 = (uint *)param_2[4];
code_r0x0c7ba71c:
        puVar8 = (uint *)param_2[5];
        puVar11 = unaff_r6 + 2;
        if (puVar8 < puVar11) {
          uVar23 = param_2[3];
          if (uVar23 == 0) {
            if (param_2[1] == 0) {
              uVar23 = FUN_0c689664(1);
              unaff_r6 = (uint *)param_2[4];
              param_2[1] = uVar23;
              param_2[2] = uVar23;
              uVar23 = param_2[3];
            }
            puVar8 = (uint *)param_2[6];
          }
          else {
            puVar8 = (uint *)((int)puVar8 + (((uint)((int)puVar8 + (1 - uVar23)) >> 1) - uVar23));
          }
          uVar24 = (int)unaff_r6 - uVar23;
          unaff_r8 = (uint *)(uVar24 + 8);
          if ((uint *)(uVar24 + 8) < puVar8) {
            unaff_r8 = puVar8;
          }
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c7bade6;
          uVar23 = power_event_report_callback(uVar23,unaff_r8);
          unaff_r6 = (uint *)(uVar24 + uVar23);
          puVar11 = unaff_r6 + 2;
          param_2[3] = uVar23;
          param_2[4] = (uint)unaff_r6;
          param_2[5] = uVar23 + (int)unaff_r8;
          if ((uint *)(uVar23 + (int)unaff_r8) < puVar11) goto LAB_0c7ba7f4;
        }
        param_2[4] = (uint)puVar11;
        if (unaff_r6 != (uint *)0x0) {
          *unaff_r6 = 0;
          *(byte *)(unaff_r6 + 1) = 1;
        }
        unaff_r6 = (uint *)*param_2;
        pbVar5 = (byte *)unaff_r6[3];
        pbVar15 = (byte *)unaff_r6[4];
        pbVar13 = pbVar5 + 1;
        if (pbVar15 < pbVar13) {
          uVar23 = unaff_r6[2];
          if (uVar23 == 0) {
            if (*unaff_r6 == 0) {
              uVar23 = FUN_0c689664(1);
              pbVar5 = (byte *)unaff_r6[3];
              *unaff_r6 = uVar23;
              unaff_r6[1] = uVar23;
              uVar23 = unaff_r6[2];
            }
            puVar8 = (uint *)unaff_r6[5];
          }
          else {
            puVar8 = (uint *)(pbVar15 + (((uint)(pbVar15 + (1 - uVar23)) >> 1) - uVar23));
          }
          unaff_r9 = (uint *)(pbVar5 + -uVar23);
          unaff_r8 = (uint *)((int)unaff_r9 + 1);
          if ((uint *)((int)unaff_r9 + 1) < puVar8) {
            unaff_r8 = puVar8;
          }
          if (unaff_r8 == (uint *)0x0) goto code_r0x0c7badd8;
          uVar23 = power_event_report_callback(uVar23,unaff_r8);
          pbVar5 = (byte *)(uVar23 + (int)unaff_r9);
          pbVar13 = pbVar5 + 1;
          unaff_r6[3] = (uint)pbVar5;
          unaff_r6[4] = uVar23 + (int)unaff_r8;
          unaff_r6[2] = uVar23;
          if ((byte *)(uVar23 + (int)unaff_r8) < pbVar13) goto LAB_0c7ba7f4;
        }
        unaff_r6[3] = (uint)pbVar13;
        *pbVar5 = 0x5b;
        uVar23 = (uint)*(ushort *)((int)param_1 + 0xe);
        if (uVar23 != 4) goto code_r0x0c7bad10;
        unaff_r6 = (uint *)param_1[2];
        if (unaff_r6 != unaff_r6 + *param_1 * 4) {
          do {
            iVar6 = FUN_0c7ba20c(unaff_r6,param_2);
            if (iVar6 == 0) {
              return 0;
            }
            uVar23 = (uint)*(ushort *)((int)param_1 + 0xe);
            unaff_r6 = unaff_r6 + 4;
            if (uVar23 != 4) {
              puVar11 = (uint *)0x0;
              puVar8 = (uint *)0xc7ba94b;
              uVar29 = FUN_0c124180(0x2cc8ead4,0x5e5);
              goto LAB_0c7ba94a;
            }
          } while (unaff_r6 != (uint *)(param_1[2] + *param_1 * 0x10));
        }
        uVar23 = param_2[4];
        if (uVar23 - param_2[3] < 8) {
          uVar23 = 0;
          FUN_0c124180(0x2cc8ebb8,0xe4,0);
          goto code_r0x0c7bb036;
        }
        if (*(char *)(uVar23 - 4) != '\0') {
          param_1 = (uint *)*param_2;
          param_2[4] = uVar23 - 8;
          param_2 = (uint *)param_1[3];
          pbVar5 = (byte *)param_1[4];
          pbVar15 = (byte *)((int)param_2 + 1);
          if (pbVar5 < pbVar15) {
            uVar23 = param_1[2];
            if (uVar23 == 0) {
              if (*param_1 == 0) {
                uVar23 = FUN_0c689664(1);
                param_2 = (uint *)param_1[3];
                *param_1 = uVar23;
                param_1[1] = uVar23;
                uVar23 = param_1[2];
              }
              pbVar5 = (byte *)param_1[5];
            }
            else {
              pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23);
            }
            param_2 = (uint *)((int)param_2 - uVar23);
            pbVar13 = (byte *)((int)param_2 + 1);
            if ((byte *)((int)param_2 + 1) < pbVar5) {
              pbVar13 = pbVar5;
            }
            if (pbVar13 == (byte *)0x0) goto LAB_0c7bb4ea;
            uVar23 = power_event_report_callback(uVar23,pbVar13);
            param_2 = (uint *)((int)param_2 + uVar23);
            pbVar15 = (byte *)((int)param_2 + 1);
            param_1[2] = uVar23;
            param_1[3] = (uint)param_2;
            param_1[4] = (uint)(pbVar13 + uVar23);
            if (pbVar13 + uVar23 < pbVar15) goto LAB_0c7ba7f4;
          }
          param_1[3] = (uint)pbVar15;
          *(byte *)param_2 = 0x5d;
          return 1;
        }
        FUN_0c124180(0x2cc8ebb8,0xe5);
        puVar14 = extraout_r1_00;
code_r0x0c7bb09a:
        uVar23 = unaff_r8[2];
        if (uVar23 == 0) {
          if (*unaff_r8 == 0) {
            uVar23 = FUN_0c689664(1);
            puVar14 = (undefined1 *)unaff_r8[3];
            *unaff_r8 = uVar23;
            unaff_r8[1] = uVar23;
            uVar23 = unaff_r8[2];
          }
          puVar8 = (uint *)unaff_r8[5];
        }
        else {
          puVar8 = (uint *)((int)in_r12 + (((uint)((int)in_r12 + (1 - uVar23)) >> 1) - uVar23));
        }
        uVar24 = (int)puVar14 - uVar23;
        unaff_r9 = (uint *)(uVar24 + 1);
        if ((uint *)(uVar24 + 1) < puVar8) {
          unaff_r9 = puVar8;
        }
        if (unaff_r9 == (uint *)0x0) goto code_r0x0c7bb372;
        uVar23 = power_event_report_callback(uVar23,unaff_r9);
        puVar14 = (undefined1 *)(uVar24 + uVar23);
        unaff_r8[2] = uVar23;
        unaff_r8[3] = (uint)puVar14;
        puVar8 = (uint *)(puVar14 + 1);
        unaff_r8[4] = uVar23 + (int)unaff_r9;
        if ((uint *)(uVar23 + (int)unaff_r9) < puVar8) goto LAB_0c7ba7f4;
code_r0x0c7ba8e8:
        unaff_r8[3] = (uint)puVar8;
        *puVar14 = 0x2c;
code_r0x0c7ba704:
        uVar23 = unaff_r6[-2];
        uVar24 = uVar23;
      } while (((byte)unaff_r6[-1] != 0) || ((int)(uVar23 << 0x1f) < 0));
    }
    break;
  case 5:
    puVar10 = (undefined1 *)((uint)puVar14 & 0x400);
    if ((*(ushort *)((int)param_1 + 0xe) & 0x400) != 0) {
      if (-1 < (int)puVar14 << 0x13) goto code_r0x0c7ba808;
      unaff_r8 = (uint *)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
      unaff_r6 = param_1;
      goto LAB_0c7ba24c;
    }
    FUN_0c124180(0x2cc8ead4,0x692);
code_r0x0c7bab0e:
    uVar23 = param_1[2];
    if (uVar23 == 0) {
      if (*param_1 == 0) {
        uVar23 = FUN_0c689664(1);
        puVar14 = (undefined1 *)param_1[3];
        *param_1 = uVar23;
        param_1[1] = uVar23;
        uVar23 = param_1[2];
      }
      puVar10 = (undefined1 *)param_1[5];
    }
    else {
      puVar10 = puVar10 + (((uint)(puVar10 + (1 - uVar23)) >> 1) - uVar23);
    }
    puVar21 = puVar14 + (4 - uVar23);
    if (puVar14 + (4 - uVar23) < puVar10) {
      puVar21 = puVar10;
    }
    if (puVar21 == (undefined1 *)0x0) {
      aod_alarm_cb();
      uVar24 = 0;
    }
    else {
      uVar24 = power_event_report_callback(uVar23,puVar21);
    }
    param_1[3] = (uint)(puVar14 + (uVar24 - uVar23));
    param_1[4] = (uint)(puVar21 + uVar24);
    param_1[2] = uVar24;
    param_1 = (uint *)*param_2;
    puVar14 = (undefined1 *)param_1[3];
    puVar10 = (undefined1 *)param_1[4];
code_r0x0c7ba680:
    if (puVar10 < puVar14 + 1) goto LAB_0c7ba7f4;
    param_1[3] = (uint)(puVar14 + 1);
    *puVar14 = 0x74;
    uVar23 = *param_2;
    puVar10 = *(undefined1 **)(uVar23 + 0xc);
    puVar14 = puVar10 + 1;
    if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
    *(undefined1 **)(uVar23 + 0xc) = puVar14;
    *puVar10 = 0x72;
    uVar23 = *param_2;
    puVar10 = *(undefined1 **)(uVar23 + 0xc);
    puVar14 = puVar10 + 1;
    if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
    uVar2 = 0x75;
code_r0x0c7ba462:
    *(undefined1 **)(uVar23 + 0xc) = puVar14;
    *puVar10 = uVar2;
    uVar23 = *param_2;
    puVar10 = *(undefined1 **)(uVar23 + 0xc);
    puVar14 = puVar10 + 1;
    if (puVar14 <= *(undefined1 **)(uVar23 + 0x10)) {
      *(undefined1 **)(uVar23 + 0xc) = puVar14;
      *puVar10 = 0x65;
      return 1;
    }
    goto LAB_0c7ba7f4;
  default:
    if (((uint)puVar14 & 7) == 6) {
      if ((int)puVar14 << 0x16 < 0) {
        uVar23 = *param_1;
        unaff_r9 = (uint *)param_1[1];
        FUN_0c7ba088(param_2);
        if ((~(uint)unaff_r9 & 0x7ff00000) == 0) {
          return 0;
        }
        piVar19 = (int *)*param_2;
        puVar9 = (undefined2 *)piVar19[3];
        pbVar15 = (byte *)piVar19[4];
        pbVar5 = (byte *)((int)puVar9 + 0x19);
        if (pbVar15 < pbVar5) {
          iVar6 = piVar19[2];
          if (iVar6 == 0) {
            if (*piVar19 == 0) {
              iVar25 = FUN_0c689664(1);
              iVar6 = piVar19[2];
              puVar9 = (undefined2 *)piVar19[3];
              *piVar19 = iVar25;
              piVar19[1] = iVar25;
            }
            pbVar15 = (byte *)piVar19[5];
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar6)) >> 1) - iVar6);
          }
          iVar25 = (int)puVar9 - iVar6;
          unaff_r10 = (byte *)(iVar25 + 0x19);
          if ((byte *)(iVar25 + 0x19) < pbVar15) {
            unaff_r10 = pbVar15;
          }
          if (unaff_r10 == (byte *)0x0) {
            aod_alarm_cb();
            piVar19[2] = 0;
            piVar19[3] = iVar25;
            piVar19[4] = 0;
            goto LAB_0c7ba7f4;
          }
          iVar6 = power_event_report_callback(iVar6,unaff_r10);
          puVar9 = (undefined2 *)(iVar25 + iVar6);
          piVar19[2] = iVar6;
          piVar19[3] = (int)puVar9;
          pbVar5 = (byte *)((int)puVar9 + 0x19);
          piVar19[4] = (int)(unaff_r10 + iVar6);
          if (unaff_r10 + iVar6 < pbVar5) goto LAB_0c7ba7f4;
        }
        piVar19[3] = (int)pbVar5;
        uVar24 = param_2[7];
        if ((int)uVar24 < 1) {
          uVar23 = 0;
          FUN_0c124180(0x2cc8ebfc,0xd9);
        }
        else if (((uint)unaff_r9 & 0x7fffffff) != 0 || uVar23 != 0) {
          iVar6 = FUN_0c67e390(uVar23,unaff_r9,0,0);
          puVar20 = puVar9;
          if (iVar6 != 0) {
            puVar20 = (undefined2 *)((int)puVar9 + 1);
            *(undefined1 *)puVar9 = 0x2d;
          }
          FUN_0c7b87a0(uVar23,puVar20,&iStack_30,aiStack_2c);
          iVar6 = iStack_30 + aiStack_2c[0];
          if (aiStack_2c[0] < 0) {
            if (iVar6 - 1U < 0x15) {
              func_0x0c4c7d80((undefined1 *)((int)puVar20 + iVar6 + 1),
                              (undefined1 *)((int)puVar20 + iVar6),-aiStack_2c[0]);
              *(undefined1 *)((int)puVar20 + iVar6) = 0x2e;
              if ((int)(uVar24 + aiStack_2c[0]) < 0) {
                iVar25 = uVar24 + iVar6;
                if (uVar24 != 1) {
                  pcVar16 = (char *)(iVar25 + 1 + (int)puVar20);
                  do {
                    pcVar16 = pcVar16 + -1;
                    if (*pcVar16 != '0') goto LAB_0c7bbe12;
                    iVar25 = iVar25 + -1;
                  } while (iVar6 + 1 < iVar25);
                }
                pcVar16 = (char *)(iVar6 + 2 + (int)puVar20);
              }
              else {
                pcVar16 = (char *)(iStack_30 + 1 + (int)puVar20);
              }
            }
            else if (iVar6 + 5U < 6) {
              iVar25 = 2 - iVar6;
              func_0x0c4c7d80((undefined1 *)((int)puVar20 + iVar25),puVar20,iStack_30);
              *puVar20 = 0x2e30;
              if (iVar25 != 2) {
                func_0x0c4c8980(puVar20 + 1,0x30,-iVar6);
              }
              if ((int)(uVar24 + aiStack_2c[0]) < 0 == SBORROW4(uVar24,-aiStack_2c[0])) {
                pcVar16 = (char *)(iStack_30 + iVar25 + (int)puVar20);
              }
              else {
                iVar25 = uVar24 + 1;
                if (uVar24 != 1) {
                  pcVar16 = (char *)(uVar24 + 2 + (int)puVar20);
                  do {
                    pcVar16 = pcVar16 + -1;
                    if (*pcVar16 != '0') goto LAB_0c7bbe12;
                    iVar25 = iVar25 + -1;
                  } while (iVar25 != 2);
                }
                pcVar16 = (char *)((int)puVar20 + 3);
              }
            }
            else if ((int)(iVar6 + uVar24) < 0 == SBORROW4(iVar6,-uVar24)) {
              if (iStack_30 == 1) {
                *(undefined1 *)((int)puVar20 + 1) = 0x65;
                if (-1 < (int)(iVar6 - 1U)) goto LAB_0c7bbb2e;
                uVar23 = 1 - iVar6;
                pcVar18 = (char *)((int)puVar20 + 3);
                *(undefined1 *)(puVar20 + 1) = 0x2d;
                if (99 < (int)uVar23) goto LAB_0c7bbb36;
                if (9 < (int)uVar23) goto LAB_0c7bbdd2;
                pcVar16 = (char *)(puVar20 + 2);
                *(char *)((int)puVar20 + 3) = (char)uVar23 + '0';
              }
              else {
                func_0x0c4c7d80(puVar20 + 1,(undefined1 *)((int)puVar20 + 1),iStack_30 + -1);
                *(undefined1 *)((int)puVar20 + 1) = 0x2e;
                *(undefined1 *)((int)puVar20 + iStack_30 + 1) = 0x65;
                pcVar12 = (char *)((int)puVar20 + iStack_30 + 2);
                pcVar18 = pcVar12;
                if (0 < iVar6) goto LAB_0c7bb78e;
                uVar23 = 1 - iVar6;
                *(undefined1 *)((int)puVar20 + iStack_30 + 2) = 0x2d;
                pcVar18 = pcVar12 + 1;
                if (99 < (int)uVar23) goto LAB_0c7bb796;
                if (9 < (int)uVar23) goto LAB_0c7bbb70;
                pcVar16 = pcVar12 + 2;
                pcVar12[1] = (char)uVar23 + '0';
              }
            }
            else {
              pcVar16 = (char *)((int)puVar20 + 3);
              *puVar20 = 0x2e30;
              *(undefined1 *)(puVar20 + 1) = 0x30;
            }
          }
          else if (iVar6 < 0x16) {
            if (iStack_30 < iVar6) {
              func_0x0c4c8980((undefined1 *)((int)puVar20 + iStack_30),0x30,aiStack_2c[0]);
            }
            pcVar16 = (char *)(iVar6 + 2 + (int)puVar20);
            *(undefined2 *)((int)puVar20 + iVar6) = 0x302e;
          }
          else if (iStack_30 == 1) {
            *(undefined1 *)((int)puVar20 + 1) = 0x65;
LAB_0c7bbb2e:
            uVar23 = iVar6 - 1;
            pcVar18 = (char *)(puVar20 + 1);
            if ((int)uVar23 < 100) {
LAB_0c7bbdd2:
              pcVar16 = pcVar18 + 2;
              *pcVar18 = *(char *)(uVar23 * 2 + 0x2cda2f10);
              pcVar18[1] = *(char *)(uVar23 * 2 + 0x2cda2f11);
            }
            else {
LAB_0c7bbb36:
              *pcVar18 = (char)(uVar23 / 100) + '0';
              pcVar18[1] = *(char *)((uVar23 % 100) * 2 + 0x2cda2f10);
              pcVar16 = pcVar18 + 3;
              pcVar18[2] = *(char *)((uVar23 % 100) * 2 + 0x2cda2f11);
            }
          }
          else {
            func_0x0c4c7d80(puVar20 + 1,(undefined1 *)((int)puVar20 + 1),iStack_30 + -1);
            *(undefined1 *)((int)puVar20 + 1) = 0x2e;
            *(undefined1 *)((int)puVar20 + iStack_30 + 1) = 0x65;
            pcVar18 = (char *)(iStack_30 + 2 + (int)puVar20);
LAB_0c7bb78e:
            uVar23 = iVar6 - 1;
            if ((int)uVar23 < 100) {
LAB_0c7bbb70:
              pcVar16 = pcVar18 + 2;
              *pcVar18 = *(char *)(uVar23 * 2 + 0x2cda2f10);
              pcVar18[1] = *(char *)(uVar23 * 2 + 0x2cda2f11);
            }
            else {
LAB_0c7bb796:
              *pcVar18 = (char)(uVar23 / 100) + '0';
              pcVar18[1] = *(char *)((uVar23 % 100) * 2 + 0x2cda2f10);
              pcVar16 = pcVar18 + 3;
              pcVar18[2] = *(char *)((uVar23 % 100) * 2 + 0x2cda2f11);
            }
          }
          goto LAB_0c7bb7bc;
        }
        puVar20 = puVar9;
        if (uVar23 != 0 || unaff_r9 != (uint *)0x0) {
          puVar20 = (undefined2 *)((int)puVar9 + 1);
          *(undefined1 *)puVar9 = 0x2d;
        }
        pcVar16 = (char *)((int)puVar20 + 3);
        *puVar20 = 0x2e30;
        *(undefined1 *)(puVar20 + 1) = 0x30;
        goto LAB_0c7bb7bc;
      }
    }
    else {
      FUN_0c124180(0x2cc8ead4,0x707,0);
    }
    if (-1 < (int)puVar14 << 0x1a) {
      if ((int)puVar14 << 0x19 < 0) {
        uVar23 = *param_1;
        FUN_0c7ba088(param_2);
        piVar19 = (int *)*param_2;
        unaff_r9 = (uint *)piVar19[3];
        pbVar15 = (byte *)piVar19[4];
        pbVar5 = (byte *)((int)unaff_r9 + 10);
        if (pbVar15 < pbVar5) {
          iVar6 = piVar19[2];
          if (iVar6 == 0) {
            if (*piVar19 == 0) {
              iVar6 = FUN_0c689664(1);
              unaff_r9 = (uint *)piVar19[3];
              *piVar19 = iVar6;
              piVar19[1] = iVar6;
              iVar6 = piVar19[2];
            }
            pbVar15 = (byte *)piVar19[5];
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar6)) >> 1) - iVar6);
          }
          unaff_r9 = (uint *)((int)unaff_r9 - iVar6);
          pbVar13 = (byte *)((int)unaff_r9 + 10);
          if ((byte *)((int)unaff_r9 + 10) < pbVar15) {
            pbVar13 = pbVar15;
          }
          if (pbVar13 == (byte *)0x0) goto LAB_0c7bbe4c;
          iVar6 = power_event_report_callback(iVar6,pbVar13);
          unaff_r9 = (uint *)((int)unaff_r9 + iVar6);
          pbVar5 = (byte *)((int)unaff_r9 + 10);
          piVar19[3] = (int)unaff_r9;
          piVar19[4] = (int)(pbVar13 + iVar6);
          piVar19[2] = iVar6;
          if (pbVar13 + iVar6 < pbVar5) goto LAB_0c7ba7f4;
        }
        piVar19[3] = (int)pbVar5;
        iVar6 = FUN_0c7b8140(uVar23,unaff_r9);
        uVar23 = *param_2;
        uVar24 = 10 - (iVar6 - (int)unaff_r9);
        iVar6 = *(int *)(uVar23 + 0xc);
        if (uVar24 <= (uint)(iVar6 - *(int *)(uVar23 + 8))) goto LAB_0c7bb6f2;
        goto LAB_0c7bb7ce;
      }
      uVar23 = *param_1;
      uVar24 = param_1[1];
      if ((int)puVar14 << 0x18 < 0) {
        FUN_0c7ba088(param_2);
        unaff_r9 = (uint *)*param_2;
        unaff_r10 = (byte *)unaff_r9[3];
        pbVar15 = (byte *)unaff_r9[4];
        pbVar5 = unaff_r10 + 0x15;
        if (pbVar15 < pbVar5) {
          uVar7 = unaff_r9[2];
          if (uVar7 == 0) {
            if (*unaff_r9 == 0) {
              uVar7 = FUN_0c689664(1);
              unaff_r10 = (byte *)unaff_r9[3];
              *unaff_r9 = uVar7;
              unaff_r9[1] = uVar7;
              uVar7 = unaff_r9[2];
            }
            pbVar15 = (byte *)unaff_r9[5];
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - uVar7)) >> 1) - uVar7);
          }
          unaff_r10 = unaff_r10 + -uVar7;
          pbVar13 = unaff_r10 + 0x15;
          if (unaff_r10 + 0x15 < pbVar15) {
            pbVar13 = pbVar15;
          }
          if (pbVar13 == (byte *)0x0) {
LAB_0c7bb984:
            aod_alarm_cb();
            unaff_r9[2] = (uint)pbVar13;
            unaff_r9[3] = (uint)unaff_r10;
            unaff_r9[4] = (uint)pbVar13;
            goto LAB_0c7ba7f4;
          }
          uVar7 = power_event_report_callback(uVar7,pbVar13);
          unaff_r10 = unaff_r10 + uVar7;
          pbVar5 = unaff_r10 + 0x15;
          unaff_r9[2] = uVar7;
          unaff_r9[3] = (uint)unaff_r10;
          unaff_r9[4] = (uint)(pbVar13 + uVar7);
          if (pbVar13 + uVar7 < pbVar5) goto LAB_0c7ba7f4;
        }
        unaff_r9[3] = (uint)pbVar5;
        pbVar5 = unaff_r10;
        if ((int)uVar24 < 0) {
          bVar28 = uVar23 != 0;
          uVar23 = -uVar23;
          uVar24 = -uVar24 - (uint)bVar28;
          pbVar5 = unaff_r10 + 1;
          *unaff_r10 = 0x2d;
        }
        iVar6 = FUN_0c7b8310(uVar23,uVar24,pbVar5);
        uVar23 = *param_2;
        uVar24 = 0x15 - (iVar6 - (int)unaff_r10);
        iVar6 = *(int *)(uVar23 + 0xc);
        if (uVar24 <= (uint)(iVar6 - *(int *)(uVar23 + 8))) {
LAB_0c7bb6f2:
          *(uint *)(uVar23 + 0xc) = iVar6 - uVar24;
          return 1;
        }
      }
      else {
        FUN_0c7ba088(param_2);
        unaff_r9 = (uint *)*param_2;
        unaff_r10 = (byte *)unaff_r9[3];
        pbVar15 = (byte *)unaff_r9[4];
        pbVar5 = unaff_r10 + 0x14;
        if (pbVar15 < pbVar5) {
          uVar7 = unaff_r9[2];
          if (uVar7 == 0) {
            if (*unaff_r9 == 0) {
              uVar7 = FUN_0c689664(1);
              unaff_r10 = (byte *)unaff_r9[3];
              *unaff_r9 = uVar7;
              unaff_r9[1] = uVar7;
              uVar7 = unaff_r9[2];
            }
            pbVar15 = (byte *)unaff_r9[5];
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - uVar7)) >> 1) - uVar7);
          }
          unaff_r10 = unaff_r10 + -uVar7;
          pbVar13 = unaff_r10 + 0x14;
          if (unaff_r10 + 0x14 < pbVar15) {
            pbVar13 = pbVar15;
          }
          if (pbVar13 == (byte *)0x0) goto LAB_0c7bb984;
          uVar7 = power_event_report_callback(uVar7,pbVar13);
          unaff_r10 = unaff_r10 + uVar7;
          pbVar5 = unaff_r10 + 0x14;
          unaff_r9[2] = uVar7;
          unaff_r9[3] = (uint)unaff_r10;
          unaff_r9[4] = (uint)(pbVar13 + uVar7);
          if (pbVar13 + uVar7 < pbVar5) goto LAB_0c7ba7f4;
        }
        unaff_r9[3] = (uint)pbVar5;
        iVar6 = FUN_0c7b8310(uVar23,uVar24,unaff_r10);
        uVar23 = *param_2;
        uVar24 = 0x14 - (iVar6 - (int)unaff_r10);
        iVar6 = *(int *)(uVar23 + 0xc);
        if (uVar24 <= (uint)(iVar6 - *(int *)(uVar23 + 8))) goto LAB_0c7bb6f2;
      }
      goto LAB_0c7bb7ce;
    }
    uVar23 = *param_1;
    FUN_0c7ba088(param_2);
    piVar19 = (int *)*param_2;
    pbVar5 = (byte *)piVar19[3];
    pbVar17 = (byte *)piVar19[4];
    pbVar15 = pbVar5 + 0xb;
    if (pbVar17 < pbVar15) {
      iVar6 = piVar19[2];
      if (iVar6 == 0) {
        if (*piVar19 == 0) {
          iVar6 = FUN_0c689664(1);
          pbVar5 = (byte *)piVar19[3];
          *piVar19 = iVar6;
          piVar19[1] = iVar6;
          iVar6 = piVar19[2];
        }
        pbVar17 = (byte *)piVar19[5];
      }
      else {
        pbVar17 = pbVar17 + (((uint)(pbVar17 + (1 - iVar6)) >> 1) - iVar6);
      }
      unaff_r9 = (uint *)(pbVar5 + -iVar6);
      pbVar13 = (byte *)((int)unaff_r9 + 0xb);
      if ((byte *)((int)unaff_r9 + 0xb) < pbVar17) {
        pbVar13 = pbVar17;
      }
      if (pbVar13 == (byte *)0x0) {
LAB_0c7bbe4c:
        aod_alarm_cb();
        piVar19[2] = (int)pbVar13;
        piVar19[3] = (int)unaff_r9;
        piVar19[4] = (int)pbVar13;
        goto LAB_0c7ba7f4;
      }
      iVar6 = power_event_report_callback(iVar6,pbVar13);
      pbVar5 = (byte *)(iVar6 + (int)unaff_r9);
      pbVar15 = pbVar5 + 0xb;
      piVar19[3] = (int)pbVar5;
      piVar19[4] = (int)(pbVar13 + iVar6);
      piVar19[2] = iVar6;
      if (pbVar13 + iVar6 < pbVar15) goto LAB_0c7ba7f4;
    }
    piVar19[3] = (int)pbVar15;
    pbVar15 = pbVar5;
    if ((int)uVar23 < 0) {
      uVar23 = -uVar23;
      pbVar15 = pbVar5 + 1;
      *pbVar5 = 0x2d;
    }
    if (uVar23 < 10000) {
      if (uVar23 < 1000) {
        if (99 < uVar23) goto LAB_0c7bb846;
        pbVar13 = pbVar15;
        if (9 < uVar23) goto LAB_0c7bb850;
      }
      else {
        *pbVar15 = *(byte *)((uVar23 / 100) * 2 + 0x2cda2f10);
        pbVar15 = pbVar15 + 1;
LAB_0c7bb846:
        *pbVar15 = *(byte *)((uVar23 / 100) * 2 + 0x2cda2f11);
        pbVar13 = pbVar15 + 1;
LAB_0c7bb850:
        pbVar15 = pbVar13 + 1;
        *pbVar13 = *(byte *)((uVar23 % 100) * 2 + 0x2cda2f10);
      }
      pbVar17 = pbVar15 + 1;
      *pbVar15 = *(byte *)((uVar23 % 100) * 2 + 0x2cda2f11);
    }
    else if (uVar23 < 100000000) {
      uVar26 = (uVar23 / 10000) / 100;
      uVar27 = (uVar23 % 10000) / 100;
      uVar24 = (uVar23 / 10000) % 100;
      uVar7 = (uVar23 % 10000) % 100;
      if (uVar23 < 10000000) {
        if (999999 < uVar23) goto LAB_0c7bbca0;
        pbVar13 = pbVar15;
        if (99999 < uVar23) goto LAB_0c7bbcaa;
      }
      else {
        *pbVar15 = *(byte *)(uVar26 * 2 + 0x2cda2f10);
        pbVar15 = pbVar15 + 1;
LAB_0c7bbca0:
        *pbVar15 = *(byte *)(uVar26 * 2 + 0x2cda2f11);
        pbVar13 = pbVar15 + 1;
LAB_0c7bbcaa:
        pbVar15 = pbVar13 + 1;
        *pbVar13 = *(byte *)(uVar24 * 2 + 0x2cda2f10);
      }
      *pbVar15 = *(byte *)(uVar24 * 2 + 0x2cda2f11);
      pbVar15[1] = *(byte *)(uVar27 * 2 + 0x2cda2f10);
      pbVar15[2] = *(byte *)(uVar27 * 2 + 0x2cda2f11);
      pbVar15[3] = *(byte *)(uVar7 * 2 + 0x2cda2f10);
      pbVar17 = pbVar15 + 5;
      pbVar15[4] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
    }
    else {
      if (uVar23 < 1000000000) {
        pbVar13 = pbVar15 + 1;
        *pbVar15 = (char)(uVar23 / 100000000) + 0x30;
      }
      else {
        pbVar13 = pbVar15 + 2;
        *pbVar15 = *(byte *)((uVar23 / 100000000) * 2 + 0x2cda2f10);
        pbVar15[1] = *(byte *)((uVar23 / 100000000) * 2 + 0x2cda2f11);
      }
      uVar24 = (uVar23 % 100000000) / 10000;
      uVar23 = (uVar23 % 100000000) % 10000;
      pbVar17 = pbVar13 + 8;
      uVar7 = uVar24 / 100;
      uVar26 = uVar23 / 100;
      uVar24 = uVar24 % 100;
      uVar23 = uVar23 % 100;
      *pbVar13 = *(byte *)(uVar7 * 2 + 0x2cda2f10);
      pbVar13[1] = *(byte *)(uVar7 * 2 + 0x2cda2f11);
      pbVar13[2] = *(byte *)(uVar24 * 2 + 0x2cda2f10);
      pbVar13[3] = *(byte *)(uVar24 * 2 + 0x2cda2f11);
      pbVar13[4] = *(byte *)(uVar26 * 2 + 0x2cda2f10);
      pbVar13[5] = *(byte *)(uVar26 * 2 + 0x2cda2f11);
      pbVar13[6] = *(byte *)(uVar23 * 2 + 0x2cda2f10);
      pbVar13[7] = *(byte *)(uVar23 * 2 + 0x2cda2f11);
    }
    uVar24 = *param_2;
    uVar23 = 0xb - ((int)pbVar17 - (int)pbVar5);
    if (uVar23 <= (uint)(*(int *)(uVar24 + 0xc) - *(int *)(uVar24 + 8))) {
      *(uint *)(uVar24 + 0xc) = *(int *)(uVar24 + 0xc) - uVar23;
      return 1;
    }
LAB_0c7bb7ce:
    FUN_0c124180(0x2cc8eb6c,0x89,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    uVar24 = 0;
    FUN_0c124180(0x2cc8ebb8,0x1c0);
code_r0x0c7ba822:
  } while (uVar24 == 0);
code_r0x0c7ba344:
  param_1[-2] = uVar23 + 1;
code_r0x0c7ba34a:
  piVar19 = (int *)*param_2;
  puVar10 = (undefined1 *)piVar19[3];
  puVar14 = (undefined1 *)piVar19[4];
  if (puVar14 < puVar10 + 4) {
    iVar6 = piVar19[2];
    if (iVar6 == 0) {
      if (*piVar19 == 0) {
        iVar6 = FUN_0c689664(1);
        puVar10 = (undefined1 *)piVar19[3];
        *piVar19 = iVar6;
        piVar19[1] = iVar6;
        iVar6 = piVar19[2];
      }
      puVar14 = (undefined1 *)piVar19[5];
    }
    else {
      puVar14 = puVar14 + (((uint)(puVar14 + (1 - iVar6)) >> 1) - iVar6);
    }
    puVar21 = puVar10 + (4 - iVar6);
    if (puVar10 + (4 - iVar6) < puVar14) {
      puVar21 = puVar14;
    }
    if (puVar21 == (undefined1 *)0x0) {
      aod_alarm_cb();
      iVar25 = 0;
    }
    else {
      iVar25 = power_event_report_callback(iVar6,puVar21);
    }
    piVar19[3] = (int)(puVar10 + (iVar25 - iVar6));
    piVar19[4] = (int)(puVar21 + iVar25);
    piVar19[2] = iVar25;
    piVar19 = (int *)*param_2;
    puVar10 = (undefined1 *)piVar19[3];
    puVar14 = (undefined1 *)piVar19[4];
  }
  if (puVar10 + 1 <= puVar14) {
    piVar19[3] = (int)(puVar10 + 1);
    *puVar10 = 0x6e;
    uVar23 = *param_2;
    puVar10 = *(undefined1 **)(uVar23 + 0xc);
    puVar14 = puVar10 + 1;
    if (puVar14 <= *(undefined1 **)(uVar23 + 0x10)) {
      *(undefined1 **)(uVar23 + 0xc) = puVar14;
      *puVar10 = 0x75;
      uVar23 = *param_2;
      puVar10 = *(undefined1 **)(uVar23 + 0xc);
      puVar14 = puVar10 + 1;
      if (puVar14 <= *(undefined1 **)(uVar23 + 0x10)) {
        *(undefined1 **)(uVar23 + 0xc) = puVar14;
        *puVar10 = 0x6c;
        uVar23 = *param_2;
        puVar14 = *(undefined1 **)(uVar23 + 0xc);
        param_2 = *(uint **)(uVar23 + 0x10);
        puVar8 = (uint *)(puVar14 + 1);
        if (puVar8 <= param_2) {
          *(uint **)(uVar23 + 0xc) = puVar8;
          *puVar14 = 0x6c;
          return 1;
        }
      }
    }
  }
LAB_0c7ba7f4:
  FUN_0c124180(0x2cc8eb6c,0x81,0);
LAB_0c7ba7fe:
  do {
    param_1 = (uint *)FUN_0c124180(0x2cc8eb6c,0x90,0);
code_r0x0c7ba808:
    unaff_r8 = (uint *)*param_1;
    unaff_r6 = (uint *)param_1[2];
LAB_0c7ba24c:
    param_1 = (uint *)param_2[4];
    if (param_1 == (uint *)param_2[3]) {
      uVar23 = (uint)(byte)param_2[8];
      if (uVar23 != 0) {
LAB_0c7bad04:
        FUN_0c124180(0x2cc8ebb8,0x1c4,0);
code_r0x0c7bad10:
        FUN_0c124180(0x2cc8ead4,0x5e2,0);
code_r0x0c7bad1c:
        FUN_0c124180(0x2cc8ead4,0x434,0);
        puVar11 = in_r12;
LAB_0c7bad28:
        pbVar5 = (byte *)0xc7bad33;
        uVar29 = FUN_0c124180(0x2cc8ead4,0x6f3);
LAB_0c7bad32:
        pbVar15 = (byte *)((ulonglong)uVar29 >> 0x20);
        puVar14 = (undefined1 *)uVar29;
        puVar8 = puVar11;
        if (pbVar15 < pbVar5) {
          iVar6 = *(int *)(unaff_r10 + 8);
          if (iVar6 == 0) {
            if (*(int *)unaff_r10 == 0) {
              uVar4 = FUN_0c689664(1);
              iVar6 = *(int *)(unaff_r10 + 8);
              puVar11 = *(uint **)(unaff_r10 + 0xc);
              *(undefined4 *)unaff_r10 = uVar4;
              *(undefined4 *)(unaff_r10 + 4) = uVar4;
            }
            pbVar15 = *(byte **)(unaff_r10 + 0x14);
            in_r12 = puVar11;
          }
          else {
            pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar6)) >> 1) - iVar6);
            in_r12 = puVar11;
          }
          iVar6 = (int)in_r12 - iVar6;
          pbVar13 = (byte *)(iVar6 + 1);
          if ((byte *)(iVar6 + 1) < pbVar15) {
            pbVar13 = pbVar15;
          }
          if (pbVar13 == (byte *)0x0) {
            aod_alarm_cb();
            unaff_r10[8] = 0;
            unaff_r10[9] = 0;
            unaff_r10[10] = 0;
            unaff_r10[0xb] = 0;
            *(int *)(unaff_r10 + 0xc) = iVar6;
            unaff_r10[0x10] = 0;
            unaff_r10[0x11] = 0;
            unaff_r10[0x12] = 0;
            unaff_r10[0x13] = 0;
            goto LAB_0c7ba7f4;
          }
          iVar25 = power_event_report_callback();
          puVar14 = (undefined1 *)(iVar25 + iVar6);
          pbVar5 = puVar14 + 1;
          *(int *)(unaff_r10 + 8) = iVar25;
          *(undefined1 **)(unaff_r10 + 0xc) = puVar14;
          *(byte **)(unaff_r10 + 0x10) = pbVar13 + iVar25;
          puVar8 = in_r12;
          if (pbVar13 + iVar25 < pbVar5) goto LAB_0c7ba7f4;
        }
        *(byte **)(unaff_r10 + 0xc) = pbVar5;
        *puVar14 = 0x2c;
        uVar24 = *(uint *)(uVar23 - 8);
LAB_0c7ba566:
        *(uint *)(uVar23 - 8) = uVar24 + 1;
        in_r12 = puVar8;
        do {
          piVar19 = (int *)*param_2;
          unaff_r10 = (byte *)((int)param_1 * 6 + 2);
          puVar14 = (undefined1 *)piVar19[3];
          puVar10 = (undefined1 *)piVar19[4];
          if (puVar10 < puVar14 + (int)unaff_r10) {
            iVar6 = piVar19[2];
            if (iVar6 == 0) {
              if (*piVar19 == 0) {
                iVar25 = FUN_0c689664(1);
                iVar6 = piVar19[2];
                puVar14 = (undefined1 *)piVar19[3];
                *piVar19 = iVar25;
                piVar19[1] = iVar25;
              }
              pbVar5 = (byte *)piVar19[5];
            }
            else {
              pbVar5 = puVar10 + (((uint)(puVar10 + (1 - iVar6)) >> 1) - iVar6);
            }
            unaff_r10 = unaff_r10 + ((int)puVar14 - iVar6);
            if (unaff_r10 < pbVar5) {
              unaff_r10 = pbVar5;
            }
            if (unaff_r10 == (byte *)0x0) {
              aod_alarm_cb();
              iVar25 = 0;
            }
            else {
              iVar25 = power_event_report_callback(iVar6,unaff_r10);
            }
            piVar19[3] = ((int)puVar14 - iVar6) + iVar25;
            piVar19[4] = (int)(unaff_r10 + iVar25);
            piVar19[2] = iVar25;
            piVar19 = (int *)*param_2;
            puVar14 = (undefined1 *)piVar19[3];
            puVar10 = (undefined1 *)piVar19[4];
          }
          if (puVar10 < puVar14 + 1) goto LAB_0c7ba7f4;
          piVar19[3] = (int)(puVar14 + 1);
          *puVar14 = 0x22;
          puVar8 = unaff_r8;
          if (param_1 != (uint *)0x0) {
            do {
              uVar23 = *param_2;
              puVar11 = (uint *)((int)puVar8 + 1);
              bVar22 = (byte)*puVar8;
              in_r12 = *(uint **)(uVar23 + 0xc);
              bVar1 = *(byte *)(bVar22 + 0x2cda2dc4);
              unaff_r10 = (byte *)(uint)bVar1;
              pbVar5 = (byte *)((int)in_r12 + 1);
              if (unaff_r10 == (byte *)0x0) {
                if (*(byte **)(uVar23 + 0x10) < pbVar5) goto LAB_0c7ba7f4;
                *(byte **)(uVar23 + 0xc) = pbVar5;
                *(byte *)in_r12 = bVar22;
              }
              else {
                if (*(byte **)(uVar23 + 0x10) < pbVar5) goto LAB_0c7ba7f4;
                *(byte **)(uVar23 + 0xc) = pbVar5;
                *(byte *)in_r12 = 0x5c;
                in_r12 = (uint *)*param_2;
                pbVar5 = (byte *)in_r12[3];
                pbVar15 = pbVar5 + 1;
                if ((byte *)in_r12[4] < pbVar15) goto LAB_0c7ba7f4;
                in_r12[3] = (uint)pbVar15;
                *pbVar5 = bVar1;
                if (unaff_r10 == (byte *)0x75) {
                  in_r12 = (uint *)*param_2;
                  puVar14 = (undefined1 *)in_r12[3];
                  unaff_r10 = puVar14 + 1;
                  if ((byte *)in_r12[4] < unaff_r10) goto LAB_0c7ba7f4;
                  in_r12[3] = (uint)unaff_r10;
                  unaff_r10 = (byte *)0x30;
                  *puVar14 = 0x30;
                  in_r12 = (uint *)*param_2;
                  puVar14 = (undefined1 *)in_r12[3];
                  puVar10 = puVar14 + 1;
                  if ((undefined1 *)in_r12[4] < puVar10) goto LAB_0c7ba7f4;
                  in_r12[3] = (uint)puVar10;
                  *puVar14 = 0x30;
                  in_r12 = (uint *)*param_2;
                  puVar14 = (undefined1 *)in_r12[3];
                  uVar2 = *(undefined1 *)((bVar22 >> 4) + 0x2cda2ec4);
                  unaff_r10 = puVar14 + 1;
                  if ((byte *)in_r12[4] < unaff_r10) goto LAB_0c7ba7f4;
                  in_r12[3] = (uint)unaff_r10;
                  *puVar14 = uVar2;
                  bVar22 = *(byte *)((bVar22 & 0xf) + 0x2cda2ec4);
                  unaff_r10 = (byte *)(uint)bVar22;
                  uVar23 = *param_2;
                  pbVar5 = *(byte **)(uVar23 + 0xc);
                  pbVar15 = pbVar5 + 1;
                  if (*(byte **)(uVar23 + 0x10) < pbVar15) goto LAB_0c7ba7f4;
                  *(byte **)(uVar23 + 0xc) = pbVar15;
                  *pbVar5 = bVar22;
                }
              }
              puVar8 = puVar11;
            } while ((uint *)((int)puVar11 - (int)unaff_r8) < param_1);
          }
          uVar23 = *param_2;
          puVar10 = *(undefined1 **)(uVar23 + 0xc);
          puVar14 = puVar10 + 1;
          if (*(undefined1 **)(uVar23 + 0x10) < puVar14) goto LAB_0c7ba7f4;
          *(undefined1 **)(uVar23 + 0xc) = puVar14;
          *puVar10 = 0x22;
          iVar6 = FUN_0c7ba20c(unaff_r6 + 4,param_2);
          if (iVar6 == 0) {
            return 0;
          }
          piVar19 = (int *)(uint)*(ushort *)((int)unaff_r9 + 0xe);
          unaff_r6 = unaff_r6 + 8;
          if (piVar19 != (int *)0x3) {
            puVar10 = (undefined1 *)0x0;
            FUN_0c124180(0x2cc8ead4,0x437);
            puVar14 = extraout_r1;
            goto LAB_0c7bacc0;
          }
          puVar11 = (uint *)unaff_r9[2];
          puVar8 = in_r12;
LAB_0c7ba51c:
          in_r12 = puVar8;
          if (unaff_r6 == puVar11 + *unaff_r9 * 8) {
            pbVar5 = (byte *)param_2[4];
            if ((int)pbVar5 - param_2[3] < 8) {
LAB_0c7bb4a8:
              FUN_0c124180(0x2cc8ebb8,0xd6,0);
              param_2 = extraout_r1_01;
              in_r12 = puVar8;
            }
            else {
              if (pbVar5[-4] != 0) {
                FUN_0c124180(0x2cc8ebb8,0xd7,0);
                goto LAB_0c7bb4a8;
              }
              param_1 = (uint *)*param_2;
              param_2[4] = (uint)(pbVar5 + -8);
              param_2 = (uint *)param_1[3];
              pbVar5 = (byte *)param_1[4];
              pbVar15 = (byte *)((int)param_2 + 1);
              if (pbVar15 <= pbVar5) goto LAB_0c7badcc;
            }
            uVar23 = param_1[2];
            if (uVar23 == 0) {
              if (*param_1 == 0) {
                uVar23 = FUN_0c689664(1);
                param_2 = (uint *)param_1[3];
                *param_1 = uVar23;
                param_1[1] = uVar23;
                uVar23 = param_1[2];
              }
              pbVar5 = (byte *)param_1[5];
            }
            else {
              pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - uVar23)) >> 1) - uVar23);
            }
            param_2 = (uint *)((int)param_2 - uVar23);
            pbVar13 = (byte *)((int)param_2 + 1);
            if ((byte *)((int)param_2 + 1) < pbVar5) {
              pbVar13 = pbVar5;
            }
            if (pbVar13 == (byte *)0x0) {
LAB_0c7bb4ea:
              aod_alarm_cb();
              param_1[2] = (uint)pbVar13;
              param_1[3] = (uint)param_2;
              param_1[4] = (uint)pbVar13;
            }
            else {
              uVar23 = power_event_report_callback(uVar23,pbVar13);
              param_2 = (uint *)((int)param_2 + uVar23);
              pbVar15 = (byte *)((int)param_2 + 1);
              param_1[2] = uVar23;
              param_1[3] = (uint)param_2;
              param_1[4] = (uint)(pbVar13 + uVar23);
              if (pbVar15 <= pbVar13 + uVar23) {
LAB_0c7badcc:
                param_1[3] = (uint)pbVar15;
                *(byte *)param_2 = 0x7d;
                return 1;
              }
            }
            goto LAB_0c7ba7f4;
          }
          uVar23 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
          unaff_r8 = unaff_r6;
          puVar11 = puVar8;
          if ((*(ushort *)((int)unaff_r6 + 0xe) & 0x400) == 0) goto LAB_0c7bad28;
          bVar28 = (int)(uVar23 << 0x13) < 0;
          if (bVar28) {
            param_1 = (uint *)(uint)*(byte *)((int)unaff_r6 + 0xd);
          }
          uVar23 = param_2[4];
          if (bVar28) {
            param_1 = (uint *)(0xd - (int)param_1);
          }
          else {
            param_1 = (uint *)*unaff_r6;
            unaff_r8 = (uint *)unaff_r6[2];
          }
          if (uVar23 != param_2[3]) goto code_r0x0c7ba556;
          uVar23 = (uint)(byte)param_2[8];
          if (uVar23 != 0) goto LAB_0c7bad04;
          *(byte *)(param_2 + 8) = 1;
        } while( true );
      }
      *(byte *)(param_2 + 8) = 1;
      goto LAB_0c7ba270;
    }
  } while ((uint)((int)param_1 - (int)param_2[3]) < 8);
  uVar23 = param_1[-2];
  if (uVar23 == 0) goto LAB_0c7ba26a;
  unaff_r9 = (uint *)*param_2;
  puVar14 = (undefined1 *)unaff_r9[3];
  puVar8 = (uint *)unaff_r9[4];
  in_r12 = (uint *)(puVar14 + 1);
  if ((byte)param_1[-1] == 0) {
    if ((uVar23 & 1) == 0) {
      unaff_r10 = (byte *)0x2c;
    }
    else {
      unaff_r10 = (byte *)0x3a;
    }
    if (puVar8 < in_r12) {
      uVar23 = unaff_r9[2];
      if (uVar23 == 0) {
        if (*unaff_r9 == 0) {
          uVar24 = FUN_0c689664(1);
          uVar23 = unaff_r9[2];
          puVar14 = (undefined1 *)unaff_r9[3];
          *unaff_r9 = uVar24;
          unaff_r9[1] = uVar24;
        }
        pbVar5 = (byte *)unaff_r9[5];
      }
      else {
        pbVar5 = (byte *)((int)puVar8 + (((uint)((int)puVar8 + (1 - uVar23)) >> 1) - uVar23));
      }
      uVar23 = (int)puVar14 - uVar23;
      pbVar15 = (byte *)(uVar23 + 1);
      if ((byte *)(uVar23 + 1) < pbVar5) {
        pbVar15 = pbVar5;
      }
      if (pbVar15 == (byte *)0x0) {
        aod_alarm_cb();
        unaff_r9[2] = 0;
        unaff_r9[3] = uVar23;
        unaff_r9[4] = 0;
        goto LAB_0c7ba7f4;
      }
      uVar24 = power_event_report_callback();
      puVar14 = (undefined1 *)(uVar23 + uVar24);
      in_r12 = (uint *)(puVar14 + 1);
      unaff_r9[2] = uVar24;
      unaff_r9[3] = (uint)puVar14;
      unaff_r9[4] = (uint)(pbVar15 + uVar24);
      if (pbVar15 + uVar24 < in_r12) goto LAB_0c7ba7f4;
    }
    unaff_r9[3] = (uint)in_r12;
    *puVar14 = (char)unaff_r10;
    uVar23 = param_1[-2];
  }
  else {
    if (puVar8 < in_r12) {
      uVar23 = unaff_r9[2];
      if (uVar23 == 0) {
        if (*unaff_r9 == 0) {
          uVar24 = FUN_0c689664(1);
          uVar23 = unaff_r9[2];
          puVar14 = (undefined1 *)unaff_r9[3];
          *unaff_r9 = uVar24;
          unaff_r9[1] = uVar24;
        }
        pbVar5 = (byte *)unaff_r9[5];
      }
      else {
        pbVar5 = (byte *)((int)puVar8 + (((uint)((int)puVar8 + (1 - uVar23)) >> 1) - uVar23));
      }
      uVar24 = (int)puVar14 - uVar23;
      unaff_r10 = (byte *)(uVar24 + 1);
      if ((byte *)(uVar24 + 1) < pbVar5) {
        unaff_r10 = pbVar5;
      }
      if (unaff_r10 == (byte *)0x0) {
        aod_alarm_cb();
        unaff_r9[2] = 0;
        unaff_r9[3] = uVar24;
        unaff_r9[4] = 0;
        goto LAB_0c7ba7f4;
      }
      uVar23 = power_event_report_callback(uVar23,unaff_r10);
      puVar14 = (undefined1 *)(uVar24 + uVar23);
      in_r12 = (uint *)(puVar14 + 1);
      unaff_r9[2] = uVar23;
      unaff_r9[3] = (uint)puVar14;
      unaff_r9[4] = (uint)(unaff_r10 + uVar23);
      if (unaff_r10 + uVar23 < in_r12) goto LAB_0c7ba7f4;
    }
    unaff_r9[3] = (uint)in_r12;
    *puVar14 = 0x2c;
    uVar23 = param_1[-2];
  }
LAB_0c7ba26a:
  param_1[-2] = uVar23 + 1;
LAB_0c7ba270:
  piVar19 = (int *)*param_2;
  puVar10 = (undefined1 *)piVar19[3];
  puVar14 = (undefined1 *)piVar19[4];
  param_1 = (uint *)((int)unaff_r8 * 6 + 2);
  if (puVar14 < puVar10 + (int)param_1) {
LAB_0c7bacc0:
    iVar6 = piVar19[2];
    if (iVar6 == 0) {
      if (*piVar19 == 0) {
        iVar6 = FUN_0c689664(1);
        *piVar19 = iVar6;
        piVar19[1] = iVar6;
        iVar6 = piVar19[2];
        puVar10 = (undefined1 *)piVar19[3];
      }
      pbVar5 = (byte *)piVar19[5];
    }
    else {
      in_r12 = (uint *)(puVar14 + (1 - iVar6));
      pbVar5 = puVar14 + (((uint)in_r12 >> 1) - iVar6);
    }
    unaff_r9 = (uint *)(puVar10 + -iVar6);
    pbVar15 = (byte *)((int)param_1 + (int)unaff_r9);
    if ((byte *)((int)param_1 + (int)unaff_r9) < pbVar5) {
      pbVar15 = pbVar5;
    }
    if (pbVar15 == (byte *)0x0) {
      aod_alarm_cb();
      iVar6 = 0;
    }
    else {
      iVar6 = power_event_report_callback(iVar6,pbVar15);
    }
    piVar19[3] = (int)(iVar6 + (int)unaff_r9);
    piVar19[4] = (int)(pbVar15 + iVar6);
    piVar19[2] = iVar6;
    piVar19 = (int *)*param_2;
    puVar10 = (undefined1 *)piVar19[3];
    puVar14 = (undefined1 *)piVar19[4];
  }
  if (puVar10 + 1 <= puVar14) {
    piVar19[3] = (int)(puVar10 + 1);
    *puVar10 = 0x22;
    if (unaff_r8 != (uint *)0x0) {
      unaff_r9 = (uint *)0x2cda2dc4;
      in_r12 = param_2;
      puVar8 = unaff_r6;
      do {
        puVar11 = (uint *)((int)unaff_r6 + 1);
        uVar24 = *unaff_r6;
        param_1 = (uint *)(uint)(byte)uVar24;
        uVar23 = *in_r12;
        unaff_r6 = (uint *)(uint)*(byte *)((int)unaff_r9 + (int)param_1);
        pbVar5 = *(byte **)(uVar23 + 0xc);
        param_2 = *(uint **)(uVar23 + 0x10);
        puVar3 = (uint *)(pbVar5 + 1);
        uVar29 = CONCAT44(pbVar5,puVar3);
        if (unaff_r6 == (uint *)0x0) {
          if (param_2 < puVar3) goto LAB_0c7ba7f4;
          *(uint **)(uVar23 + 0xc) = puVar3;
          *pbVar5 = (byte)uVar24;
          unaff_r6 = puVar11;
          param_2 = in_r12;
        }
        else {
LAB_0c7ba94a:
          if (param_2 < (uint *)uVar29) goto LAB_0c7ba7f4;
          *(uint **)(uVar23 + 0xc) = (uint *)uVar29;
          *(undefined1 *)((ulonglong)uVar29 >> 0x20) = 0x5c;
          uVar23 = *in_r12;
          puVar14 = *(undefined1 **)(uVar23 + 0xc);
          param_2 = (uint *)(puVar14 + 1);
          if (*(uint **)(uVar23 + 0x10) < param_2) goto LAB_0c7ba7f4;
          bVar28 = unaff_r6 == (uint *)0x75;
          *(uint **)(uVar23 + 0xc) = param_2;
          *puVar14 = (char)unaff_r6;
          unaff_r6 = puVar11;
          param_2 = in_r12;
          if (bVar28) {
            uVar23 = *in_r12;
            puVar14 = *(undefined1 **)(uVar23 + 0xc);
            param_2 = (uint *)(puVar14 + 1);
            if (*(uint **)(uVar23 + 0x10) < param_2) goto LAB_0c7ba7f4;
            *(uint **)(uVar23 + 0xc) = param_2;
            param_2 = (uint *)0x30;
            *puVar14 = 0x30;
            uVar23 = *in_r12;
            puVar14 = *(undefined1 **)(uVar23 + 0xc);
            puVar10 = puVar14 + 1;
            if (*(undefined1 **)(uVar23 + 0x10) < puVar10) goto LAB_0c7ba7f4;
            *(undefined1 **)(uVar23 + 0xc) = puVar10;
            *puVar14 = 0x30;
            uVar23 = *in_r12;
            param_2 = *(uint **)(uVar23 + 0xc);
            bVar22 = *(byte *)(((uint)param_1 >> 4) + 0x2cda2ec4);
            unaff_r10 = (byte *)(uint)bVar22;
            if (*(byte **)(uVar23 + 0x10) < (byte *)((int)param_2 + 1)) goto LAB_0c7ba7f4;
            *(byte **)(uVar23 + 0xc) = (byte *)((int)param_2 + 1);
            *(byte *)param_2 = bVar22;
            uVar23 = *in_r12;
            uVar2 = *(undefined1 *)(((uint)param_1 & 0xf) + 0x2cda2ec4);
            puVar14 = *(undefined1 **)(uVar23 + 0xc);
            param_2 = (uint *)(puVar14 + 1);
            if (*(uint **)(uVar23 + 0x10) < param_2) goto LAB_0c7ba7f4;
            *(uint **)(uVar23 + 0xc) = param_2;
            *puVar14 = uVar2;
            param_2 = in_r12;
          }
        }
        in_r12 = param_2;
      } while ((uint *)((int)unaff_r6 - (int)puVar8) < unaff_r8);
    }
    uVar23 = *param_2;
    puVar10 = *(undefined1 **)(uVar23 + 0xc);
    puVar14 = puVar10 + 1;
    if (puVar14 <= *(undefined1 **)(uVar23 + 0x10)) {
      *(undefined1 **)(uVar23 + 0xc) = puVar14;
      *puVar10 = 0x22;
      return 1;
    }
  }
  goto LAB_0c7ba7f4;
LAB_0c7bbe12:
  pcVar16 = (char *)(iVar25 + 1 + (int)puVar20);
LAB_0c7bb7bc:
  uVar23 = *param_2;
  uVar24 = 0x19 - ((int)pcVar16 - (int)puVar9);
  iVar6 = *(int *)(uVar23 + 0xc);
  if (uVar24 <= (uint)(iVar6 - *(int *)(uVar23 + 8))) goto LAB_0c7bb6f2;
  goto LAB_0c7bb7ce;
code_r0x0c7ba556:
  if (uVar23 - param_2[3] < 8) goto LAB_0c7ba7fe;
  uVar24 = *(uint *)(uVar23 - 8);
  if (uVar24 != 0) {
    unaff_r10 = (byte *)*param_2;
    puVar11 = *(uint **)(unaff_r10 + 0xc);
    pbVar15 = *(byte **)(unaff_r10 + 0x10);
    uVar29 = *(undefined8 *)(unaff_r10 + 0xc);
    pbVar5 = (byte *)((int)puVar11 + 1);
    if (*(char *)(uVar23 - 4) == '\0') {
      if ((uVar24 & 1) == 0) {
        bVar22 = 0x2c;
      }
      else {
        bVar22 = 0x3a;
      }
      puVar8 = puVar11;
      if (pbVar15 < pbVar5) {
        iVar6 = *(int *)(unaff_r10 + 8);
        if (iVar6 == 0) {
          if (*(int *)unaff_r10 == 0) {
            uVar4 = FUN_0c689664(1);
            iVar6 = *(int *)(unaff_r10 + 8);
            puVar11 = *(uint **)(unaff_r10 + 0xc);
            *(undefined4 *)unaff_r10 = uVar4;
            *(undefined4 *)(unaff_r10 + 4) = uVar4;
          }
          puVar8 = *(uint **)(unaff_r10 + 0x14);
        }
        else {
          puVar8 = (uint *)(pbVar15 + (((uint)(pbVar15 + (1 - iVar6)) >> 1) - iVar6));
        }
        iVar25 = (int)puVar11 - iVar6;
        in_r12 = (uint *)(iVar25 + 1);
        if ((uint *)(iVar25 + 1) < puVar8) {
          in_r12 = puVar8;
        }
        if (in_r12 == (uint *)0x0) {
          aod_alarm_cb();
          unaff_r10[8] = 0;
          unaff_r10[9] = 0;
          unaff_r10[10] = 0;
          unaff_r10[0xb] = 0;
          *(int *)(unaff_r10 + 0xc) = iVar25;
          unaff_r10[0x10] = 0;
          unaff_r10[0x11] = 0;
          unaff_r10[0x12] = 0;
          unaff_r10[0x13] = 0;
          goto LAB_0c7ba7f4;
        }
        puVar8 = (uint *)power_event_report_callback(iVar6,in_r12);
        pbVar15 = (byte *)((int)puVar8 + (int)in_r12);
        puVar11 = (uint *)(iVar25 + (int)puVar8);
        pbVar5 = (byte *)((int)puVar11 + 1);
        *(uint **)(unaff_r10 + 8) = puVar8;
        *(uint **)(unaff_r10 + 0xc) = puVar11;
        *(byte **)(unaff_r10 + 0x10) = pbVar15;
        in_r12 = puVar8;
        if (pbVar15 < pbVar5) goto LAB_0c7ba7f4;
      }
      *(byte **)(unaff_r10 + 0xc) = pbVar5;
      *(byte *)puVar11 = bVar22;
      uVar24 = *(uint *)(uVar23 - 8);
      goto LAB_0c7ba566;
    }
    goto LAB_0c7bad32;
  }
  goto LAB_0c7ba566;
}


