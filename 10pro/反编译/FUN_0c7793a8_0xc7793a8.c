// FUN_0c7793a8 @ 0xc7793a8  (thumb)

code * FUN_0c7793a8(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,
                   code *param_5,code *param_6,uint param_7,code *param_8,int param_9,code param_10,
                   uint param_11,code *param_12,code *param_13,uint param_14,uint param_15,
                   int param_16,uint param_17,code *param_18,int param_19,code param_20,
                   uint param_21,code *param_22,undefined1 *param_23,uint param_24,code *param_25,
                   code *param_26,uint param_27,code *param_28,int param_29,code param_30)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_r1;
  code *pcVar9;
  code *extraout_r1_00;
  code *extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  code *extraout_r1_06;
  code *extraout_r1_07;
  code *extraout_r1_08;
  code *extraout_r1_09;
  code *extraout_r1_10;
  code *extraout_r1_11;
  code *extraout_r1_12;
  code *extraout_r1_13;
  code *extraout_r1_14;
  byte bVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  code *pcVar14;
  code *pcVar15;
  code *pcVar16;
  undefined4 unaff_r5;
  uint unaff_r6;
  uint *puVar17;
  undefined4 uVar18;
  code *unaff_r8;
  uint uVar19;
  code *pcVar20;
  uint unaff_r9;
  code *pcVar21;
  undefined1 *puVar22;
  code *unaff_r10;
  code *pcVar23;
  code *unaff_r11;
  code *pcVar24;
  uint in_lr;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  byte *pbStack_5c;
  code *pcStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  int *piStack_2c;
  uint uStack_28;
  undefined4 uStack_4;
  
  pcVar2 = (code *)*piRam2013c484;
  uVar8 = (uint)*(ushort *)(param_3 + 6);
  for (pcVar16 = *(code **)pcVar2; pcVar16 != (code *)0x0; pcVar16 = *(code **)(pcVar16 + -8)) {
    if (*(ushort *)(pcVar16 + 0x24) == uVar8) {
      uVar19 = (uint)*(ushort *)(param_3 + 2);
      puVar17 = (uint *)(*(ushort *)param_3 - uVar19 & 0xff);
      if (puVar17 == (uint *)0x0) break;
      pcVar24 = (code *)(uint)(byte)param_3[uVar19 + 4];
      pcVar20 = param_3 + uVar19 + 4;
      pcVar21 = pcVar24 + -6;
      pcVar23 = pcVar20 + 1;
      if (((uint)pcVar21 & 0xff) < 5) {
        iVar4 = *(int *)(pcVar16 + 4);
        if (((iVar4 != 0) && (*(int *)(pcVar16 + 0x20) << 0x16 < 0)) &&
           ((*(int *)(pcVar16 + 0x20) << 0x1f < 0 || (pcVar16[0x26] == (code)0xef)))) {
          iVar11 = *(int *)(pcVar16 + 0xc);
          pbStack_5c = *(byte **)(iVar11 + 0x14);
          iVar7 = iVar4;
          if (pbStack_5c == (byte *)0x0) {
            pbStack_5c = (byte *)ctrl_data_init(0x3e);
            func_0x0c4c8980(pbStack_5c,0,0x3e);
            *(byte **)(iVar11 + 0x14) = pbStack_5c;
            iVar7 = *(int *)(pcVar16 + 4);
          }
          bVar10 = *(byte *)(iVar7 + 0x14);
          if (*(byte *)(iVar7 + 0x1b) <= *(byte *)(iVar7 + 0x14)) {
            bVar10 = *(byte *)(iVar7 + 0x1b);
          }
          *pbStack_5c = bVar10;
          if (*(int *)(pcVar16 + 0x20) << 0x1c < 0) {
            pbStack_5c[1] = pbStack_5c[1] | 2;
          }
          switch(pcVar24) {
          case (code *)0x6:
            if ((puVar17 == (uint *)0x11) && (-1 < *(int *)(pcVar16 + 0x20) << 0x1b)) {
              uVar18 = *(undefined4 *)(pcVar20 + 5);
              uVar5 = *(undefined4 *)(pcVar20 + 9);
              uVar13 = *(undefined4 *)(pcVar20 + 0xd);
              *(undefined4 *)(pbStack_5c + 4) = *(undefined4 *)(pcVar20 + 1);
              *(undefined4 *)(pbStack_5c + 8) = uVar18;
              *(undefined4 *)(pbStack_5c + 0xc) = uVar5;
              *(undefined4 *)(pbStack_5c + 0x10) = uVar13;
              pbStack_5c[1] = pbStack_5c[1] | 8;
            }
            *(byte *)(iVar4 + 0x5f) = *(byte *)(iVar4 + 0x5f) | 1;
            break;
          case (code *)0x7:
            if ((puVar17 == (uint *)0xb) && (-1 < *(int *)(pcVar16 + 0x20) << 0x1b)) {
              *(undefined2 *)(pbStack_5c + 0x14) = *(undefined2 *)(pcVar20 + 1);
              uVar5 = *(undefined4 *)(pcVar20 + 7);
              *(undefined4 *)(pbStack_5c + 0x16) = *(undefined4 *)(pcVar20 + 3);
              *(undefined4 *)(pbStack_5c + 0x1a) = uVar5;
            }
            *(byte *)(iVar4 + 0x5f) = *(byte *)(iVar4 + 0x5f) | 2;
            break;
          case (code *)0x8:
            if ((puVar17 == (uint *)0x11) && (iVar7 = FUN_0c73f5c4(pcVar23,0,0x10), iVar7 == 0)) {
              uVar18 = *(undefined4 *)(pcVar20 + 5);
              uVar5 = *(undefined4 *)(pcVar20 + 9);
              uVar13 = *(undefined4 *)(pcVar20 + 0xd);
              *(undefined4 *)(pbStack_5c + 0x1e) = *(undefined4 *)(pcVar20 + 1);
              *(undefined4 *)(pbStack_5c + 0x22) = uVar18;
              *(undefined4 *)(pbStack_5c + 0x26) = uVar5;
              *(undefined4 *)(pbStack_5c + 0x2a) = uVar13;
              pbStack_5c[1] = pbStack_5c[1] | 0x80;
            }
            *(byte *)(iVar4 + 0x5f) = *(byte *)(iVar4 + 0x5f) | 4;
            break;
          case (code *)0x9:
            if (puVar17 == (uint *)0x8) {
              uStack_48 = *(uint *)(pcVar20 + 2);
              uStack_44 = CONCAT13(*(undefined1 *)(*(int *)(pcVar16 + 0xc) + 0x47),
                                   CONCAT12(pcVar20[1],*(undefined2 *)(pcVar20 + 6)));
              FUN_0c735fb0(*(int *)(pcVar16 + 0xc),&uStack_48,4);
              if ((pcVar20[1] == (code)0x0) &&
                 ((int)((uint)(*(byte *)(iVar4 + 0x16) & *(byte *)(iVar4 + 0x1c) &
                               *(byte *)(iVar4 + 0x15) & *(byte *)(iVar4 + 0x1d)) << 0x1c) < 0)) {
                FUN_0c776d74(*(undefined4 *)(pcVar16 + 0xc),pbStack_5c + 4,
                             *(byte *)(iVar4 + 0x1a) & *(byte *)(iVar4 + 0x13));
              }
            }
            *(byte *)(iVar4 + 0x5f) = *(byte *)(iVar4 + 0x5f) | 8;
            break;
          default:
            if (puVar17 == (uint *)0x11) {
              uVar13 = *(undefined4 *)(pcVar20 + 0xd);
              uVar18 = *(undefined4 *)(pcVar20 + 5);
              uVar5 = *(undefined4 *)(pcVar20 + 9);
              *(undefined4 *)(pbStack_5c + 0x2e) = *(undefined4 *)(pcVar20 + 1);
              *(undefined4 *)(pbStack_5c + 0x32) = uVar18;
              *(undefined4 *)(pbStack_5c + 0x36) = uVar5;
              *(undefined4 *)(pbStack_5c + 0x3a) = uVar13;
              *(byte *)(iVar4 + 0x5f) = *(byte *)(iVar4 + 0x5f) | 0x10;
              *(undefined4 *)(pcVar16 + 0x18) = 0;
              pbStack_5c[1] = pbStack_5c[1] | 0x20;
            }
          }
          iVar4 = *(int *)(*piRam2013c484 + 8);
          goto joined_r0x0c7795b0;
        }
        break;
      }
      if (pcVar24 != (code *)0xb) {
        if (pcVar24 == (code *)0xe) {
          if (puVar17 != (uint *)0x2) {
            if (((*(uint *)(pcVar16 + 0x20) & 0x20) != 0) && ((byte)pcVar20[2] < 5)) {
              puVar3 = (undefined4 *)ctrl_data_init(9);
              *puVar3 = 0;
              puVar3[1] = 0;
              *(undefined1 *)(puVar3 + 2) = 0;
              FUN_0c735c58(*(undefined4 *)(pcVar16 + 0xc),puVar3);
              piVar1 = piRam2013c484;
              *(code *)(puVar3 + 2) = pcVar20[2];
              if (*(code **)(*piVar1 + 0x18) != (code *)0x0) {
                (**(code **)(*piVar1 + 0x18))(7,puVar3);
              }
            }
            goto LAB_0c779420;
          }
          if (((*(uint *)(pcVar16 + 0x20) & 0x20) != 0) && ((byte)pcVar20[2] < 5)) {
            puVar3 = (undefined4 *)ctrl_data_init(9);
            *puVar3 = 0;
            puVar3[1] = 0;
            *(undefined1 *)(puVar3 + 2) = 0;
            FUN_0c735c58(*(undefined4 *)(pcVar16 + 0xc),puVar3);
            piVar1 = piRam2013c484;
            *(code *)(puVar3 + 2) = pcVar20[2];
            if (*(code **)(*piVar1 + 0x18) != (code *)0x0) {
              (**(code **)(*piVar1 + 0x18))(7,puVar3);
            }
          }
        }
        else {
          if (pcVar24 != (code *)0x5) {
            if ((code *)(uint)(byte)pcVar16[0x26] != pcVar24) {
              uVar8 = 8;
              goto LAB_0c779486;
            }
            pcVar15 = pcVar24 + -1;
            bVar26 = (code *)0xb < pcVar15;
            bVar25 = pcVar15 == (code *)0xc;
            pcVar12 = (code *)0xc779564;
            pcVar9 = pcVar16;
            pcVar14 = param_3;
            uStack_4 = in_lr;
            switch(pcVar15) {
            case (code *)0x0:
FUN_0c839834:
              iVar4 = FUN_0c689664((uint)(pcVar21 + 0x10) & 0xfffffff0);
              param_17 = (uint)(pcVar21 + 0x10) & 0xfffffff0 | 1;
              param_18 = pcVar21;
              param_19 = iVar4;
              break;
            case (code *)0x1:
FUN_0c8397b0:
              pcVar2 = (code *)FUN_0c689664(pcVar2);
              unaff_r9 = (uint)pcVar15 | 1;
              pcStack_54 = pcVar15;
              pcVar9 = pcVar23;
              pcVar14 = pcVar2;
code_r0x0c839704:
              func_0x0c4c7d80(pcVar2,pcVar24,pcVar23 + 1);
code_r0x0c838fba:
              pcVar12 = (code *)((uint)(byte)pcVar16[0xc] << 0x1f);
              if ((int)pcVar12 < 0) {
                pcVar23 = *(code **)(pcVar16 + 0x10);
                uVar5 = *(undefined4 *)(pcVar16 + 0x14);
                if (pcVar23 < (code *)0xb) {
                  uStack_4 = CONCAT31(uStack_4._1_3_,(char)((int)pcVar23 << 1));
                  pcVar2 = (code *)((int)&uStack_4 + 1);
                }
                else {
                  if ((code *)0xffffffef < pcVar23) goto code_r0x0c839506;
                  pcStack_54 = (code *)((uint)(pcVar23 + 0x10) & 0xfffffff0);
                  pcVar2 = (code *)FUN_0c689664(pcStack_54);
                  uStack_4 = (uint)pcStack_54 | 1;
                  param_5 = pcVar23;
                  param_6 = pcVar2;
                }
                pcVar12 = pcVar23 + 1;
                func_0x0c4c7d80(pcVar2,uVar5);
                if ((int)((uint)(byte)pcVar16[0x18] << 0x1f) < 0) goto code_r0x0c8396ca;
code_r0x0c838fd8:
                param_7 = *(uint *)(pcVar16 + 0x18);
                param_8 = *(code **)(pcVar16 + 0x1c);
                param_9 = *(int *)(pcVar16 + 0x20);
              }
              else {
                uStack_4 = *(uint *)(pcVar16 + 0xc);
                param_5 = *(code **)(pcVar16 + 0x10);
                pcVar12 = *(code **)(pcVar16 + 0x14);
                param_6 = pcVar12;
                if (-1 < (int)((uint)(byte)pcVar16[0x18] << 0x1f)) goto code_r0x0c838fd8;
code_r0x0c8396ca:
                pcVar23 = *(code **)(pcVar16 + 0x1c);
                uVar5 = *(undefined4 *)(pcVar16 + 0x20);
                if (pcVar23 < (code *)0xb) {
                  param_7 = CONCAT31(param_7._1_3_,(char)((int)pcVar23 << 1));
                  iVar4 = (int)&param_7 + 1;
                }
                else {
                  if ((code *)0xffffffef < pcVar23) goto code_r0x0c839506;
                  pcStack_54 = (code *)((uint)(pcVar23 + 0x10) & 0xfffffff0);
                  iVar4 = FUN_0c689664(pcStack_54);
                  param_7 = (uint)pcStack_54 | 1;
                  param_8 = pcVar23;
                  param_9 = iVar4;
                }
                func_0x0c4c7d80(iVar4,uVar5,pcVar23 + 1);
              }
              param_10 = pcVar16[0x24];
              pcVar16 = *(code **)(*(int *)(param_3 + 0xc) + 0x80);
              pcVar24 = *(code **)(*(int *)(param_3 + 0xc) + 0x84);
              if (pcVar24 != (code *)0x0) {
                pcVar2 = pcVar24 + 4;
                do {
                  ExclusiveAccess(pcVar2);
                  bVar25 = (bool)hasExclusiveAccess(pcVar2);
                } while (!bVar25);
                *(int *)pcVar2 = *(int *)pcVar2 + 1;
              }
              if ((int)((uint)(byte)pcVar16[0x3c] << 0x1f) < 0) {
                pcVar12 = *(code **)(pcVar16 + 0x40);
                if (pcVar12 == (code *)0x0) goto code_r0x0c83901e;
                pcVar23 = pcVar12 + 1;
                if ((code *)0xffffffef < pcVar23) goto code_r0x0c839506;
code_r0x0c839496:
                if (pcVar23 < (code *)0xb) {
                  puVar22 = (undefined1 *)0x0;
                  puVar17[1] = 0;
                  puVar17[2] = 0;
                  param_21 = ((uint)pcVar23 & 0x7f) << 1;
                }
                else {
                  puVar22 = (undefined1 *)FUN_0c689664((uint)(pcVar12 + 0x11) & 0xfffffff0);
                  param_21 = (uint)(pcVar12 + 0x11) & 0xfffffff0 | 1;
                  param_22 = pcVar23;
                  param_23 = puVar22;
                }
                if (-1 < (int)(param_21 << 0x1f)) {
                  puVar22 = (undefined1 *)((int)&param_21 + 1);
                }
                *puVar22 = 0x5f;
                if ((int)((uint)(byte)pcVar16[0x3c] << 0x1f) < 0) {
                  pcVar16 = *(code **)(pcVar16 + 0x44);
                }
                else {
                  pcVar16 = pcVar16 + 0x3d;
                }
                func_0x0c4c7d80(puVar22 + 1,pcVar16,pcVar12);
                puVar22[(int)pcVar23] = 0;
              }
              else {
                pcVar12 = (code *)(uint)((byte)pcVar16[0x3c] >> 1);
                if (pcVar12 != (code *)0x0) {
                  pcVar23 = pcVar12 + 1;
                  goto code_r0x0c839496;
                }
code_r0x0c83901e:
                param_21 = 0;
                puVar17[1] = 0;
                puVar17[2] = 0;
              }
              puVar6 = (uint *)FUN_0c15cf50(puVar17,0);
              unaff_r6 = *puVar6;
              unaff_r8 = (code *)puVar6[2];
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              pcVar23 = (code *)&stack0xffffffe4;
              pcVar12 = unaff_r8;
              if ((int)(param_21 << 0x1f) < 0) {
                FUN_0c688864(param_23,param_21 & 0xfffffffe);
              }
              pcStack_54 = (code *)(unaff_r9 & 1);
              unaff_r11 = pcVar14;
              if ((unaff_r9 & 1) == 0) {
                *puVar17 = unaff_r9;
                puVar17[1] = (uint)pcVar9;
                puVar17[2] = (uint)pcVar14;
                pcVar12 = pcVar14;
              }
              else {
                bVar26 = (code *)0x9 < pcVar9;
                bVar25 = pcVar9 == (code *)0xa;
FUN_0c839678:
                if (bVar26 && !bVar25) {
                  pcVar16 = pcVar9;
                  param_3 = pcVar14;
                  if ((code *)0xffffffef < pcVar9) goto code_r0x0c839506;
                  puVar22 = (undefined1 *)FUN_0c689664((uint)(pcVar9 + 0x10) & 0xfffffff0);
                  param_21 = (uint)(pcVar9 + 0x10) & 0xfffffff0 | 1;
                  param_22 = pcVar9;
                  param_23 = puVar22;
                }
                else {
                  param_21 = CONCAT31(param_21._1_3_,(char)((int)pcVar9 << 1));
                  puVar22 = (undefined1 *)((int)&param_21 + 1);
                }
                pcVar12 = pcVar9 + 1;
                func_0x0c4c7d80(puVar22,pcVar14);
              }
              pcVar16 = (code *)(uStack_4 & 1);
              if ((uStack_4 & 1) == 0) {
                param_24 = uStack_4;
                param_25 = param_5;
                param_26 = param_6;
              }
              else {
                if (param_5 < (code *)0xb) {
                  param_24 = CONCAT31(param_24._1_3_,(char)((int)param_5 << 1));
                  pcVar2 = (code *)((int)&param_24 + 1);
                }
                else {
                  param_3 = param_5;
                  if ((code *)0xffffffef < param_5) goto code_r0x0c839506;
                  pcVar2 = (code *)FUN_0c689664((uint)(param_5 + 0x10) & 0xfffffff0);
                  param_24 = (uint)(param_5 + 0x10) & 0xfffffff0 | 1;
                  param_25 = param_5;
                  param_26 = pcVar2;
                }
                func_0x0c4c7d80(pcVar2,param_6,param_5 + 1);
              }
              iVar4 = param_9;
              pcVar2 = param_8;
              param_3 = (code *)(param_7 & 1);
              if ((param_7 & 1) == 0) {
                param_27 = param_7;
                param_28 = param_8;
                param_29 = param_9;
              }
              else {
                if (param_8 < (code *)0xb) {
                  param_27 = CONCAT31(param_27._1_3_,(char)((int)param_8 << 1));
                  iVar7 = (int)&param_27 + 1;
                }
                else {
                  pcVar12 = param_8;
                  if ((code *)0xffffffef < param_8) goto code_r0x0c839506;
                  pcVar12 = param_8 + 0x10;
                  iVar7 = FUN_0c689664((uint)pcVar12 & 0xfffffff0);
                  param_28 = pcVar2;
                  param_27 = (uint)pcVar12 & 0xfffffff0 | 1;
                  param_29 = iVar7;
                }
                func_0x0c4c7d80(iVar7,iVar4,pcVar2 + 1);
              }
              param_30 = param_10;
              FUN_0c835274(pcVar20,uStack_50,pcVar21,param_10,pcStack_38,pcStack_3c,puVar17,pcVar23)
              ;
              pcVar2 = (code *)(param_27 << 0x1f);
              if ((int)pcVar2 < 0) {
                FUN_0c688864(param_29,param_27 & 0xfffffffe);
                pcVar2 = extraout_r1_10;
              }
              uVar8 = param_24;
              if ((int)(param_24 << 0x1f) < 0) {
code_r0x0c839608:
                FUN_0c688864(param_26,uVar8 & 0xfffffffe);
                pcVar2 = extraout_r1_09;
              }
              if ((int)(param_21 << 0x1f) < 0) {
                FUN_0c688864(param_23,param_21 & 0xfffffffe);
                pcVar2 = extraout_r1_08;
              }
              *(undefined4 *)pcVar20 = 0x2cda8e78;
              if ((int)(unaff_r6 << 0x1f) < 0) {
                FUN_0c688864(unaff_r8,unaff_r6 & 0xfffffffe);
                pcVar2 = extraout_r1_06;
              }
              if (pcVar24 != (code *)0x0) {
                iVar4 = *(int *)(pcVar24 + 4);
                pcVar2 = (code *)(iVar4 + -1);
                *(code **)(pcVar24 + 4) = pcVar2;
                if (iVar4 == 0) {
                  (**(code **)(*(int *)pcVar24 + 8))(pcVar24);
                  FUN_0c15ca60(pcVar24);
                  pcVar2 = extraout_r1_14;
                }
                pcStack_54 = (code *)(unaff_r9 & 1);
                param_3 = (code *)(param_7 & 1);
                pcVar16 = (code *)(uStack_4 & 1);
              }
              if (param_3 != (code *)0x0) {
                FUN_0c688864(param_9,param_7 & 0xfffffffe);
                pcVar2 = extraout_r1_07;
              }
              if (pcVar16 != (code *)0x0) {
                FUN_0c688864(param_6,uStack_4 & 0xfffffffe);
                pcVar2 = extraout_r1_12;
              }
              if (pcStack_54 != (code *)0x0) {
                FUN_0c688864(unaff_r11,unaff_r9 & 0xfffffffe);
                pcVar2 = extraout_r1_00;
              }
              goto code_r0x0c8392b6;
            case (code *)0x2:
FUN_0c8397ea:
              param_11 = (uint)pcVar24 | 1;
              param_12 = pcVar21;
              param_13 = pcVar2;
code_r0x0c839586:
              pcVar12 = pcVar21 + 1;
              func_0x0c4c7d80(pcVar2,pcStack_54);
              if ((int)((uint)(byte)pcVar16[0xc] << 0x1f) < 0) goto code_r0x0c839596;
code_r0x0c8391a6:
              param_14 = *(uint *)(pcVar16 + 0xc);
              param_15 = *(uint *)(pcVar16 + 0x10);
              param_16 = *(int *)(pcVar16 + 0x14);
              pcVar12 = (code *)((uint)(byte)pcVar16[0x18] << 0x1f);
              if (-1 < (int)pcVar12) goto code_r0x0c8391bc;
code_r0x0c8395be:
              pcVar21 = *(code **)(pcVar16 + 0x1c);
              pcStack_54 = *(code **)(pcVar16 + 0x20);
              if ((code *)0xa < pcVar21) {
                if ((code *)0xffffffef < pcVar21) goto code_r0x0c839506;
                goto FUN_0c839834;
              }
              param_17 = CONCAT31(param_17._1_3_,(char)((int)pcVar21 << 1));
              iVar4 = (int)&param_17 + 1;
              break;
            case (code *)0x3:
              goto FUN_0c839678;
            case (code *)0x4:
            case (code *)0x5:
            case (code *)0x6:
            case (code *)0x7:
            case (code *)0x8:
            case (code *)0x9:
            case (code *)0xa:
              pcStack_38 = (code *)uVar8;
              param_23 = (undefined1 *)FUN_0c689664();
              param_22 = pcStack_3c;
              param_21 = (uint)pcStack_38 | 1;
              pcStack_38 = pcStack_3c;
              iVar4 = func_0x0c4c7d80(param_23,pcVar23);
              pcStack_38[iVar4] = (code)0x0;
              FUN_0c837d70(param_3,puVar17,pcVar21,pcVar20);
              uVar5 = extraout_r1_04;
              if ((int)(param_21 << 0x1f) < 0) {
                FUN_0c688864(param_23,param_21 & 0xfffffffe);
                uVar5 = extraout_r1_05;
              }
              piStack_2c = (int *)0x0;
              uVar27 = FUN_0c837ba0(param_3,uVar5,pcVar21,pcVar20,&piStack_2c);
              uVar5 = uStack_34;
              uStack_4c = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar8 = (uint)uVar27;
              uStack_48 = uVar8;
              FUN_0c7d63f8(uStack_34,uStack_4c,pcVar21,pcVar20);
              uVar27 = FUN_0c8380d8(param_3,uVar5,uVar8,uStack_4c);
              uStack_44 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uStack_40 = (undefined4)uVar27;
              uVar27 = FUN_0c7d62a8(uVar8,uStack_4c);
              uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
              if ((int)uVar27 != 0) {
                FUN_0c85475c(3,0x2cca2904,0x2cca28f8,199);
                uVar5 = extraout_r1_03;
              }
              uVar27 = FUN_0c7d6a38(uStack_34,uVar5,uStack_40,uStack_44,0x2cb4bfa4);
              pcStack_3c = (code *)((ulonglong)uVar27 >> 0x20);
              pcStack_38 = (code *)uVar27;
              iVar4 = FUN_0c7d62a8();
              if (iVar4 != 0) {
                FUN_0c85475c(3,0x2cca2930,0x2cca28f8,0xcc);
              }
              uVar5 = uStack_34;
              if ((int)((uint)(byte)*pcVar16 << 0x1f) < 0) {
                pcVar2 = *(code **)(pcVar16 + 8);
              }
              else {
                pcVar2 = pcVar16 + 1;
              }
              heartrate_measure_cb(uStack_34,pcVar2);
              pcVar12 = pcStack_38;
              uVar13 = extraout_r1;
              adjust_temp_by_spec(uVar5,extraout_r1,pcStack_38,pcStack_3c,0x2cca295c);
              iVar4 = FUN_0c81a740(*(undefined4 *)(param_3 + 0xc));
              if (iVar4 == 0) {
                pcVar20 = (code *)FUN_0c689664(0xa0);
                if (pcVar20 != (code *)0x0) {
                  pcVar23 = *(code **)(param_3 + 0xc);
                  pcVar15 = *(code **)(*(int *)pcVar23 + 0x28);
                  if (pcVar15 != pcVar24) goto FUN_0c839710;
                  iVar4 = *(int *)(pcVar23 + 100);
                  goto code_r0x0c839186;
                }
                FUN_0c8381c8(param_3,uStack_34,0,uStack_4c,uStack_48,uStack_4c,0,uVar13);
                pcVar2 = extraout_r1_13;
              }
              else {
                uVar27 = FUN_0c689664(0xa0);
                pcVar2 = (code *)((ulonglong)uVar27 >> 0x20);
                pcVar20 = (code *)uVar27;
                if (pcVar20 != (code *)0x0) {
                  pcVar21 = *(code **)(param_3 + 0xc);
                  if (*(code **)(*(int *)pcVar21 + 0x28) == pcVar24) {
                    iVar4 = *(int *)(pcVar21 + 100);
                  }
                  else {
                    iVar4 = (**(code **)(*(int *)pcVar21 + 0x28))(pcVar21);
                    pcVar21 = *(code **)(param_3 + 0xc);
                  }
                  uStack_50 = *(undefined4 *)(iVar4 + 0x14);
                  if ((int)((uint)(byte)*pcVar16 << 0x1f) < 0) {
                    pcVar23 = *(code **)(pcVar16 + 4);
                    pcVar24 = *(code **)(pcVar16 + 8);
                    if ((code *)0xa < pcVar23) {
                      if ((code *)0xffffffef < pcVar23) goto code_r0x0c839506;
                      pcVar2 = (code *)((uint)(pcVar23 + 0x10) & 0xfffffff0);
                      pcVar15 = pcVar2;
                      goto FUN_0c8397b0;
                    }
                    unaff_r9 = CONCAT31((int3)(unaff_r9 >> 8),(char)((int)pcVar23 << 1));
                    pcVar2 = (code *)&stack0xfffffff1;
                    pcVar9 = unaff_r10;
                    pcVar14 = unaff_r11;
                    goto code_r0x0c839704;
                  }
                  unaff_r9 = *(uint *)pcVar16;
                  pcVar9 = *(code **)(pcVar16 + 4);
                  pcVar14 = *(code **)(pcVar16 + 8);
                  goto code_r0x0c838fba;
                }
              }
              pcVar20 = (code *)0x0;
              goto code_r0x0c8392e2;
            case (code *)0xb:
FUN_0c839710:
              iVar4 = (*pcVar15)(pcVar23);
              pcVar23 = *(code **)(param_3 + 0xc);
code_r0x0c839186:
              uStack_50 = *(undefined4 *)(iVar4 + 0x14);
              if ((int)((uint)(byte)*pcVar16 << 0x1f) < 0) {
                pcVar21 = *(code **)(pcVar16 + 4);
                pcStack_54 = *(code **)(pcVar16 + 8);
                if ((code *)0xa < pcVar21) {
                  if ((code *)0xffffffef < pcVar21) goto code_r0x0c839506;
                  pcVar24 = (code *)((uint)(pcVar21 + 0x10) & 0xfffffff0);
                  pcVar2 = (code *)FUN_0c689664(pcVar24);
                  goto FUN_0c8397ea;
                }
                param_11 = CONCAT31(param_11._1_3_,(char)((int)pcVar21 << 1));
                pcVar2 = (code *)((int)&param_11 + 1);
                goto code_r0x0c839586;
              }
              param_11 = *(uint *)pcVar16;
              param_12 = *(code **)(pcVar16 + 4);
              pcVar12 = *(code **)(pcVar16 + 8);
              param_13 = pcVar12;
              if (-1 < (int)((uint)(byte)pcVar16[0xc] << 0x1f)) goto code_r0x0c8391a6;
code_r0x0c839596:
              uVar8 = *(uint *)(pcVar16 + 0x10);
              pcStack_54 = *(code **)(pcVar16 + 0x14);
              if (uVar8 < 0xb) {
                param_14 = CONCAT31(param_14._1_3_,(char)(uVar8 << 1));
                iVar4 = (int)&param_14 + 1;
              }
              else {
                if (0xffffffef < uVar8) goto code_r0x0c839506;
                uVar19 = uVar8 + 0x10 & 0xfffffff0;
                iVar4 = FUN_0c689664(uVar19);
                param_14 = uVar19 | 1;
                param_15 = uVar8;
                param_16 = iVar4;
              }
              func_0x0c4c7d80(iVar4,pcStack_54,uVar8 + 1);
              pcVar12 = (code *)((uint)(byte)pcVar16[0x18] << 0x1f);
              if ((int)pcVar12 < 0) goto code_r0x0c8395be;
code_r0x0c8391bc:
              param_17 = *(uint *)(pcVar16 + 0x18);
              param_18 = *(code **)(pcVar16 + 0x1c);
              param_19 = *(int *)(pcVar16 + 0x20);
              goto code_r0x0c8391ca;
            case (code *)0xc:
              pcVar16 = (code *)((int)param_3 >> 2);
              goto code_r0x0c839608;
            default:
              goto LAB_0c779530;
            }
            func_0x0c4c7d80(iVar4,pcStack_54,pcVar21 + 1);
code_r0x0c8391ca:
            param_20 = pcVar16[0x24];
            pcStack_54 = *(code **)(*(int *)(param_3 + 0xc) + 0x84);
            pcVar16 = *(code **)(*(int *)(param_3 + 0xc) + 0x80);
            if (pcStack_54 != (code *)0x0) {
              pcVar2 = pcStack_54 + 4;
              do {
                ExclusiveAccess(pcVar2);
                bVar25 = (bool)hasExclusiveAccess(pcVar2);
              } while (!bVar25);
              *(int *)pcVar2 = *(int *)pcVar2 + 1;
            }
            if ((int)((uint)(byte)pcVar16[0x3c] << 0x1f) < 0) {
              pcVar12 = *(code **)(pcVar16 + 0x40);
              if (pcVar12 == (code *)0x0) goto code_r0x0c839202;
              while (pcVar2 = pcVar12 + 1, (code *)0xffffffef < pcVar2) {
code_r0x0c839506:
                heapcheck();
              }
code_r0x0c83943e:
              if (pcVar2 < (code *)0xb) {
                puVar17[1] = 0;
                puVar17[2] = 0;
                puVar22 = (undefined1 *)0x0;
                param_21 = ((uint)pcVar2 & 0x7f) << 1;
              }
              else {
                puVar22 = (undefined1 *)FUN_0c689664((uint)(pcVar12 + 0x11) & 0xfffffff0);
                param_21 = (uint)(pcVar12 + 0x11) & 0xfffffff0 | 1;
                param_22 = pcVar2;
                param_23 = puVar22;
              }
              if (-1 < (int)(param_21 << 0x1f)) {
                puVar22 = (undefined1 *)((int)&param_21 + 1);
              }
              *puVar22 = 0x5f;
              if ((int)((uint)(byte)pcVar16[0x3c] << 0x1f) < 0) {
                pcVar21 = *(code **)(pcVar16 + 0x44);
              }
              else {
                pcVar21 = pcVar16 + 0x3d;
              }
              func_0x0c4c7d80(puVar22 + 1,pcVar21);
              puVar22[(int)pcVar2] = 0;
            }
            else {
              pcVar12 = (code *)(uint)((byte)pcVar16[0x3c] >> 1);
              if (pcVar12 != (code *)0x0) {
                pcVar2 = pcVar12 + 1;
                goto code_r0x0c83943e;
              }
code_r0x0c839202:
              param_21 = 0;
              puVar17[1] = 0;
              puVar17[2] = 0;
            }
            if ((int)((uint)(byte)pcVar16[0x30] << 0x1f) < 0) {
              uVar8 = *(uint *)(pcVar16 + 0x34);
              pcVar2 = *(code **)(pcVar16 + 0x38);
            }
            else {
              pcVar2 = pcVar16 + 0x31;
              uVar8 = (uint)((byte)pcVar16[0x30] >> 1);
            }
            puVar17 = (uint *)FUN_0c15cf50(puVar17,0,pcVar2,uVar8);
            uVar8 = *puVar17;
            uVar19 = puVar17[2];
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            if ((int)(param_21 << 0x1f) < 0) {
              FUN_0c688864(param_23,param_21 & 0xfffffffe);
            }
            FUN_0c835274(pcVar20,uStack_50,pcVar23,&param_11,pcStack_38,pcStack_3c,&param_11,
                         &stack0xfffffff0);
            if ((int)(uVar8 << 0x1f) < 0) {
              FUN_0c688864(uVar19,uVar8 & 0xfffffffe);
            }
            if ((pcStack_54 != (code *)0x0) &&
               (iVar4 = *(int *)(pcStack_54 + 4), *(int *)(pcStack_54 + 4) = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)(*(int *)pcStack_54 + 8))(pcStack_54);
              FUN_0c15ca60(pcStack_54);
            }
            if ((int)(param_17 << 0x1f) < 0) {
              FUN_0c688864(param_19,param_17 & 0xfffffffe);
            }
            if ((int)(param_14 << 0x1f) < 0) {
              FUN_0c688864(param_16,param_14 & 0xfffffffe);
            }
            if ((int)(param_11 << 0x1f) < 0) {
              FUN_0c688864(param_13,param_11 & 0xfffffffe);
            }
            FUN_0c8381c8(param_3,uStack_34,pcVar20,0,uStack_48,uStack_4c,0);
            pcVar2 = extraout_r1_01;
code_r0x0c8392b6:
            if (piStack_2c != (int *)0x0) {
              pcVar2 = pcVar20 + 4;
              piStack_2c[2] = *(int *)(pcVar20 + 0xc);
              piStack_2c[1] = (int)(pcVar20 + 8);
              **(int **)(pcVar20 + 0xc) = (int)(piStack_2c + 1);
              *(int **)(pcVar20 + 0xc) = piStack_2c + 1;
              if (*(code **)(*piStack_2c + 0x10) != (code *)&UNK_0c89d0e5) {
                (**(code **)(*piStack_2c + 0x10))(piStack_2c,pcVar2);
                pcVar2 = extraout_r1_11;
              }
            }
code_r0x0c8392e2:
            FUN_0c7d63f8(uStack_34,pcVar2,uStack_48,uStack_4c);
            FUN_0c7d63f8(uStack_34,extraout_r1_02,uStack_40,uStack_44);
            FUN_0c85a8c0(0x2cca2968);
            if (-1 < (int)(uStack_28 << 0x1f)) {
              return pcVar20;
            }
            FUN_0c688864(unaff_r5,uStack_28 & 0xfffffffe);
            return pcVar20;
          }
          if (puVar17 == (uint *)0x2) {
            iVar4 = *(int *)(pcVar2 + 8);
            goto joined_r0x0c779536;
          }
        }
        break;
      }
      if (puVar17 == (uint *)0x2) {
        if ((*(uint *)(pcVar16 + 0x20) & 0xc0) != 0x40) {
LAB_0c779530:
          uVar8 = 7;
          goto LAB_0c779486;
        }
        if ((pcVar16[0x26] == (code)0x2) || (pcVar16[0x26] == (code)0xef)) break;
        iVar4 = FUN_0c777f20(pcVar16,&uStack_48,pcVar20[1]);
        if (iVar4 != 0) {
          FUN_0c77807c();
          uVar8 = uStack_48 & 0xff;
          if (uVar8 != 0) goto LAB_0c779486;
          break;
        }
        uVar8 = uStack_48 & 0xff;
        if ((uVar8 == 0xee) || (uVar8 == 0)) break;
      }
      else {
LAB_0c779420:
        uVar8 = 10;
      }
LAB_0c779486:
      FUN_0c7785b4(pcVar16,uVar8);
      pcVar16 = (code *)status_init(param_3);
      return pcVar16;
    }
  }
LAB_0c77940c:
  pcVar16 = (code *)status_init(param_3);
  return pcVar16;
joined_r0x0c7795b0:
  if (iVar4 == 0) goto LAB_0c77940c;
  if (*(code **)(iVar4 + 8) == pcVar16) {
    FUN_0c778800();
    goto LAB_0c77940c;
  }
  iVar4 = *(int *)(iVar4 + -8);
  goto joined_r0x0c7795b0;
joined_r0x0c779536:
  if (iVar4 == 0) goto LAB_0c77940c;
  if (*(code **)(iVar4 + 8) == pcVar16) {
    FUN_0c778280(iVar4,pcVar20[1]);
    goto LAB_0c77940c;
  }
  iVar4 = *(int *)(iVar4 + -8);
  goto joined_r0x0c779536;
}


