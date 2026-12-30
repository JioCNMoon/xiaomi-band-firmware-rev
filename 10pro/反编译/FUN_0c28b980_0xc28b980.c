// FUN_0c28b980 @ 0xc28b980  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c34e6ac) overlaps instruction at (ram,0x0c34e6aa)
    */

code * FUN_0c28b980(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  longlong lVar1;
  code cVar2;
  uint *puVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint *puVar7;
  uint extraout_r1;
  undefined1 uVar8;
  undefined1 *puVar9;
  code *pcVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  code *pcVar18;
  code *pcVar19;
  short sVar20;
  short sVar21;
  uint unaff_r4;
  int *piVar22;
  undefined4 uVar23;
  code *unaff_r5;
  char cVar24;
  code *unaff_r6;
  code *pcVar25;
  int *unaff_r7;
  code *unaff_r8;
  code *pcVar26;
  int iVar27;
  int *piVar28;
  undefined4 *unaff_r10;
  byte bVar29;
  uint uVar30;
  code *in_r12;
  int iVar31;
  undefined *in_lr;
  char in_ZR;
  bool bVar32;
  int in_fpscr;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s14_02;
  undefined4 extraout_s14_03;
  undefined4 in_s14;
  undefined4 extraout_s14_04;
  undefined4 extraout_s14_05;
  undefined4 extraout_s14_06;
  undefined4 extraout_s14_07;
  undefined4 extraout_s14_08;
  undefined4 extraout_s14_09;
  undefined4 extraout_s14_10;
  undefined4 extraout_s14_11;
  undefined4 extraout_s14_12;
  undefined4 extraout_s14_13;
  undefined4 extraout_s14_14;
  undefined4 extraout_s14_15;
  undefined4 extraout_s14_16;
  undefined4 extraout_s14_17;
  undefined4 extraout_s14_18;
  undefined4 extraout_s14_19;
  undefined4 extraout_s14_20;
  undefined4 extraout_s14_21;
  undefined4 extraout_s14_22;
  undefined4 extraout_s14_23;
  undefined4 extraout_s15;
  undefined4 extraout_s15_00;
  undefined4 extraout_s15_01;
  undefined4 extraout_s15_02;
  undefined4 extraout_s15_03;
  undefined4 in_s15;
  undefined4 extraout_s15_04;
  undefined4 extraout_s15_05;
  undefined4 extraout_s15_06;
  undefined4 extraout_s15_07;
  undefined4 extraout_s15_08;
  undefined4 extraout_s15_09;
  undefined4 extraout_s15_10;
  undefined4 extraout_s15_11;
  undefined4 extraout_s15_12;
  undefined4 extraout_s15_13;
  undefined4 extraout_s15_14;
  undefined4 extraout_s15_15;
  undefined4 extraout_s15_16;
  undefined4 extraout_s15_17;
  undefined4 extraout_s15_18;
  undefined4 extraout_s15_19;
  undefined4 extraout_s15_20;
  undefined4 extraout_s15_21;
  undefined4 extraout_s15_22;
  undefined4 extraout_s15_23;
  float unaff_s16;
  undefined8 uVar33;
  uint uStack_10;
  int *piStack_c;
  
code_r0x0c28b980:
  param_3[1] = param_4;
  param_3[2] = param_4;
  param_3[3] = param_4;
  iVar17 = unaff_r7[0x13];
  if (in_ZR == '\0') {
    pcVar10 = unaff_r5 + *(int *)(iVar17 + 0x234);
    if (pcVar10 < *(code **)(iVar17 + 0x22c)) {
      iVar17 = unaff_r7[0x13];
      pcVar18 = *(code **)(*(int *)(iVar17 + 0x23c) + (int)pcVar10 * 4);
      *(code **)(unaff_r7[0x16] + 4) = pcVar18;
      if (*(char *)(iVar17 + 0x30) == '\0') {
        pcVar10 = *(code **)(*(int *)(iVar17 + 0x23c) + (int)pcVar10 * 4 + 4);
      }
      else if (*(int *)(iVar17 + 0x260) == 0) {
        if (-1 < *(int *)(iVar17 + 0x25c)) {
          pcVar18 = pcVar18 + *(int *)(iVar17 + 0x25c);
        }
        *(code **)(unaff_r7[0x16] + 4) = pcVar18;
        pcVar10 = *(code **)(*(int *)(iVar17 + 0x23c) + (int)pcVar10 * 4 + 4);
      }
      else if (pcVar18 == (code *)0x0) {
        pcVar10 = (code *)0x0;
      }
      else {
        pcVar10 = pcVar18 + *(int *)(*(int *)(iVar17 + 0x260) + (int)pcVar10 * 4);
      }
      iVar17 = unaff_r7[0x16];
      *(code **)(iVar17 + 8) = pcVar10;
      *(code **)(iVar17 + 0xc) = pcVar18;
LAB_0c28d276:
      unaff_r7[0xe] = unaff_r4;
LAB_0c28b258:
      if (pcVar18 < pcVar10) goto LAB_0c28b3ca;
LAB_0c28b25e:
      cVar24 = *(char *)(unaff_r7[0x17] + 8);
      if (unaff_r7[0xe] == 0) {
        if (cVar24 != '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b444;
          if (0 < unaff_r7[0x12]) {
            pcVar26 = (code *)0xe;
            unaff_r7[0x12] = unaff_r7[0xe];
            unaff_r7[0xd] = unaff_r7[0xe];
            goto LAB_0c28b294;
          }
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = unaff_r7[0xe];
          }
        }
        pcVar26 = (code *)0xe;
      }
      else {
        if (cVar24 != '\0') {
          if (unaff_r7[0x11] == 0) goto LAB_0c28b278;
          if (0 < unaff_r7[0x12]) goto LAB_0c28bcec;
          if (unaff_r7[0xd] != 0) {
            unaff_r7[0xd] = 0;
          }
        }
        pcVar26 = (code *)0xb;
      }
LAB_0c28b294:
      piVar22 = *(int **)(unaff_r7[0x17] + 4);
      if (piVar22 != (int *)0x0) goto LAB_0c28b300;
      iVar17 = unaff_r7[0x15];
      unaff_r7[0x15] = iVar17 + -1;
      if (iVar17 + -1 == 0) goto LAB_0c28ce62;
      unaff_r5 = (code *)0x0;
      switch(pcVar26) {
      case (code *)0x0:
      case (code *)0x2:
      case (code *)0x11:
        goto LAB_0c28b3b6;
      case (code *)0x1:
      case (code *)0x12:
        if ((cVar24 == '\0') && ((char)unaff_r7[0x24] != '\0')) goto LAB_0c28b3b6;
LAB_0c28b3a2:
        in_lr = (undefined *)0xc28b3ab;
        FUN_0c28a44c(unaff_r7[0x17]);
        in_s14 = extraout_s14;
        in_s15 = extraout_s15;
        if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
        goto LAB_0c28b3b6;
      case (code *)0x3:
      case (code *)0x17:
        if ((cVar24 != '\0') || ((char)unaff_r7[0x24] == '\0')) goto LAB_0c28b3a2;
        goto LAB_0c28b3b6;
      case (code *)0x4:
        piVar22 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar22)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if (piVar22 == (int *)unaff_r10[3]) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
            iVar17 = 0;
          }
          else {
            iVar17 = *piVar22;
            if ((char)piVar22[1] == '\x01') {
              iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar22[1] == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar17 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 == '\0') {
          iVar17 = unaff_r10[3];
          if (iVar17 == unaff_r10[2]) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar17 + -8;
            if (*(char *)(iVar17 + -4) == '\x01') {
              iVar6 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar17 + -8);
              if (*(char *)(iVar17 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar17 = unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar6 + iVar17;
          if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
          in_lr = &UNK_0c28bef1;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],iVar6 + iVar17,unaff_r7 + 0xfb5);
          iVar17 = unaff_r10[2];
          in_s14 = extraout_s14_09;
          in_s15 = extraout_s15_09;
          break;
        }
        goto LAB_0c28c77c;
      case (code *)0x5:
        iVar17 = unaff_r10[2];
        iVar6 = unaff_r10[3] - iVar17;
        uVar13 = iVar6 >> 3;
        if (unaff_r10[3] != iVar17) {
          iVar27 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          uVar4 = 0;
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar12 = iVar6 >> 3;
            if (uVar4 < uVar12) {
              cVar24 = *(char *)(iVar17 + uVar4 * 8 + 4);
              iVar6 = *(int *)(iVar17 + uVar4 * 8);
              if (cVar24 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                iVar6 = 0;
              }
              else {
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar12 = unaff_r10[3] - iVar17 >> 3;
                iVar6 = 0;
              }
            }
            iVar27 = iVar27 + iVar6;
            uVar30 = uVar4 + 1;
            unaff_r7[0xfb5] = iVar27;
            if (uVar30 < uVar12) {
              iVar6 = *(int *)(iVar17 + uVar30 * 8);
              cVar24 = *(char *)(iVar17 + uVar30 * 8 + 4);
              if (cVar24 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x82;
              }
              iVar6 = 0;
            }
            unaff_r8 = unaff_r8 + iVar6;
            uVar4 = uVar4 + 2;
            unaff_r7[0xfb6] = (int)unaff_r8;
            in_lr = &UNK_0c28be23;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar27,unaff_r8);
            in_s14 = extraout_s14_08;
            in_s15 = extraout_s15_08;
            if (uVar13 <= uVar4) break;
            iVar17 = unaff_r10[2];
            iVar6 = unaff_r10[3] - iVar17;
          }
          goto LAB_0c28b3b6;
        }
        break;
      case (code *)0x6:
      case (code *)0x7:
        goto code_r0x0c28bc2e;
      case (code *)0x8:
      case (code *)0x18:
        iVar17 = unaff_r10[2];
        uVar4 = unaff_r10[3] - iVar17;
        uVar13 = (int)uVar4 >> 3;
        if (uVar4 < 0x29) {
          uVar12 = 0;
          goto LAB_0c28ceec;
        }
        unaff_r6 = (code *)unaff_r7[0xfb5];
        pcVar10 = (code *)unaff_r7[0xfb6];
        uVar12 = 5;
        unaff_r8 = unaff_r6;
        goto LAB_0c28bb2e;
      case (code *)0x9:
        if (cVar24 == '\0') goto LAB_0c28b3b6;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          in_lr = &UNK_0c28d811;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          in_s14 = extraout_s14_21;
          in_s15 = extraout_s15_21;
          if ((char)unaff_r7[4000] != '\0') {
            in_lr = &UNK_0c28da1f;
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
            in_s14 = extraout_s14_22;
            in_s15 = extraout_s15_22;
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        iVar17 = unaff_r10[2];
        break;
      case (code *)0xa:
      case (code *)0x1d:
        if (0x10 < unaff_r7[0xe]) goto LAB_0c28ce62;
        unaff_r4 = unaff_r7[0xe] + 1;
        if (unaff_r4 < 0x11) {
          unaff_r7[0x16] = unaff_r7[9] + unaff_r4 * 0x10;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          unaff_r7[0x16] = unaff_r7[9];
        }
        iVar17 = unaff_r10[3];
        if (iVar17 == unaff_r10[2]) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
            cVar24 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        else if (*(char *)(iVar17 + -4) == '\x02') {
          unaff_r10[3] = iVar17 + -8;
          unaff_r5 = *(code **)(iVar17 + -8);
          cVar24 = *(char *)(unaff_r7[0x17] + 8);
        }
        else {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa0;
            cVar24 = *(char *)(unaff_r7[0x17] + 8);
          }
        }
        if ((cVar24 != '\0') && (*(int *)(unaff_r7[0x13] + 0x264) != 0)) {
          in_lr = (undefined *)0xc28b96f;
          puVar11 = (undefined4 *)FUN_0c27e0e8(unaff_r5);
          in_s14 = extraout_s14_03;
          in_s15 = extraout_s15_03;
          if (puVar11 == (undefined4 *)0x0) {
            unaff_r5 = (code *)0xffffffff;
          }
          else {
            unaff_r5 = (code *)*puVar11;
          }
        }
        param_4 = 0;
        param_3 = (undefined4 *)unaff_r7[0x16];
        in_ZR = pcVar26 == (code *)0x1d;
        *param_3 = 0;
        goto code_r0x0c28b980;
      case (code *)0xb:
        if (unaff_r7[0xe] < 1) {
LAB_0c28ce62:
          unaff_r5 = (code *)0x12;
          goto LAB_0c28b4b2;
        }
        iVar17 = unaff_r7[0xe] + -1;
        unaff_r7[0xe] = iVar17;
        if (iVar17 < 0x11) {
          iVar17 = unaff_r7[9] + iVar17 * 0x10;
          unaff_r7[0x16] = iVar17;
        }
        else {
          *(undefined4 *)(unaff_r7[0x17] + 4) = 0x82;
          iVar17 = unaff_r7[9];
          unaff_r7[0x16] = iVar17;
        }
        pcVar10 = *(code **)(iVar17 + 8);
        pcVar18 = *(code **)(iVar17 + 0xc);
        goto LAB_0c28b258;
      case (code *)0xc:
        pcVar25 = (code *)unaff_r7[0x16];
        pcVar5 = *(code **)(pcVar25 + 0xc);
        if (pcVar10 <= pcVar5) {
          piVar22 = *(int **)pcVar25;
          if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto code_r0x0c28d0d6;
          }
          else {
            *piVar22 = 0x55;
            if (*(char *)(unaff_r7[0x17] + 9) == '\0') {
              cVar24 = *(char *)(unaff_r7[0x17] + 8);
code_r0x0c28d0d6:
              if ((cVar24 != '\0') && (0 < unaff_r7[0x12])) {
code_r0x0c28d0e4:
                iVar17 = unaff_r10[2];
                unaff_r7[0x12] = 0;
                break;
              }
            }
          }
          goto LAB_0c28b3b6;
        }
        pcVar18 = pcVar5 + 1;
        *(code **)(pcVar25 + 0xc) = pcVar18;
        pcVar10 = (code *)(uint)(byte)*pcVar5;
        if (pcVar10 == (code *)0x23) {
          in_lr = &UNK_0c28d7eb;
          FUN_0c28a20c();
          iVar17 = unaff_r10[2];
          in_s14 = extraout_s14_20;
          in_s15 = extraout_s15_20;
          break;
        }
        if ((code *)0x23 < pcVar10) {
          if ((pcVar10 != (code *)0x24) && (pcVar10 != (code *)0x25)) goto LAB_0c28b3b6;
code_r0x0c28d29e:
          in_lr = &UNK_0c28d2b7;
          FUN_0c28a20c();
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
          in_s14 = extraout_s14_19;
          in_s15 = extraout_s15_19;
          goto LAB_0c28b258;
        }
        pcVar5 = (code *)((uint)(pcVar10 + -8) & 0xff);
        if (pcVar5 < (code *)0x1b) {
          pcVar25 = (code *)0x1820821;
          if ((1 << (int)pcVar5 & 0x1820821U) != 0) goto LAB_0c28b3b6;
          if (pcVar5 == (code *)0x1a) goto code_r0x0c28d29e;
        }
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') goto LAB_0c28b3b6;
        pcVar19 = pcVar18;
        if (*(char *)(unaff_r7[0x17] + 8) != '\0') {
          if (unaff_r7[0x12] < 1) {
            pcVar14 = pcVar10 + -1;
            pcVar5 = (code *)&UNK_0c28de98;
            switch(pcVar14) {
            case (code *)0x0:
            case (code *)0x1:
              goto FUN_0c34e142;
            case (code *)0x2:
              goto FUN_0c34e11a;
            case (code *)0x3:
              goto FUN_0c34e380;
            case (code *)0x4:
              goto FUN_0c34e364;
            case (code *)0x5:
              if (pcVar25 == pcVar18) {
                uRam20107174 = 0x98;
              }
              return pcVar25;
            case (code *)0x6:
              FUN_0c130d20(3,0x2cb6e3f4,0x2cd0b248);
              return (code *)0xfffffff4;
            case (code *)0x7:
            case (code *)0xc:
            case (code *)0x12:
            case (code *)0x18:
            case (code *)0x1e:
            case (code *)0x1f:
              goto FUN_0c34b3b6;
            case (code *)0x8:
              goto FUN_0c34e0dc;
            case (code *)0x9:
              goto FUN_0c34e0ca;
            case (code *)0xa:
              goto FUN_0c34e4c8;
            case (code *)0xb:
              goto FUN_0c34e08e;
            case (code *)0xd:
              goto FUN_0c34e6ac;
            case (code *)0xe:
              goto FUN_0c34e696;
            case (code *)0xf:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              return pcVar25;
            case (code *)0x10:
              (*pcVar18)();
              pcVar10 = (code *)(*pcRam00000000)(1);
              if (pcRam20107120 != (code *)0x0) {
                pcVar10 = (code *)(*pcRam20107120)(3);
                return pcVar10;
              }
              sVar20 = 3;
              do {
                *(undefined1 *)((int)unaff_r7 + 7) = 0;
                bVar29 = *(byte *)((int)unaff_r7 + 7);
                while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                  *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                  bVar29 = *(byte *)((int)unaff_r7 + 7);
                }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                sVar20 = sVar20 + -1;
              } while (sVar20 != 0);
              return pcVar10;
            case (code *)0x11:
              goto FUN_0c34ea70;
            case (code *)0x13:
              goto FUN_0c34ea4a;
            case (code *)0x14:
              goto FUN_0c34eb68;
            case (code *)0x15:
              goto FUN_0c34e0f4;
            case (code *)0x16:
              goto FUN_0c34e578;
            case (code *)0x17:
              goto FUN_0c34e54e;
            case (code *)0x19:
              goto FUN_0c34e540;
            case (code *)0x1a:
              goto FUN_0c34e524;
            case (code *)0x1b:
              goto FUN_0c34e5fc;
            case (code *)0x1c:
              goto FUN_0c34e5ca;
            case (code *)0x1d:
              goto breakdancing;
            case (code *)0x20:
              coprocessor_movefromRt(8,5,4,in_cr13,in_cr5);
              if (pcVar18 != (code *)0x0) {
                FUN_0c34dae0(pcVar10,&UNK_0c28de98,pcVar10 + -0x61);
              }
              pcVar10 = (code *)FUN_0c34d4c8(pcVar10);
              return pcVar10;
            default:
              goto LAB_0c28b3b6;
            }
          }
          if (pcVar10 != (code *)0x11) goto code_r0x0c28d0e4;
          if (unaff_r7[3] < 1) {
            unaff_r7[0x12] = unaff_r7[0x12] + -1;
            in_lr = &UNK_0c28de71;
            FUN_0c286e5c();
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
            pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
            in_s14 = extraout_s14_23;
            in_s15 = extraout_s15_23;
          }
          else {
            unaff_r7[3] = unaff_r7[3] + -1;
            pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          }
          goto LAB_0c28b258;
        }
        pcVar10 = pcVar10 + -1;
        pcVar14 = (code *)&UNK_0c28df2c;
        switch(pcVar10) {
        case (code *)0x0:
        case (code *)0x1:
        case (code *)0x5:
        case (code *)0x6:
        case (code *)0x7:
        case (code *)0xc:
        case (code *)0x12:
        case (code *)0x18:
FUN_0c34b3b6:
          if (in_fpscr < 0) {
            unaff_s16 = 400.0;
            iVar17 = 5;
          }
          else if ((int)((uint)(unaff_s16 < 800.1) << 0x1f) < 0) {
            unaff_s16 = 800.0;
            iVar17 = 6;
          }
          else {
            if (-1 < (int)((uint)(unaff_s16 < 1600.1) << 0x1f)) {
              bVar29 = 5;
              goto code_r0x0c34b2da;
            }
            unaff_s16 = 1600.0;
            iVar17 = 7;
          }
          bVar29 = *(byte *)(iVar17 * 8 + 0x2cd0b120);
code_r0x0c34b2da:
          iVar17 = (int)unaff_r7 + 7;
          bRam000001e4 = bVar29 | bRam000001e4 & 0xf0;
          *(byte *)((int)unaff_r7 + 7) = bRam000001e4;
          FUN_0c349adc(0,0x21,iVar17,1);
          iRam00000050 = (uint)(0.0 < 1e+06 / unaff_s16) * (int)(1e+06 / unaff_s16);
          *(int *)pcVar10 = iRam00000050;
          *(undefined1 *)((int)unaff_r7 + 7) = 4;
          FUN_0c349adc(0,2,iVar17,1);
          FUN_0c135d0c(10);
          cVar24 = -1;
          do {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 7) << 0x1d)) {
              return (code *)0x0;
            }
            FUN_0c349b78(0,2,iVar17,1);
            cVar24 = cVar24 + -1;
          } while (cVar24 != '\0');
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          return (code *)0x0;
        case (code *)0x2:
          goto FUN_0c34e11a;
        case (code *)0x3:
FUN_0c34e380:
          pcVar10 = (code *)FUN_0c350400(0x201070f8,0);
          return pcVar10;
        case (code *)0x4:
FUN_0c34e364:
          return pcVar25;
        case (code *)0x8:
FUN_0c34e0dc:
          pcVar25 = (code *)&UNK_0c34e370;
          break;
        case (code *)0x9:
          break;
        case (code *)0xa:
FUN_0c34e4c8:
          if (*(code **)pcVar18 != (code *)0x0) {
            (**(code **)pcVar18)();
          }
          uRam20107162 = 0;
          *unaff_r6 = (code)0x1;
          uRam20107161 = 0;
          uRam20107160 = 0;
          pcVar10 = (code *)FUN_0c35047c();
          *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4);
          return pcVar10;
        case (code *)0xb:
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
          UNK_0c28df38 = SUB41(pcVar25,0);
FUN_0c34e08e:
          *(ulonglong *)(pcVar10 + 0x28) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar10 + 0x60) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar10 + 0x98) = CONCAT44(in_s15,in_s14);
          *(ulonglong *)(pcVar10 + 0xd0) = CONCAT44(in_s15,in_s14);
          *(int *)(pcVar10 + 0x140) = 0;
          *(int *)(pcVar10 + 0xc) = 0x2cd0b258;
          *(int *)(pcVar10 + 0x44) = 0x2cd0b258;
          *(int *)(pcVar10 + 0x7c) = 0x2cd0b258;
          *(int *)(pcVar10 + 0xb4) = 0x2cd0b258;
          pcVar10[0x34] = (code)0x0;
          pcVar10[0x6c] = SUB41(pcVar25,0);
          *(int *)(pcVar10 + 0x30) = 10000;
          *(int *)(pcVar10 + 0x68) = 10000;
          *(int *)(pcVar10 + 0xa0) = 10000;
          *(int *)(pcVar10 + 0xd8) = 10000;
          break;
        case (code *)0xd:
FUN_0c34e6ac:
          pcVar25 = pcVar5;
FUN_0c34e696:
          *(char *)(unaff_r7 + 2) = (char)pcVar25;
          pcVar18 = *(code **)pcVar18;
          *(char *)((int)unaff_r7 + 9) = (char)in_lr;
          *(char *)((int)unaff_r7 + 10) = (char)unaff_r6;
          *(char *)((int)unaff_r7 + 0xb) = (char)in_r12;
          *(char *)((int)unaff_r7 + 0xd) = (char)pcVar14;
          (*pcVar18)(unaff_r7 + 2,7);
          if (pcRam20107120 == (code *)0x0) {
            sVar20 = 4;
            do {
              *(undefined1 *)((int)unaff_r7 + 6) = 0;
              bVar29 = *(byte *)((int)unaff_r7 + 6);
              while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 6) = *(char *)((int)unaff_r7 + 6) + '\x01';
                bVar29 = *(byte *)((int)unaff_r7 + 6);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam20107120)(4);
          }
          pcVar10 = (code *)(*pcRam00000000)(1);
          if (pcRam20107120 == (code *)0x0) {
            sVar20 = 3;
            do {
              *(undefined1 *)((int)unaff_r7 + 7) = 0;
              bVar29 = *(byte *)((int)unaff_r7 + 7);
              while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                *(char *)((int)unaff_r7 + 7) = *(char *)((int)unaff_r7 + 7) + '\x01';
                bVar29 = *(byte *)((int)unaff_r7 + 7);
              }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
            return pcVar10;
          }
          pcVar10 = (code *)(*pcRam20107120)(3);
          return pcVar10;
        case (code *)0xe:
          goto FUN_0c34e696;
        case (code *)0xf:
        case (code *)0x10:
          pcVar26 = (code *)LZCOUNT(unaff_r7);
          pcVar18 = (code *)0x0;
          goto code_r0x0c34e5f2;
        case (code *)0x11:
          goto FUN_0c34ea70;
        case (code *)0x13:
          goto FUN_0c34ea4a;
        case (code *)0x14:
FUN_0c34eb68:
          if (pcRam2010710c != (code *)0x0) {
            if (((uint)bRam200cc44c & 1 << sRam20107125) != 0) {
              bRam200cc44c = bRam200cc44c & ~(byte)(1 << sRam20107125);
              baseball();
            }
            pcVar25 = (code *)(*pcRam2010710c)(pcVar25,pcVar5);
          }
          return pcVar25;
        case (code *)0x15:
          goto FUN_0c34e0f4;
        case (code *)0x16:
          goto FUN_0c34e578;
        case (code *)0x17:
          goto FUN_0c34e54e;
        case (code *)0x19:
          goto FUN_0c34e540;
        case (code *)0x1a:
FUN_0c34e524:
          cVar2 = SUB41(pcVar14,0);
          uVar33 = FUN_0c83f708();
          pcVar5 = (code *)((ulonglong)uVar33 >> 0x20);
          *(short *)((int)uVar33 + 0x3c) = (short)unaff_r7;
          unaff_r7 = (int *)((int)uVar33 * 0x40000000);
          *(char *)(unaff_r7 + 1) = (char)pcVar10;
          uRam00000015 = 0x10;
          pcVar10[5] = cVar2;
          pcVar10[5] = SUB81((ulonglong)uVar33 >> 0x20,0);
          pcVar10[5] = (code)0x10;
          pcVar25 = (code *)0x10;
FUN_0c34e540:
          pcVar14 = (code *)&stack0x000002a8;
          pcVar25[5] = SUB41(pcVar10,0);
          pcVar25 = (code *)0x10;
          piStack_c = unaff_r7;
FUN_0c34e54e:
          if (pcVar25 == (code *)0x0) {
            unaff_r6 = (code *)0x0;
FUN_0c34e5ca:
          }
          else {
            if (pcVar5 != (code *)0x0) {
              if (pcVar14 == (code *)0x0) {
                pcVar26 = pcVar25 + 2;
                pcVar18 = pcVar25 + (int)pcVar5 * 4;
                unaff_r6 = (code *)0x0;
                goto code_r0x0c34e5e6;
              }
              unaff_r6 = (code *)0x0;
              unaff_r8 = pcVar25 + 2;
              unaff_r5 = pcVar25 + (int)pcVar5 * 4;
              pcVar10 = pcVar25;
              goto code_r0x0c34e56c;
            }
            unaff_r6 = (code *)0x0;
          }
          goto code_r0x0c34e592;
        case (code *)0x1b:
FUN_0c34e5fc:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (code *)0x1c:
          goto FUN_0c34e5ca;
        case (code *)0x1d:
breakdancing:
          piStack_c = piVar22;
          if (pcVar25 != (code *)0x0) {
            piVar22 = *(int **)(*(int *)(pcVar25 + 0x140) + 0x18);
            (**(code **)(*piVar22 + 4))(piVar22,*(undefined1 *)(*(int *)(pcVar25 + 0x140) + 4),2,6);
            *(undefined4 *)(pcVar25 + 0x1a5a) = 0;
            shuffle_ball();
            FUN_0c3513f4();
            pcVar10 = (code *)FUN_0c34d4c8(pcVar25);
            if ((pcVar25[0x1a60] != (code)0x0) &&
               (pcVar10 = (code *)FUN_0c130d20(6,0x2cb6e3b8), pcVar25[0x1a60] != (code)0x0)) {
              pcVar10 = (code *)FUN_0c34dae0(pcVar25);
              return pcVar10;
            }
            return pcVar10;
          }
          FUN_0c124180(0x2cb6dfdc,0x6c5);
          uVar13 = extraout_r1;
          do {
            bVar29 = (byte)pcVar25;
            uStack_10 = (uint)pcVar25 & 0xff;
            while (bVar29 < 9) {
              bVar29 = (char)uStack_10 + 1;
              uStack_10 = (uint)bVar29;
            }
            uVar13 = uVar13 - 1 & 0xffff;
          } while (uVar13 != 0);
          (*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 3;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam00000000)(3);
          }
          (*pcRam00000000)(0);
          piStack_c = (int *)CONCAT31(piStack_c._1_3_,0xf1);
          (**(code **)pcVar26)(&piStack_c,1);
          (*pcRam20107118)(unaff_r6,unaff_r8);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 4;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
          }
          else {
            (*pcRam00000000)(4);
          }
          pcVar10 = (code *)(*pcRam00000000)(1);
          if (pcRam00000000 == (code *)0x0) {
            sVar20 = 3;
            do {
              bVar29 = 0;
              do {
                bVar29 = bVar29 + 1;
              } while (bVar29 < 9);
              sVar20 = sVar20 + -1;
            } while (sVar20 != 0);
            return pcVar10;
          }
          pcVar10 = (code *)(*pcRam00000000)(3);
          return pcVar10;
        default:
          goto LAB_0c28b3b6;
        }
FUN_0c34e0ca:
        *(code **)(pcVar10 + 0x24) = pcVar10;
        *(code **)(pcVar10 + 0x5c) = pcVar10;
        *(code **)(pcVar10 + 0x94) = pcVar10;
        *(code **)(pcVar10 + 0xcc) = pcVar10;
        pcVar10[0xdc] = SUB41(pcVar26,0);
        pcVar10[0xa4] = SUB41(unaff_r10,0);
        indoor_skating(pcVar25);
        iVar17 = FUN_0c351d24();
        if (iVar17 == 0) {
          pcVar19 = *(code **)(pcVar10 + 0x140);
          pcVar25 = *(code **)(pcVar19 + 0x18);
          pcVar14 = (code *)0x0;
FUN_0c34e0f4:
          pcVar18 = pcVar10;
          (**(code **)(*(int *)pcVar25 + 8))(pcVar25,pcVar19[8],pcVar14);
          puVar11 = *(undefined4 **)(*(int *)(pcVar18 + 0x140) + 0x18);
          pcVar25 = (code *)(**(code **)*puVar11)
                                      (puVar11,*(undefined1 *)(*(int *)(pcVar18 + 0x140) + 4));
          pcVar10 = pcVar18;
          if ((int)pcVar25 < 0) {
            FUN_0c130d20(pcVar26,0x2cb6e43c,0x2cd0b248,pcVar25);
          }
          else {
            pcVar25 = *(code **)(*(int *)(pcVar18 + 0x140) + 0x18);
            pcVar5 = (code *)(uint)*(byte *)(*(int *)(pcVar18 + 0x140) + 4);
FUN_0c34e11a:
            unaff_r5 = (code *)0x0;
            iVar17 = (**(code **)(*(int *)pcVar25 + 0x14))(pcVar25,pcVar5,&UNK_0c40d9b9,pcVar18);
            if (iVar17 == 0) {
              FUN_0c130d20(pcVar26,0x2cb6e460,0x2cd0b248,0xfffffffb);
              pcVar25 = (code *)0xfffffffb;
            }
            else {
              piVar22 = *(int **)(*(int *)(pcVar10 + 0x140) + 0x18);
              pcVar25 = (code *)(**(code **)(*piVar22 + 4))
                                          (piVar22,*(undefined1 *)(*(int *)(pcVar10 + 0x140) + 4));
              if ((int)pcVar25 < 0) {
                FUN_0c130d20(pcVar26,0x2cb6e47c,0x2cd0b248,pcVar25);
              }
              else {
                unaff_r8 = (code *)((int)unaff_r8 << 2);
                pcVar26 = pcVar10;
FUN_0c34e142:
                while( true ) {
                  pcVar25 = (code *)FUN_0c0e9c78(pcVar26,unaff_r8 + (int)unaff_r5);
                  if ((int)pcVar25 < 0) break;
                  unaff_r5 = unaff_r5 + 1;
                  pcVar26 = pcVar26 + 0x38;
                  if (unaff_r5 == (code *)0x4) {
                    FUN_0c130d20(6,0x2cb6e4d0);
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                    return pcVar25;
                  }
                }
                FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + (int)unaff_r5);
                if (((uint)unaff_r5 & 0xff) != 0) {
                  uVar13 = ((uint)unaff_r5 & 0xff) - 1;
                  pcVar26 = pcVar10 + (uVar13 & 0xff) * 0x38;
                  pcVar18 = unaff_r8 + (uVar13 & 0xff);
                  do {
                    FUN_0c0e9cfc(pcVar26,pcVar18);
                    bVar32 = pcVar18 != unaff_r8;
                    pcVar26 = pcVar26 + -0x38;
                    pcVar18 = pcVar18 + -1;
                  } while (bVar32);
                }
              }
              (**(code **)(**(int **)(*(int *)(pcVar10 + 0x140) + 0x18) + 0x18))
                        (*(int **)(*(int *)(pcVar10 + 0x140) + 0x18),&UNK_0c40d9b9);
            }
          }
        }
        else {
          pcVar25 = (code *)-iVar17;
          FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,pcVar25);
        }
        aod_alarm_cb(pcVar10);
        return pcVar25;
      case (code *)0xd:
        iVar17 = unaff_r10[2];
        if (cVar24 != '\0') {
          iVar6 = unaff_r10[3];
          piVar22 = *(int **)(unaff_r7[0x13] + 0x24);
          if (iVar6 == iVar17) {
            piVar28 = (int *)unaff_r10[1];
            if ((piVar28 != (int *)0x0) && (*piVar28 == 0)) {
              *piVar28 = 0xa1;
            }
            iVar17 = 0;
          }
          else {
            unaff_r10[3] = iVar6 + -8;
            if (*(char *)(iVar6 + -4) == '\x01') {
              iVar17 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar17 = *(int *)(iVar6 + -8);
              if (*(char *)(iVar6 + -4) == '\x02') {
                iVar17 = iVar17 << 0x10;
              }
            }
          }
          *piVar22 = iVar17;
          *(undefined4 *)(*(int *)(unaff_r7[0x13] + 0x24) + 4) = 0;
          iVar17 = unaff_r10[3];
          if (iVar17 == unaff_r10[2]) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar17 + -8;
            if (*(char *)(iVar17 + -4) == '\x01') {
              iVar6 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar17 + -8);
              if (*(char *)(iVar17 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar17 = unaff_r7[0x13];
          piVar22 = *(int **)(iVar17 + 0x20);
          *(undefined1 *)((int)unaff_r7 + 99) = 1;
          *piVar22 = *piVar22 + iVar6;
          if (*(char *)(iVar17 + 0x2f) != '\0') goto LAB_0c28c77c;
          if (unaff_r7[0x11] == 0) goto LAB_0c28b3b6;
          unaff_r7[0xfb5] = unaff_r7[0xfb5] + iVar6;
          iVar17 = unaff_r10[2];
        }
        break;
      case (code *)0xe:
        if ((cVar24 != '\0') && (unaff_r7[0x11] == 0)) {
          in_lr = &UNK_0c28c0e5;
          FUN_0c289f8c(unaff_r7 + 0x428,unaff_r7[0xfb5],unaff_r7[0xfb6],unaff_r7 + 0xfb5);
          unaff_r7[0x24] = 0;
          unaff_r7[0x25] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x91) = 1;
          unaff_r7[0x26] = 0;
          unaff_r7[0x27] = 0;
          unaff_r7[0x23] = unaff_r7[10];
          unaff_r7[0x3e] = 0;
          unaff_r7[0x36] = 0;
          iVar17 = unaff_r7[0xe];
          unaff_r7[0x28] = 0;
          unaff_r7[0x29] = 0;
          if (0 < iVar17) {
            iVar27 = unaff_r7[9] + (iVar17 + -1) * 0x10;
            iVar31 = unaff_r7[0x17];
            iVar6 = iVar17 + -1;
            iVar17 = iVar17 + -2;
            do {
              if (iVar6 < 0x11) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (iVar6 == 0) goto code_r0x0c28c14c;
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                if (*(int *)(iVar31 + 4) == 0) {
                  *(undefined4 *)(iVar31 + 4) = 0x82;
                }
              }
              iVar27 = iVar27 + -0x10;
              iVar6 = iVar17;
              iVar17 = iVar17 + -1;
            } while( true );
          }
          goto code_r0x0c28c150;
        }
        piVar22 = (int *)unaff_r10[2];
        if ((((int)unaff_r10[3] - (int)piVar22 & 0xffffffdfU) == 8) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar22) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
            iVar17 = 0;
          }
          else {
            iVar17 = *piVar22;
            if ((char)piVar22[1] == '\x01') {
              iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar22[1] == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar17 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        if ((char)unaff_r7[0xf8c] != '\0') {
          *(undefined1 *)((int)unaff_r7 + 0x3e31) = 1;
          FUN_0c289c1c(unaff_r7 + 0x428,unaff_r7[0xf9e],unaff_r7[3999]);
          if ((char)unaff_r7[4000] != '\0') {
            FUN_0c2868f8(unaff_r7 + 0x428,unaff_r7 + 0x42a,unaff_r7 + 0xf96,unaff_r7[0xf98]);
          }
          *(undefined1 *)((int)unaff_r7 + 0x3e33) = 1;
          *(undefined2 *)(unaff_r7 + 0xf8c) = 0;
          *(undefined1 *)(unaff_r7 + 4000) = 0;
        }
        if (*(short *)(unaff_r7[0x17] + 8) != 0) goto LAB_0c28c77c;
        iVar6 = unaff_r10[2];
        iVar17 = unaff_r10[3];
        if ((uint)(iVar17 - iVar6) < 9) goto LAB_0c28c77c;
        if (unaff_r7[5] != 0) goto LAB_0c28c77a;
        if (iVar17 == iVar6) {
          piVar22 = (int *)unaff_r10[1];
          if (piVar22 == (int *)0x0) {
            iVar27 = unaff_r7[5];
code_r0x0c28e1dc:
            iVar31 = iVar17;
            if (piVar22 != (int *)0x0) goto code_r0x0c28e1de;
          }
          else {
            if (*piVar22 == 0) {
              *piVar22 = 0xa1;
code_r0x0c28db4c:
              iVar27 = 0;
              iVar6 = unaff_r10[2];
              goto code_r0x0c28db52;
            }
            iVar27 = unaff_r7[5];
code_r0x0c28e1de:
            iVar31 = iVar17;
            if (*piVar22 == 0) {
              *piVar22 = 0xa1;
              iVar6 = unaff_r10[2];
              uVar23 = 0;
              goto code_r0x0c28db78;
            }
          }
          uVar23 = 0;
code_r0x0c28e1e4:
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
            iVar6 = unaff_r10[2];
            iVar31 = unaff_r10[3];
          }
          iVar17 = 0;
        }
        else {
          if (*(char *)(iVar17 + -4) == '\x02') {
            unaff_r10[3] = iVar17 + -8;
            iVar27 = *(int *)(iVar17 + -8);
code_r0x0c28db52:
            iVar17 = unaff_r10[3];
            if (iVar17 == iVar6) {
              piVar22 = (int *)unaff_r10[1];
              goto code_r0x0c28e1dc;
            }
            if (*(char *)(iVar17 + -4) != '\x02') {
              piVar22 = (int *)unaff_r10[1];
              goto code_r0x0c28ddb8;
            }
            unaff_r10[3] = iVar17 + -8;
            uVar23 = *(undefined4 *)(iVar17 + -8);
code_r0x0c28db78:
            iVar31 = unaff_r10[3];
            iVar17 = iVar31;
            if (iVar31 == iVar6) goto code_r0x0c28e1e4;
          }
          else {
            piVar22 = (int *)unaff_r10[1];
            if (piVar22 == (int *)0x0) {
              iVar27 = unaff_r7[5];
            }
            else {
              if (*piVar22 == 0) {
                *piVar22 = 0xa0;
                goto code_r0x0c28db4c;
              }
              iVar27 = unaff_r7[5];
code_r0x0c28ddb8:
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0xa0;
                iVar6 = unaff_r10[2];
                uVar23 = 0;
                goto code_r0x0c28db78;
              }
            }
            uVar23 = 0;
          }
          iVar31 = iVar17 + -8;
          unaff_r10[3] = iVar31;
          if (*(char *)(iVar17 + -4) == '\x01') {
            iVar17 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
          }
          else if (*(char *)(iVar17 + -4) == '\x02') {
            iVar17 = *(int *)(iVar17 + -8) << 0x10;
          }
          else {
            iVar17 = *(int *)(iVar17 + -8);
          }
        }
        unaff_r7[0xfb6] = iVar17;
        if (iVar31 == iVar6) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
          }
          iVar17 = 0;
        }
        else {
          unaff_r10[3] = iVar31 + -8;
          if (*(char *)(iVar31 + -4) == '\x01') {
            iVar17 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar17 = *(int *)(iVar31 + -8);
            if (*(char *)(iVar31 + -4) == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
        }
        iVar6 = unaff_r7[0x13];
        unaff_r7[0xfb5] = iVar17;
        unaff_r5 = (code *)FUN_0c285adc(iVar6,iVar27,unaff_r7 + 0x61);
        if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
        FUN_0c28af84(unaff_r7[0x17],unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
        (**(code **)(iVar6 + 0x254))
                  (*(undefined4 *)(iVar6 + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]);
        unaff_r5 = (code *)FUN_0c285adc(iVar6,uVar23,unaff_r7 + 0x61);
        if (unaff_r5 != (code *)0x0) goto LAB_0c28c77c;
        iVar17 = unaff_r7[0x17];
        FUN_0c28af84(iVar17,unaff_r7 + 0x61,unaff_r7[4],unaff_r7[7]);
        (**(code **)(unaff_r7[0x13] + 0x254))
                  (*(undefined4 *)(unaff_r7[0x13] + 4),unaff_r7 + 0x62,unaff_r7[99] - unaff_r7[0x62]
                  );
        iVar17 = *(int *)(iVar17 + 4);
        goto LAB_0c28b4ac;
      case (code *)0xf:
        if (*(char *)(unaff_r7[0x17] + 9) == '\0') goto LAB_0c28b3b6;
        if (*(char *)(unaff_r7[0x17] + 0x5d) != '\0') goto LAB_0c28ce62;
        iVar17 = unaff_r10[2];
        iVar6 = unaff_r10[3];
        if (iVar6 == iVar17) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
          }
code_r0x0c28c08c:
          iVar6 = 0;
        }
        else {
          if (*(char *)(iVar6 + -4) != '\x02') {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0xa0;
            }
            goto code_r0x0c28c08c;
          }
          unaff_r10[3] = iVar6 + -8;
          iVar6 = *(int *)(iVar6 + -8);
          if (iVar6 < 0) break;
        }
        *(int *)(unaff_r7[0x17] + 0x78) = iVar6;
        iVar17 = unaff_r10[2];
        break;
      case (code *)0x10:
        if (*(char *)(unaff_r7[0x17] + 9) != '\0') {
          iVar17 = unaff_r7[0x17];
          if (*(int *)(iVar17 + 0x60) == 0) goto LAB_0c28ce62;
          in_lr = &UNK_0c28bf21;
          iVar6 = (**(code **)(*(int *)(iVar17 + 0x224) + 0xc))
                            (iVar17 + 0x5c,*(undefined4 *)(iVar17 + 0x78),
                             *(undefined4 *)(iVar17 + 0x7c),*(undefined4 *)(iVar17 + 0x80));
          in_s14 = extraout_s14_10;
          in_s15 = extraout_s15_10;
          if (iVar6 != 0) {
            in_lr = &UNK_0c28bf33;
            unaff_r5 = (code *)(**(code **)(*(int *)(iVar17 + 0x224) + 0x10))
                                         (iVar17 + 0x5c,*(undefined4 *)(iVar17 + 0x78),
                                          *(undefined4 *)(iVar17 + 0x7c),
                                          *(undefined4 *)(iVar17 + 0x80));
            in_s14 = extraout_s14_11;
            in_s15 = extraout_s15_11;
            if (unaff_r5 != (code *)0x0) {
              iVar17 = *(int *)(unaff_r7[0x17] + 4);
              goto LAB_0c28b4ac;
            }
          }
          unaff_r6 = (code *)unaff_r10[2];
          pcVar10 = (code *)unaff_r10[3];
          if (pcVar10 == unaff_r6) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0xa1;
              pcVar10 = (code *)unaff_r10[3];
            }
            goto code_r0x0c28d2f0;
          }
          if (pcVar10[-4] != (code)0x2) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0xa0;
              pcVar10 = (code *)unaff_r10[3];
            }
            goto code_r0x0c28d2f0;
          }
          unaff_r10[3] = pcVar10 + -8;
          uVar13 = *(uint *)(pcVar10 + -8);
          unaff_r7[0xf] = (int)(pcVar10 + -8);
          if ((uint)unaff_r7[8] < uVar13) goto LAB_0c28c77a;
          in_lr = (undefined *)(*(int *)(unaff_r7[0x17] + 0x70) * uVar13);
          iVar17 = unaff_r7[0xf] - (int)unaff_r6;
          pcVar18 = (code *)((iVar17 >> 3) - (int)in_lr);
          pcVar10 = pcVar18 + uVar13;
          if (uVar13 == 0) {
            pcVar10 = (code *)unaff_r7[0xf];
            goto code_r0x0c28d2f0;
          }
          *unaff_r7 = (int)in_lr;
          unaff_r7[1] = uVar13;
          unaff_r7[0xb] = (int)pcVar10;
          goto code_r0x0c28bf86;
        }
LAB_0c28b3b6:
        iVar17 = unaff_r10[2];
        break;
      case (code *)0x13:
      case (code *)0x14:
        iVar17 = unaff_r10[2];
        if (((uint)(unaff_r10[3] - iVar17) < 9) || ((char)unaff_r7[0x24] == '\0')) {
          in_lr = (undefined *)0xc28b6dd;
          FUN_0c28a44c(unaff_r7[0x17]);
          if (*(char *)(unaff_r7[0x13] + 0x224) != '\0') goto LAB_0c28c77c;
          uVar13 = unaff_r7[0x3e] + unaff_r7[0x36];
          unaff_r6 = (code *)0x0;
          if (pcVar26 == (code *)0x13) {
            in_s14 = extraout_s14_01;
            in_s15 = extraout_s15_01;
            if (uVar13 < 0x61) {
              uVar4 = uVar13 + 7 >> 3;
              unaff_r7[0x25] = uVar13;
              unaff_r7[0x26] = uVar4;
              *(undefined2 *)(unaff_r7 + 0x24) = 0x101;
              if (uVar13 != 0) {
                puVar11 = (undefined4 *)unaff_r7[0x16];
                puVar9 = (undefined1 *)puVar11[3];
                if (puVar9 < (undefined1 *)puVar11[2]) {
                  puVar11[3] = puVar9 + 1;
                  uVar8 = *puVar9;
                  uVar4 = unaff_r7[0x26];
                }
                else {
                  piVar22 = (int *)*puVar11;
                  uVar8 = 0;
                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                    *piVar22 = 0x55;
                    uVar4 = unaff_r7[0x26];
                  }
                }
                *(undefined1 *)(unaff_r7 + 0x27) = uVar8;
                if (1 < uVar4) {
                  puVar11 = (undefined4 *)unaff_r7[0x16];
                  puVar9 = (undefined1 *)puVar11[3];
                  if (puVar9 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar9 + 1;
                    uVar8 = *puVar9;
                    uVar4 = unaff_r7[0x26];
                  }
                  else {
                    piVar22 = (int *)*puVar11;
                    if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                      uVar8 = 0;
                    }
                    else {
                      *piVar22 = 0x55;
                      uVar4 = unaff_r7[0x26];
                      uVar8 = 0;
                    }
                  }
                  *(undefined1 *)((int)unaff_r7 + 0x9d) = uVar8;
                  if (2 < uVar4) {
                    puVar11 = (undefined4 *)unaff_r7[0x16];
                    puVar9 = (undefined1 *)puVar11[3];
                    if (puVar9 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar9 + 1;
                      uVar8 = *puVar9;
                      uVar4 = unaff_r7[0x26];
                    }
                    else {
                      piVar22 = (int *)*puVar11;
                      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                        uVar8 = 0;
                      }
                      else {
                        *piVar22 = 0x55;
                        uVar4 = unaff_r7[0x26];
                        uVar8 = 0;
                      }
                    }
                    *(undefined1 *)((int)unaff_r7 + 0x9e) = uVar8;
                    if (3 < uVar4) {
                      puVar11 = (undefined4 *)unaff_r7[0x16];
                      puVar9 = (undefined1 *)puVar11[3];
                      if (puVar9 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar9 + 1;
                        uVar8 = *puVar9;
                        uVar4 = unaff_r7[0x26];
                      }
                      else {
                        piVar22 = (int *)*puVar11;
                        if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                          uVar8 = 0;
                        }
                        else {
                          *piVar22 = 0x55;
                          uVar4 = unaff_r7[0x26];
                          uVar8 = 0;
                        }
                      }
                      *(undefined1 *)((int)unaff_r7 + 0x9f) = uVar8;
                      if (4 < uVar4) {
                        puVar11 = (undefined4 *)unaff_r7[0x16];
                        puVar9 = (undefined1 *)puVar11[3];
                        if (puVar9 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar9 + 1;
                          uVar8 = *puVar9;
                          uVar4 = unaff_r7[0x26];
                        }
                        else {
                          piVar22 = (int *)*puVar11;
                          if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                            uVar8 = 0;
                          }
                          else {
                            *piVar22 = 0x55;
                            uVar4 = unaff_r7[0x26];
                            uVar8 = 0;
                          }
                        }
                        *(undefined1 *)(unaff_r7 + 0x28) = uVar8;
                        if (5 < uVar4) {
                          puVar11 = (undefined4 *)unaff_r7[0x16];
                          puVar9 = (undefined1 *)puVar11[3];
                          if (puVar9 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar9 + 1;
                            uVar8 = *puVar9;
                            uVar4 = unaff_r7[0x26];
                          }
                          else {
                            piVar22 = (int *)*puVar11;
                            if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                              uVar8 = 0;
                            }
                            else {
                              *piVar22 = 0x55;
                              uVar4 = unaff_r7[0x26];
                              uVar8 = 0;
                            }
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xa1) = uVar8;
                          if (6 < uVar4) {
                            puVar11 = (undefined4 *)unaff_r7[0x16];
                            puVar9 = (undefined1 *)puVar11[3];
                            if (puVar9 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar9 + 1;
                              uVar8 = *puVar9;
                              uVar4 = unaff_r7[0x26];
                            }
                            else {
                              piVar22 = (int *)*puVar11;
                              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                uVar8 = 0;
                              }
                              else {
                                *piVar22 = 0x55;
                                uVar4 = unaff_r7[0x26];
                                uVar8 = 0;
                              }
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xa2) = uVar8;
                            if (7 < uVar4) {
                              puVar11 = (undefined4 *)unaff_r7[0x16];
                              puVar9 = (undefined1 *)puVar11[3];
                              if (puVar9 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar9 + 1;
                                uVar8 = *puVar9;
                                uVar4 = unaff_r7[0x26];
                              }
                              else {
                                piVar22 = (int *)*puVar11;
                                if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                  uVar8 = 0;
                                }
                                else {
                                  *piVar22 = 0x55;
                                  uVar4 = unaff_r7[0x26];
                                  uVar8 = 0;
                                }
                              }
                              *(undefined1 *)((int)unaff_r7 + 0xa3) = uVar8;
                              if (8 < uVar4) {
                                puVar11 = (undefined4 *)unaff_r7[0x16];
                                puVar9 = (undefined1 *)puVar11[3];
                                if (puVar9 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar9 + 1;
                                  uVar8 = *puVar9;
                                  uVar4 = unaff_r7[0x26];
                                }
                                else {
                                  piVar22 = (int *)*puVar11;
                                  if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                    uVar8 = 0;
                                  }
                                  else {
                                    *piVar22 = 0x55;
                                    uVar4 = unaff_r7[0x26];
                                    uVar8 = 0;
                                  }
                                }
                                *(undefined1 *)(unaff_r7 + 0x29) = uVar8;
                                if (9 < uVar4) {
                                  puVar11 = (undefined4 *)unaff_r7[0x16];
                                  puVar9 = (undefined1 *)puVar11[3];
                                  if (puVar9 < (undefined1 *)puVar11[2]) {
                                    puVar11[3] = puVar9 + 1;
                                    uVar8 = *puVar9;
                                    uVar4 = unaff_r7[0x26];
                                  }
                                  else {
                                    piVar22 = (int *)*puVar11;
                                    if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                      uVar8 = 0;
                                    }
                                    else {
                                      *piVar22 = 0x55;
                                      uVar4 = unaff_r7[0x26];
                                      uVar8 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xa5) = uVar8;
                                  if (10 < uVar4) {
                                    puVar11 = (undefined4 *)unaff_r7[0x16];
                                    puVar9 = (undefined1 *)puVar11[3];
                                    if (puVar9 < (undefined1 *)puVar11[2]) {
                                      puVar11[3] = puVar9 + 1;
                                      uVar8 = *puVar9;
                                      uVar4 = unaff_r7[0x26];
                                    }
                                    else {
                                      piVar22 = (int *)*puVar11;
                                      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                                        uVar8 = 0;
                                      }
                                      else {
                                        *piVar22 = 0x55;
                                        uVar4 = unaff_r7[0x26];
                                        uVar8 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)unaff_r7 + 0xa6) = uVar8;
                                    if (0xb < uVar4) {
                                      puVar11 = (undefined4 *)unaff_r7[0x16];
                                      pbVar16 = (byte *)puVar11[3];
                                      if (pbVar16 < (byte *)puVar11[2]) {
                                        puVar11[3] = pbVar16 + 1;
                                        unaff_r6 = (code *)(uint)*pbVar16;
                                      }
                                      else {
                                        piVar22 = (int *)*puVar11;
                                        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                          *piVar22 = 0x55;
                                        }
                                      }
                                      *(char *)((int)unaff_r7 + 0xa7) = (char)unaff_r6;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              piVar22 = (int *)unaff_r7[0x23];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x12;
                iVar17 = unaff_r10[2];
                break;
              }
            }
            goto LAB_0c28b3b6;
          }
          func_0x0c4c8980(unaff_r7 + 0x61,0,0xf1c);
          iVar17 = unaff_r7[0x17];
          unaff_r7[0x2a] = unaff_r7[10];
          unaff_r7[99] = (int)(unaff_r7 + 0xf7f);
          uVar8 = *(undefined1 *)(iVar17 + 0xb8);
          unaff_r7[0x65] = unaff_r7[0x10];
          unaff_r7[0x2c] = 0;
          unaff_r7[0x2d] = 0;
          unaff_r7[0x2e] = 0;
          unaff_r7[0x2f] = 0;
          unaff_r7[0x2b] = 0;
          unaff_r7[0x30] = 0;
          *(undefined1 *)((int)unaff_r7 + 0x191) = uVar8;
          unaff_r7[0x61] = iVar17;
          unaff_r7[0x62] = (int)(unaff_r7 + 3000);
          if (uVar13 < 0x61) {
            *(undefined2 *)(unaff_r7 + 0x2b) = 0x101;
            uVar4 = uVar13 + 7 >> 3;
            unaff_r7[0x2c] = uVar13;
            unaff_r7[0x2d] = uVar4;
            if (uVar13 != 0) {
              puVar11 = (undefined4 *)unaff_r7[0x16];
              puVar9 = (undefined1 *)puVar11[3];
              if (puVar9 < (undefined1 *)puVar11[2]) {
                puVar11[3] = puVar9 + 1;
                uVar8 = *puVar9;
              }
              else {
                piVar22 = (int *)*puVar11;
                if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                  *piVar22 = 0x55;
                }
                uVar8 = 0;
              }
              *(undefined1 *)(unaff_r7 + 0x2e) = uVar8;
              if (uVar4 != 1) {
                puVar11 = (undefined4 *)unaff_r7[0x16];
                puVar9 = (undefined1 *)puVar11[3];
                if (puVar9 < (undefined1 *)puVar11[2]) {
                  puVar11[3] = puVar9 + 1;
                  uVar8 = *puVar9;
                }
                else {
                  piVar22 = (int *)*puVar11;
                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                    *piVar22 = 0x55;
                  }
                  uVar8 = 0;
                }
                *(undefined1 *)((int)unaff_r7 + 0xb9) = uVar8;
                if (uVar4 != 2) {
                  puVar11 = (undefined4 *)unaff_r7[0x16];
                  puVar9 = (undefined1 *)puVar11[3];
                  if (puVar9 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar9 + 1;
                    uVar8 = *puVar9;
                  }
                  else {
                    piVar22 = (int *)*puVar11;
                    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                      *piVar22 = 0x55;
                    }
                    uVar8 = 0;
                  }
                  *(undefined1 *)((int)unaff_r7 + 0xba) = uVar8;
                  if (uVar4 != 3) {
                    puVar11 = (undefined4 *)unaff_r7[0x16];
                    puVar9 = (undefined1 *)puVar11[3];
                    if (puVar9 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar9 + 1;
                      uVar8 = *puVar9;
                    }
                    else {
                      piVar22 = (int *)*puVar11;
                      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                        *piVar22 = 0x55;
                      }
                      uVar8 = 0;
                    }
                    *(undefined1 *)((int)unaff_r7 + 0xbb) = uVar8;
                    if (uVar4 != 4) {
                      puVar11 = (undefined4 *)unaff_r7[0x16];
                      puVar9 = (undefined1 *)puVar11[3];
                      if (puVar9 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar9 + 1;
                        uVar8 = *puVar9;
                      }
                      else {
                        piVar22 = (int *)*puVar11;
                        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                          *piVar22 = 0x55;
                        }
                        uVar8 = 0;
                      }
                      *(undefined1 *)(unaff_r7 + 0x2f) = uVar8;
                      if (uVar4 != 5) {
                        puVar11 = (undefined4 *)unaff_r7[0x16];
                        puVar9 = (undefined1 *)puVar11[3];
                        if (puVar9 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar9 + 1;
                          uVar8 = *puVar9;
                        }
                        else {
                          piVar22 = (int *)*puVar11;
                          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                            *piVar22 = 0x55;
                          }
                          uVar8 = 0;
                        }
                        *(undefined1 *)((int)unaff_r7 + 0xbd) = uVar8;
                        if (uVar4 != 6) {
                          puVar11 = (undefined4 *)unaff_r7[0x16];
                          puVar9 = (undefined1 *)puVar11[3];
                          if (puVar9 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar9 + 1;
                            uVar8 = *puVar9;
                          }
                          else {
                            piVar22 = (int *)*puVar11;
                            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                              *piVar22 = 0x55;
                            }
                            uVar8 = 0;
                          }
                          *(undefined1 *)((int)unaff_r7 + 0xbe) = uVar8;
                          if (uVar4 != 7) {
                            puVar11 = (undefined4 *)unaff_r7[0x16];
                            puVar9 = (undefined1 *)puVar11[3];
                            if (puVar9 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar9 + 1;
                              uVar8 = *puVar9;
                            }
                            else {
                              piVar22 = (int *)*puVar11;
                              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                *piVar22 = 0x55;
                              }
                              uVar8 = 0;
                            }
                            *(undefined1 *)((int)unaff_r7 + 0xbf) = uVar8;
                            if (uVar4 != 8) {
                              puVar11 = (undefined4 *)unaff_r7[0x16];
                              puVar9 = (undefined1 *)puVar11[3];
                              if (puVar9 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar9 + 1;
                                uVar8 = *puVar9;
                              }
                              else {
                                piVar22 = (int *)*puVar11;
                                if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                  *piVar22 = 0x55;
                                }
                                uVar8 = 0;
                              }
                              *(undefined1 *)(unaff_r7 + 0x30) = uVar8;
                              if (uVar4 != 9) {
                                puVar11 = (undefined4 *)unaff_r7[0x16];
                                puVar9 = (undefined1 *)puVar11[3];
                                if (puVar9 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar9 + 1;
                                  uVar8 = *puVar9;
                                }
                                else {
                                  piVar22 = (int *)*puVar11;
                                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                    *piVar22 = 0x55;
                                  }
                                  uVar8 = 0;
                                }
                                *(undefined1 *)((int)unaff_r7 + 0xc1) = uVar8;
                                if (uVar4 != 10) {
                                  puVar11 = (undefined4 *)unaff_r7[0x16];
                                  puVar9 = (undefined1 *)puVar11[3];
                                  if (puVar9 < (undefined1 *)puVar11[2]) {
                                    puVar11[3] = puVar9 + 1;
                                    uVar8 = *puVar9;
                                  }
                                  else {
                                    piVar22 = (int *)*puVar11;
                                    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                      *piVar22 = 0x55;
                                    }
                                    uVar8 = 0;
                                  }
                                  *(undefined1 *)((int)unaff_r7 + 0xc2) = uVar8;
                                  if (uVar4 == 0xc) {
                                    puVar11 = (undefined4 *)unaff_r7[0x16];
                                    pbVar16 = (byte *)puVar11[3];
                                    if (pbVar16 < (byte *)puVar11[2]) {
                                      puVar11[3] = pbVar16 + 1;
                                      unaff_r6 = (code *)(uint)*pbVar16;
                                    }
                                    else {
                                      piVar22 = (int *)*puVar11;
                                      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                                        *piVar22 = 0x55;
                                      }
                                    }
                                    *(char *)((int)unaff_r7 + 0xc3) = (char)unaff_r6;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (*(int *)(iVar17 + 4) == 0) {
            *(undefined4 *)(iVar17 + 4) = 0x12;
          }
          in_lr = (undefined *)0xc28b91b;
          FUN_0c286e98(unaff_r7 + 0x61,unaff_r7 + 0x31,unaff_r7[6],unaff_r7 + 0x2a);
          iVar17 = unaff_r10[2];
          in_s14 = extraout_s14_02;
          in_s15 = extraout_s15_02;
        }
        break;
      case (code *)0x15:
        piVar22 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar22)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar22) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
            iVar17 = 0;
          }
          else {
            iVar17 = *piVar22;
            if ((char)piVar22[1] == '\x01') {
              iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar22[1] == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar17 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        iVar17 = unaff_r10[2];
        iVar6 = unaff_r10[3];
        if (iVar6 == iVar17) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
            iVar17 = unaff_r10[2];
            iVar31 = unaff_r10[3];
            iVar27 = 0;
            goto code_r0x0c28bd5e;
          }
          iVar27 = unaff_r7[0xfb6];
code_r0x0c28d87c:
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
          }
          iVar17 = 0;
        }
        else {
          iVar31 = iVar6 + -8;
          unaff_r10[3] = iVar31;
          if (*(char *)(iVar6 + -4) == '\x01') {
            iVar27 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar27 = *(int *)(iVar6 + -8);
            if (*(char *)(iVar6 + -4) == '\x02') {
              iVar27 = iVar27 << 0x10;
            }
          }
code_r0x0c28bd5e:
          iVar27 = iVar27 + unaff_r7[0xfb6];
          unaff_r7[0xfb6] = iVar27;
          if (iVar31 == iVar17) {
            piVar22 = (int *)unaff_r10[1];
            goto code_r0x0c28d87c;
          }
          unaff_r10[3] = iVar31 + -8;
          if (*(char *)(iVar31 + -4) == '\x01') {
            iVar17 = *(int *)(iVar31 + -8) + 0x2000 + (*(int *)(iVar31 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar17 = *(int *)(iVar31 + -8);
            if (*(char *)(iVar31 + -4) == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
        }
        iVar6 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar17 + iVar6;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        in_lr = &UNK_0c28bdbb;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar17 + iVar6,iVar27);
        iVar17 = unaff_r10[2];
        in_s14 = extraout_s14_07;
        in_s15 = extraout_s15_07;
        break;
      case (code *)0x16:
        piVar22 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar22)) &&
           (*(char *)((int)unaff_r7 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar22) {
            piVar22 = (int *)unaff_r10[1];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x82;
            }
            iVar17 = 0;
          }
          else {
            iVar17 = *piVar22;
            if ((char)piVar22[1] == '\x01') {
              iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar22[1] == '\x02') {
              iVar17 = iVar17 << 0x10;
            }
          }
          *(int *)unaff_r7[0xfb7] = iVar17 + unaff_r7[2];
        }
        cVar24 = *(char *)(unaff_r7[0x13] + 0x224);
        *(undefined1 *)((int)unaff_r7 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c28c77c;
        iVar17 = unaff_r10[3];
        if (iVar17 == unaff_r10[2]) {
          piVar22 = (int *)unaff_r10[1];
          if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
            *piVar22 = 0xa1;
          }
          iVar6 = 0;
        }
        else {
          unaff_r10[3] = iVar17 + -8;
          if (*(char *)(iVar17 + -4) == '\x01') {
            iVar6 = *(int *)(iVar17 + -8) + 0x2000 + (*(int *)(iVar17 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar6 = *(int *)(iVar17 + -8);
            if (*(char *)(iVar17 + -4) == '\x02') {
              iVar6 = iVar6 << 0x10;
            }
          }
        }
        iVar17 = unaff_r7[0xfb5];
        unaff_r7[0xfb5] = iVar6 + iVar17;
        if (*(int *)(unaff_r7[0x13] + 0x1d4) != 0) goto LAB_0c28b3b6;
        in_lr = &UNK_0c28c5a3;
        FUN_0c289f8c(unaff_r7 + 0x428,iVar6 + iVar17,unaff_r7[0xfb6],unaff_r7 + 0xfb6);
        iVar17 = unaff_r10[2];
        in_s14 = extraout_s14_15;
        in_s15 = extraout_s15_15;
        break;
      case (code *)0x19:
        iVar17 = unaff_r10[2];
        uVar4 = unaff_r10[3] - iVar17;
        uVar12 = 0;
        uVar13 = (int)uVar4 >> 3;
        if (0x30 < uVar4) {
          iVar6 = unaff_r7[0xfb5];
          unaff_r8 = (code *)unaff_r7[0xfb6];
          unaff_r6 = (code *)0x82;
          while( true ) {
            uVar4 = (int)uVar4 >> 3;
            if (uVar12 < uVar4) {
              cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
              iVar27 = *(int *)(iVar17 + uVar12 * 8);
              if (cVar24 == '\x01') {
                iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar27 = iVar27 << 0x10;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
                iVar27 = 0;
              }
              else {
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar4 = unaff_r10[3] - iVar17 >> 3;
                iVar27 = 0;
              }
            }
            iVar6 = iVar6 + iVar27;
            uVar30 = uVar12 + 1;
            unaff_r7[0xfb5] = iVar6;
            if (uVar30 < uVar4) {
              iVar27 = *(int *)(iVar17 + uVar30 * 8);
              cVar24 = *(char *)(iVar17 + uVar30 * 8 + 4);
              if (cVar24 == '\x01') {
                iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar27 = iVar27 << 0x10;
              }
            }
            else {
              piVar22 = (int *)unaff_r10[1];
              if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                *piVar22 = 0x82;
              }
              iVar27 = 0;
            }
            unaff_r8 = unaff_r8 + iVar27;
            unaff_r7[0xfb6] = (int)unaff_r8;
            in_lr = &UNK_0c28c4c5;
            FUN_0c289c1c(unaff_r7 + 0x428,iVar6,unaff_r8);
            uVar4 = uVar12 + 8;
            uVar12 = uVar12 + 2;
            if (uVar13 <= uVar4) break;
            iVar17 = unaff_r10[2];
            uVar4 = unaff_r10[3] - iVar17;
          }
          iVar17 = unaff_r10[2];
          in_s14 = extraout_s14_14;
          in_s15 = extraout_s15_14;
        }
        if (uVar12 < uVar13) {
          unaff_r6 = (code *)unaff_r7[0xfb5];
          uVar12 = uVar12 + 5;
          unaff_r7[0xf] = uVar13;
          pcVar10 = (code *)unaff_r7[0xfb6];
          do {
            uVar13 = unaff_r10[3] - iVar17 >> 3;
            if (uVar13 <= uVar12 - 5) {
              piVar22 = (int *)unaff_r10[1];
              if (piVar22 == (int *)0x0) {
                iVar6 = 0;
                goto code_r0x0c28cbae;
              }
              if (*piVar22 == 0) {
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar13 = unaff_r10[3] - iVar17 >> 3;
                if (uVar12 - 4 < uVar13) goto code_r0x0c28cbba;
                goto code_r0x0c28ccde;
              }
              if (uVar12 - 4 < uVar13) goto code_r0x0c28cbba;
code_r0x0c28ce1a:
              pcVar18 = unaff_r6;
              if (uVar12 - 3 < uVar13) goto code_r0x0c28cbe0;
code_r0x0c28ce24:
              pcVar18 = unaff_r6;
              if (uVar13 <= uVar12 - 2) goto code_r0x0c28ce2e;
code_r0x0c28cc02:
              iVar6 = uVar12 * 8 + -0x10;
              cVar24 = *(char *)(iVar17 + iVar6 + 4);
              iVar6 = *(int *)(iVar17 + iVar6);
              if (cVar24 == '\x01') {
                pcVar26 = pcVar10 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                pcVar26 = pcVar10 + iVar6 * 0x10000;
              }
              else {
                pcVar26 = pcVar10 + iVar6;
              }
              if (uVar13 <= uVar12 - 1) goto code_r0x0c28cd56;
              goto code_r0x0c28cc26;
            }
            iVar6 = uVar12 * 8 + -0x28;
            cVar24 = *(char *)(iVar17 + iVar6 + 4);
            iVar6 = *(int *)(iVar17 + iVar6);
            if (cVar24 == '\x01') {
              iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
            }
            else if (cVar24 == '\x02') {
              iVar6 = iVar6 << 0x10;
            }
code_r0x0c28cbae:
            unaff_r6 = unaff_r6 + iVar6;
            if (uVar12 - 4 < uVar13) {
code_r0x0c28cbba:
              iVar6 = uVar12 * 8 + -0x20;
              cVar24 = *(char *)(iVar17 + iVar6 + 4);
              iVar6 = *(int *)(iVar17 + iVar6);
              if (cVar24 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
              pcVar10 = pcVar10 + iVar6;
              pcVar18 = unaff_r6;
              if (uVar12 - 3 < uVar13) goto code_r0x0c28cbe0;
code_r0x0c28cd0a:
              piVar22 = (int *)unaff_r10[1];
              pcVar18 = unaff_r6;
              if (piVar22 == (int *)0x0) goto code_r0x0c28cbfa;
              if (*piVar22 != 0) goto code_r0x0c28ce24;
              *piVar22 = 0x82;
              iVar17 = unaff_r10[2];
              uVar13 = unaff_r10[3] - iVar17 >> 3;
              if (uVar12 - 2 < uVar13) goto code_r0x0c28cc02;
            }
            else {
code_r0x0c28ccde:
              piVar22 = (int *)unaff_r10[1];
              pcVar18 = unaff_r6;
              if (piVar22 == (int *)0x0) {
                if (uVar13 <= uVar12 - 3) goto code_r0x0c28cbfa;
              }
              else {
                if (*piVar22 != 0) goto code_r0x0c28ce1a;
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar13 = unaff_r10[3] - iVar17 >> 3;
                if (uVar13 <= uVar12 - 3) goto code_r0x0c28cd0a;
              }
code_r0x0c28cbe0:
              iVar6 = uVar12 * 8 + -0x18;
              cVar24 = *(char *)(iVar17 + iVar6 + 4);
              iVar6 = *(int *)(iVar17 + iVar6);
              if (cVar24 == '\x01') {
                unaff_r6 = pcVar18 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                unaff_r6 = pcVar18 + iVar6 * 0x10000;
              }
              else {
                unaff_r6 = pcVar18 + iVar6;
              }
code_r0x0c28cbfa:
              if (uVar12 - 2 < uVar13) goto code_r0x0c28cc02;
            }
            piVar22 = (int *)unaff_r10[1];
            pcVar26 = pcVar10;
            if (piVar22 == (int *)0x0) {
              unaff_r8 = pcVar10;
              if (uVar12 - 1 < uVar13) goto code_r0x0c28cc26;
joined_r0x0c28d07e:
              pcVar10 = pcVar26;
              in_r12 = pcVar10;
              if (uVar12 < uVar13) goto code_r0x0c28cc46;
            }
            else {
              if (*piVar22 == 0) {
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar13 = unaff_r10[3] - iVar17 >> 3;
                if (uVar12 - 1 < uVar13) goto code_r0x0c28cc26;
code_r0x0c28cd56:
                piVar22 = (int *)unaff_r10[1];
                unaff_r8 = pcVar10;
                if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto joined_r0x0c28d07e;
                *piVar22 = 0x82;
                iVar17 = unaff_r10[2];
                uVar13 = unaff_r10[3] - iVar17 >> 3;
                pcVar10 = pcVar26;
              }
              else {
code_r0x0c28ce2e:
                pcVar26 = pcVar10;
                unaff_r8 = pcVar10;
                if (uVar13 <= uVar12 - 1) goto joined_r0x0c28d07e;
code_r0x0c28cc26:
                iVar6 = uVar12 * 8 + -8;
                cVar24 = *(char *)(iVar17 + iVar6 + 4);
                iVar6 = *(int *)(iVar17 + iVar6);
                unaff_r8 = pcVar10;
                pcVar10 = pcVar26;
                if (cVar24 == '\x01') {
                  unaff_r6 = unaff_r6 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  unaff_r6 = unaff_r6 + iVar6 * 0x10000;
                }
                else {
                  unaff_r6 = unaff_r6 + iVar6;
                }
              }
              in_r12 = pcVar10;
              if (uVar12 < uVar13) {
code_r0x0c28cc46:
                cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
                iVar17 = *(int *)(iVar17 + uVar12 * 8);
                if (cVar24 == '\x01') {
                  pcVar10 = in_r12 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  pcVar10 = in_r12 + iVar17 * 0x10000;
                }
                else {
                  pcVar10 = in_r12 + iVar17;
                }
              }
              else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
                piVar22 = (int *)unaff_r10[1];
                if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                  *piVar22 = 0x82;
                }
              }
            }
            in_lr = &UNK_0c28cc75;
            FUN_0c28a040(unaff_r7 + 0x428,pcVar18,unaff_r8);
            unaff_r7[0xfb5] = (int)unaff_r6;
            unaff_r7[0xfb6] = (int)pcVar10;
            uVar13 = uVar12 + 1;
            iVar17 = unaff_r10[2];
            uVar12 = uVar12 + 6;
            in_s14 = extraout_s14_17;
            in_s15 = extraout_s15_17;
          } while (uVar13 < (uint)unaff_r7[0xf]);
        }
        goto LAB_0c28c788;
      case (code *)0x1a:
        in_r12 = (code *)unaff_r10[2];
        iVar17 = unaff_r10[3] - (int)in_r12;
        unaff_r8 = (code *)(iVar17 >> 3 & 0xfffffffd);
        pcVar10 = (code *)(iVar17 >> 3 & 2);
        if (unaff_r8 <= pcVar10) goto code_r0x0c28cb60;
        iVar6 = unaff_r7[0xfb5];
        unaff_r6 = (code *)unaff_r7[0xfb6];
        goto code_r0x0c28c696;
      case (code *)0x1b:
        unaff_r6 = (code *)unaff_r10[2];
        iVar17 = unaff_r10[3] - (int)unaff_r6;
        unaff_r8 = (code *)(iVar17 >> 3 & 0xfffffffd);
        pcVar10 = (code *)(iVar17 >> 3 & 2);
        if (unaff_r8 <= pcVar10) goto code_r0x0c28ce02;
        iVar6 = unaff_r7[0xfb6];
        iVar27 = unaff_r7[0xfb5];
        goto code_r0x0c28c3b4;
      case (code *)0x1c:
        puVar11 = (undefined4 *)unaff_r7[0x16];
        pcVar18 = (code *)puVar11[3];
        if (pcVar18 < pcVar10) {
          puVar11[3] = pcVar18 + 1;
          unaff_r5 = (code *)((int)(char)*pcVar18 << 8);
          pcVar18 = pcVar18 + 1;
code_r0x0c28c27e:
          if (pcVar18 < (code *)puVar11[2]) {
code_r0x0c28d11e:
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
            unaff_r5 = (code *)((uint)(byte)*pcVar18 | (uint)unaff_r5);
          }
          else {
            piVar22 = *(int **)unaff_r7[0x16];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x55;
            }
          }
        }
        else {
          piVar22 = (int *)*puVar11;
          if (piVar22 == (int *)0x0) {
            if (pcVar18 < (code *)puVar11[2]) {
              unaff_r5 = (code *)0x0;
              goto code_r0x0c28d11e;
            }
          }
          else {
            if (*piVar22 == 0) {
              *piVar22 = 0x55;
              pcVar18 = (code *)puVar11[3];
              unaff_r5 = (code *)0x0;
              goto code_r0x0c28c27e;
            }
            if (pcVar18 < (code *)puVar11[2]) {
              unaff_r5 = (code *)0x0;
              goto code_r0x0c28d11e;
            }
          }
        }
        if ((undefined4 *)unaff_r10[3] == (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8))
        goto LAB_0c28d6e6;
        *(undefined4 *)unaff_r10[3] = unaff_r5;
        *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c28c2b6:
        unaff_r10[3] = unaff_r10[3] + 8;
        goto LAB_0c28c2c0;
      case (code *)0x1e:
      case (code *)0x1f:
        iVar17 = unaff_r10[2];
        iVar6 = unaff_r10[3] - iVar17;
        uVar4 = iVar6 >> 3 & 0xfffffffd;
        uVar13 = iVar6 >> 3 & 2;
        unaff_r8 = (code *)(uint)(pcVar26 == (code *)0x1f);
        if (uVar4 <= uVar13) goto LAB_0c28c788;
        iVar27 = unaff_r7[0xfb5];
        unaff_r7[0xb] = uVar4;
        unaff_r7[0xc] = (int)unaff_r8;
        pcVar10 = (code *)unaff_r7[0xfb6];
        goto LAB_0c28b5f6;
      default:
        if (pcVar26 < (code *)0xf7) {
          if ((undefined4 *)unaff_r10[3] != (undefined4 *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(undefined4 *)unaff_r10[3] = pcVar26 + -0x8b;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c28c2b6;
          }
          goto LAB_0c28d6e6;
        }
        pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
        if (pcVar26 < (code *)0xfb) {
          iVar17 = (int)(pcVar26 + -0xf7) * 0x100;
          if (pcVar18 < pcVar10) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
            iVar17 = iVar17 + (uint)(byte)*pcVar18;
          }
          else {
            piVar22 = *(int **)unaff_r7[0x16];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x55;
            }
          }
          iVar17 = iVar17 + 0x6c;
        }
        else {
          if (pcVar26 == (code *)0xff) {
            if (pcVar18 < pcVar10) {
              *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
              uVar13 = (uint)(byte)*pcVar18 << 0x18;
              pcVar18 = pcVar18 + 1;
LAB_0c28d68a:
              pcVar10 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar18 < pcVar10) {
LAB_0c28ec42:
                pcVar26 = pcVar18 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar26;
                uVar4 = (uint)(byte)*pcVar18 << 0x10;
LAB_0c28d6b0:
                if (pcVar10 <= pcVar26) {
                  piVar22 = *(int **)unaff_r7[0x16];
                  if (piVar22 == (int *)0x0) {
                    cVar24 = *(char *)(unaff_r7[0x17] + 8);
                    goto LAB_0c28d6c4;
                  }
                  goto LAB_0c28ec5c;
                }
                pcVar18 = pcVar26 + 1;
                *(code **)(unaff_r7[0x16] + 0xc) = pcVar18;
                uVar12 = (uint)(byte)*pcVar26 << 8;
                goto LAB_0c28ec6c;
              }
              piVar22 = *(int **)unaff_r7[0x16];
              if (piVar22 != (int *)0x0) {
                if (*piVar22 == 0) {
                  *piVar22 = 0x55;
                  pcVar10 = *(code **)(unaff_r7[0x16] + 8);
                  pcVar26 = *(code **)(unaff_r7[0x16] + 0xc);
                  uVar4 = 0;
                  goto LAB_0c28d6b0;
                }
                uVar4 = 0;
                goto LAB_0c28eccc;
              }
              cVar24 = *(char *)(unaff_r7[0x17] + 8);
LAB_0c28ec9e:
              uVar4 = 0;
LAB_0c28d6c4:
              uVar12 = 0;
            }
            else {
              puVar11 = (undefined4 *)unaff_r7[0x16];
              piVar22 = (int *)*puVar11;
              if (piVar22 == (int *)0x0) {
                pcVar10 = *(code **)(unaff_r7[0x16] + 8);
                if (pcVar10 <= pcVar18) {
                  uVar13 = 0;
                  goto LAB_0c28ec9e;
                }
                uVar13 = 0;
                goto LAB_0c28ec42;
              }
              if (*piVar22 == 0) {
                *piVar22 = 0x55;
                uVar13 = 0;
                pcVar18 = (code *)puVar11[3];
                goto LAB_0c28d68a;
              }
              pcVar10 = *(code **)(unaff_r7[0x16] + 8);
              if (pcVar18 < pcVar10) {
                uVar13 = 0;
                goto LAB_0c28ec42;
              }
              uVar4 = 0;
              uVar13 = 0;
LAB_0c28ec5c:
              if (*piVar22 == 0) {
                *piVar22 = 0x55;
                pcVar10 = *(code **)(unaff_r7[0x16] + 8);
                pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
                uVar12 = 0;
LAB_0c28ec6c:
                if (pcVar18 < pcVar10) {
                  *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
                  uVar13 = uVar13 | (byte)*pcVar18;
                  cVar24 = *(char *)(unaff_r7[0x17] + 8);
                }
                else {
                  piVar22 = *(int **)unaff_r7[0x16];
                  if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
                    *piVar22 = 0x55;
                  }
                  cVar24 = *(char *)(unaff_r7[0x17] + 8);
                }
              }
              else {
LAB_0c28eccc:
                uVar12 = 0;
                cVar24 = *(char *)(unaff_r7[0x17] + 8);
              }
            }
            uVar13 = uVar12 | uVar4 | uVar13;
            puVar3 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar7 = (uint *)unaff_r10[3];
            if (cVar24 == '\0') {
              if (puVar7 != puVar3) {
                *puVar7 = uVar13;
                *(undefined1 *)(unaff_r10[3] + 4) = 0;
                goto LAB_0c28c2b6;
              }
            }
            else {
              iVar17 = unaff_r7[0xd];
              if (64000 < uVar13 + 32000) {
                iVar17 = 1;
              }
              unaff_r7[0xd] = iVar17;
              if (puVar7 != puVar3) {
                *puVar7 = uVar13;
                *(undefined1 *)(unaff_r10[3] + 4) = 2;
                goto LAB_0c28c2b6;
              }
            }
            goto LAB_0c28d6e6;
          }
          iVar17 = (int)(pcVar26 + -0xfb) * 0x100;
          if (pcVar18 < pcVar10) {
            *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
            iVar17 = iVar17 + (uint)(byte)*pcVar18;
          }
          else {
            piVar22 = *(int **)unaff_r7[0x16];
            if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
              *piVar22 = 0x55;
            }
          }
          iVar17 = -0x6c - iVar17;
        }
        if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(int *)unaff_r10[3] = iVar17;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c28c2b6;
        }
LAB_0c28d6e6:
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
LAB_0c28c2c0:
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
        }
        else {
          *piVar22 = 0x82;
          pcVar10 = *(code **)(unaff_r7[0x16] + 8);
          pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
        }
        goto LAB_0c28b258;
      }
      goto LAB_0c28b3ba;
    }
  }
  else {
    pcVar10 = unaff_r5 + *(int *)(iVar17 + 0x238);
    if (pcVar10 < *(code **)(iVar17 + 0x230)) {
      iVar6 = unaff_r7[0x13];
      iVar17 = unaff_r7[0x16];
      pcVar18 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar10 * 4);
      *(code **)(iVar17 + 0xc) = pcVar18;
      *(code **)(iVar17 + 4) = pcVar18;
      pcVar10 = *(code **)(*(int *)(iVar6 + 0x240) + (int)pcVar10 * 4 + 4);
      *(code **)(iVar17 + 8) = pcVar10;
      goto LAB_0c28d276;
    }
  }
LAB_0c28c77a:
  unaff_r5 = (code *)0x12;
LAB_0c28c77c:
  iVar17 = *(int *)(unaff_r7[0x17] + 4);
LAB_0c28b4ac:
  if (iVar17 == 0) {
LAB_0c28b4b2:
    *(code **)(unaff_r7[0x17] + 4) = unaff_r5;
  }
LAB_0c28b300:
  unaff_r7[0xf82] = 0;
  unaff_r7[0xf84] = 0;
  unaff_r7[0xf85] = 0;
  FUN_0c2812cc(unaff_r7[0xf7f],unaff_r7[0xf86]);
  unaff_r7[0xf86] = 0;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3f] = 0;
  unaff_r7[0x3c] = 0;
  FUN_0c2812cc(unaff_r7[0x39],unaff_r7[0x40]);
  unaff_r7[0x36] = 0;
  unaff_r7[0x37] = 0;
  unaff_r7[0x40] = 0;
  unaff_r7[0x34] = 0;
  FUN_0c2812cc(unaff_r7[0x31],unaff_r7[0x38]);
  unaff_r7[0x38] = 0;
  pcVar10 = (code *)FUN_0c2812cc(unaff_r7[0x14],unaff_r7[9]);
  if (unaff_r10 != (undefined4 *)0x0) {
    uVar23 = *unaff_r10;
    FUN_0c2812cc(uVar23,unaff_r10[2]);
    unaff_r10[2] = 0;
    pcVar10 = (code *)FUN_0c2812cc(uVar23);
  }
  return pcVar10;
LAB_0c28b5f6:
  uVar12 = iVar6 >> 3;
  unaff_r7[0xf] = iVar27;
  uVar4 = uVar13 + 1;
  if (unaff_r7[0xc] == 0) {
    if (uVar13 < uVar12) {
      cVar24 = *(char *)(iVar17 + uVar13 * 8 + 4);
      iVar6 = *(int *)(iVar17 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
LAB_0c28b628:
      pcVar10 = pcVar10 + iVar6;
      if (uVar4 < uVar12) {
        cVar24 = *(char *)(iVar17 + uVar4 * 8 + 4);
        iVar6 = *(int *)(iVar17 + uVar4 * 8);
        if (cVar24 == '\x01') {
          iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar6 = iVar6 << 0x10;
        }
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28cea8;
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar12 = unaff_r10[3] - iVar17 >> 3;
        iVar6 = 0;
      }
      uVar30 = uVar13 + 2;
      iVar6 = iVar27 + iVar6;
      unaff_r7[0xf] = iVar6;
      if (uVar30 < uVar12) {
        cVar24 = *(char *)(iVar17 + uVar30 * 8 + 4);
        iVar31 = *(int *)(iVar17 + uVar30 * 8);
        if (cVar24 == '\x01') goto LAB_0c28cec2;
LAB_0c28b668:
        if (cVar24 == '\x02') {
          in_r12 = pcVar10 + iVar31 * 0x10000;
        }
        else {
          in_r12 = pcVar10 + iVar31;
        }
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        iVar31 = iVar6;
        if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28ced8;
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar12 = unaff_r10[3] - iVar17 >> 3;
        in_r12 = pcVar10;
      }
LAB_0c28b674:
      if (uVar12 <= uVar13 + 3) {
        piVar22 = (int *)unaff_r10[1];
        iVar31 = unaff_r7[0xf];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
        goto LAB_0c28b698;
      }
LAB_0c28b67c:
      cVar24 = *(char *)(iVar17 + (uVar13 + 3) * 8 + 4);
      iVar31 = *(int *)(iVar17 + (uVar13 + 3) * 8);
      if (cVar24 == '\x01') {
        iVar31 = unaff_r7[0xf] + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        goto LAB_0c28b698;
      }
      if (cVar24 == '\x02') {
        iVar31 = unaff_r7[0xf] + iVar31 * 0x10000;
        goto LAB_0c28b698;
      }
      iVar15 = unaff_r7[0xb] - uVar13;
      iVar31 = unaff_r7[0xf] + iVar31;
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      iVar6 = 0;
      if (piVar22 == (int *)0x0) goto LAB_0c28b628;
      if (*piVar22 == 0) {
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar12 = unaff_r10[3] - iVar17 >> 3;
        goto LAB_0c28b628;
      }
LAB_0c28cea8:
      uVar30 = uVar13 + 2;
      iVar31 = iVar27;
      if (uVar30 < uVar12) {
        cVar24 = *(char *)(iVar17 + uVar30 * 8 + 4);
        iVar31 = *(int *)(iVar17 + uVar30 * 8);
        iVar6 = iVar27;
        if (cVar24 != '\x01') goto LAB_0c28b668;
LAB_0c28cec2:
        in_r12 = pcVar10 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        goto LAB_0c28b674;
      }
LAB_0c28ced8:
      iVar6 = iVar31;
      in_r12 = pcVar10;
      if (uVar13 + 3 < uVar12) goto LAB_0c28b67c;
LAB_0c28b698:
      iVar15 = unaff_r7[0xb] - uVar13;
    }
    iVar17 = iVar27;
    iVar27 = iVar31;
    unaff_r8 = in_r12;
    if (iVar15 == 5) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      iVar31 = unaff_r10[2];
      uVar12 = uVar13 + 4;
      if (uVar12 < (uint)(unaff_r10[3] - iVar31 >> 3)) {
        cVar24 = *(char *)(iVar31 + uVar12 * 8 + 4);
        iVar31 = *(int *)(iVar31 + uVar12 * 8);
        if (cVar24 == '\x01') {
          unaff_r8 = in_r12 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r8 = in_r12 + iVar31 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar31;
        }
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
      }
      unaff_r7[0xc] = 1;
    }
    else {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      unaff_r7[0xc] = 1;
      uVar4 = uVar13;
    }
  }
  else {
    unaff_r8 = pcVar10;
    in_r12 = pcVar10;
    if (uVar13 < uVar12) {
      cVar24 = *(char *)(iVar17 + uVar13 * 8 + 4);
      iVar6 = *(int *)(iVar17 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
LAB_0c28b53e:
      iVar27 = iVar27 + iVar6;
      unaff_r7[0xf] = iVar27;
      if (uVar4 < uVar12) {
        cVar24 = *(char *)(iVar17 + uVar4 * 8 + 4);
        iVar6 = *(int *)(iVar17 + uVar4 * 8);
        if (cVar24 == '\x01') {
          iVar6 = iVar27 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
          unaff_r7[0xf] = iVar6;
        }
        else if (cVar24 == '\x02') {
          iVar6 = iVar27 + iVar6 * 0x10000;
          unaff_r7[0xf] = iVar6;
        }
        else {
          unaff_r7[0xf] = iVar6 + iVar27;
          iVar6 = iVar6 + iVar27;
        }
LAB_0c28b566:
        if (uVar13 + 2 < uVar12) goto LAB_0c28b570;
        piVar22 = (int *)unaff_r10[1];
        if (piVar22 != (int *)0x0) {
          if (*piVar22 != 0) goto LAB_0c28d158;
          *piVar22 = 0x82;
          iVar17 = unaff_r10[2];
          uVar12 = unaff_r10[3] - iVar17 >> 3;
          iVar31 = 0;
          goto LAB_0c28b588;
        }
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        iVar6 = iVar27;
        if (piVar22 != (int *)0x0) {
          if (*piVar22 != 0) goto LAB_0c28d148;
          *piVar22 = 0x82;
          iVar17 = unaff_r10[2];
          uVar12 = unaff_r10[3] - iVar17 >> 3;
          goto LAB_0c28b566;
        }
        if (uVar13 + 2 < uVar12) goto LAB_0c28b570;
      }
      if (uVar13 + 3 < uVar12) goto LAB_0c28b594;
LAB_0c28b5ae:
      if (unaff_r7[0xb] - uVar13 == 5) goto LAB_0c28cad4;
LAB_0c28b5b8:
      unaff_r7[0xc] = 0;
      iVar17 = iVar27;
      uVar4 = uVar13;
      iVar27 = iVar6;
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if (piVar22 == (int *)0x0) {
        iVar6 = 0;
        goto LAB_0c28b53e;
      }
      if (*piVar22 == 0) {
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar12 = unaff_r10[3] - iVar17 >> 3;
        iVar6 = 0;
        goto LAB_0c28b53e;
      }
LAB_0c28d148:
      iVar6 = iVar27;
      if (uVar12 <= uVar13 + 2) {
LAB_0c28d158:
        if (uVar12 <= uVar13 + 3) goto LAB_0c28caca;
LAB_0c28b594:
        cVar24 = *(char *)(iVar17 + (uVar13 + 3) * 8 + 4);
        iVar17 = *(int *)(iVar17 + (uVar13 + 3) * 8);
        if (cVar24 == '\x01') {
          unaff_r8 = in_r12 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r8 = in_r12 + iVar17 * 0x10000;
        }
        else {
          unaff_r8 = in_r12 + iVar17;
        }
        goto LAB_0c28b5ae;
      }
LAB_0c28b570:
      cVar24 = *(char *)(iVar17 + (uVar13 + 2) * 8 + 4);
      iVar31 = *(int *)(iVar17 + (uVar13 + 2) * 8);
      if (cVar24 == '\x01') {
        iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar31 = iVar31 << 0x10;
      }
LAB_0c28b588:
      unaff_r8 = pcVar10 + iVar31;
      in_r12 = unaff_r8;
      if (uVar13 + 3 < uVar12) goto LAB_0c28b594;
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
LAB_0c28caca:
      in_r12 = unaff_r8;
      if (unaff_r7[0xb] - uVar13 != 5) goto LAB_0c28b5b8;
LAB_0c28cad4:
      iVar17 = unaff_r10[2];
      uVar12 = uVar13 + 4;
      if (uVar12 < (uint)(unaff_r10[3] - iVar17 >> 3)) {
        cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
        iVar17 = *(int *)(iVar17 + uVar12 * 8);
        if (cVar24 == '\x01') {
          iVar31 = unaff_r7[0xf] + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          iVar31 = unaff_r7[0xf] + iVar17 * 0x10000;
        }
        else {
          iVar31 = unaff_r7[0xf] + iVar17;
        }
      }
      else {
        piVar22 = (int *)unaff_r10[1];
        iVar31 = iVar6;
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
      }
      unaff_r7[0xc] = 0;
      iVar17 = iVar27;
      iVar27 = iVar31;
    }
  }
  unaff_r6 = (code *)(uVar13 + 3);
  in_lr = (undefined *)0xc28b5d1;
  FUN_0c28a040(unaff_r7 + 0x428,iVar17,pcVar10,iVar6);
  unaff_r7[0xfb5] = iVar27;
  unaff_r7[0xfb6] = (int)unaff_r8;
  uVar13 = uVar4 + 4;
  if ((uint)unaff_r7[0xb] <= uVar13) goto LAB_0c28c784;
  iVar17 = unaff_r10[2];
  iVar6 = unaff_r10[3] - iVar17;
  pcVar10 = unaff_r8;
  goto LAB_0c28b5f6;
LAB_0c28c784:
  iVar17 = unaff_r10[2];
  in_s14 = extraout_s14_00;
  in_s15 = extraout_s15_00;
  goto LAB_0c28c788;
code_r0x0c28c3b4:
  pcVar18 = (code *)(iVar17 >> 3);
  if (((int)unaff_r8 - (int)pcVar10) * -0x80000000 < 0) {
    if (pcVar10 < pcVar18) {
      iVar17 = *(int *)(unaff_r6 + (int)pcVar10 * 8);
      if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x1) {
        iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x2) {
        iVar17 = iVar17 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
        iVar17 = 0;
      }
      else {
        *piVar22 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar18 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        iVar17 = 0;
      }
    }
    iVar6 = iVar6 + iVar17;
    pcVar10 = pcVar10 + 1;
  }
  pcVar26 = pcVar10 + 1;
  if (pcVar10 < pcVar18) {
    iVar17 = *(int *)(unaff_r6 + (int)pcVar10 * 8);
    if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x1) {
      iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
    }
    else if (unaff_r6[(int)pcVar10 * 8 + 4] == (code)0x2) {
      iVar17 = iVar17 << 0x10;
    }
code_r0x0c28c30e:
    iVar27 = iVar17 + iVar27;
    unaff_r7[0xf] = iVar27;
    if (pcVar26 < pcVar18) {
code_r0x0c28c316:
      iVar17 = *(int *)(unaff_r6 + (int)pcVar26 * 8);
      if (unaff_r6[(int)pcVar26 * 8 + 4] == (code)0x1) {
        iVar27 = iVar27 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)pcVar26 * 8 + 4] == (code)0x2) {
        iVar27 = iVar27 + iVar17 * 0x10000;
      }
      else {
        iVar27 = iVar27 + iVar17;
      }
      if (pcVar10 + 2 < pcVar18) goto code_r0x0c28c33e;
code_r0x0c28c424:
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto code_r0x0c28c830;
      *piVar22 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      if (pcVar10 + 3 < (code *)(unaff_r10[3] - (int)unaff_r6 >> 3)) goto code_r0x0c28c366;
    }
    else {
code_r0x0c28c3fa:
      piVar22 = (int *)unaff_r10[1];
      if (piVar22 == (int *)0x0) {
        if (pcVar18 <= pcVar10 + 2) goto code_r0x0c28c830;
      }
      else {
        if (*piVar22 != 0) goto code_r0x0c28c826;
        *piVar22 = 0x82;
        unaff_r6 = (code *)unaff_r10[2];
        pcVar18 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
        if (pcVar18 <= pcVar10 + 2) goto code_r0x0c28c424;
      }
code_r0x0c28c33e:
      iVar17 = *(int *)(unaff_r6 + (int)(pcVar10 + 2) * 8);
      if (unaff_r6[(int)(pcVar10 + 2) * 8 + 4] == (code)0x1) {
        iVar6 = iVar6 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
      }
      else if (unaff_r6[(int)(pcVar10 + 2) * 8 + 4] == (code)0x2) {
        iVar6 = iVar6 + iVar17 * 0x10000;
      }
      else {
        iVar6 = iVar17 + iVar6;
      }
      if (pcVar10 + 3 < pcVar18) {
code_r0x0c28c366:
        cVar2 = unaff_r6[(int)(pcVar10 + 3) * 8 + 4];
        iVar17 = *(int *)(unaff_r6 + (int)(pcVar10 + 3) * 8);
        if (cVar2 == (code)0x1) goto code_r0x0c28c84c;
code_r0x0c28c376:
        if (cVar2 == (code)0x2) {
          iVar27 = iVar27 + iVar17 * 0x10000;
        }
        else {
          iVar27 = iVar17 + iVar27;
        }
        goto code_r0x0c28c380;
      }
    }
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0x82;
    }
  }
  else {
    piVar22 = (int *)unaff_r10[1];
    if (piVar22 == (int *)0x0) {
      iVar17 = 0;
      goto code_r0x0c28c30e;
    }
    if (*piVar22 == 0) {
      *piVar22 = 0x82;
      unaff_r6 = (code *)unaff_r10[2];
      pcVar18 = (code *)(unaff_r10[3] - (int)unaff_r6 >> 3);
      unaff_r7[0xf] = iVar27;
      if (pcVar26 < pcVar18) goto code_r0x0c28c316;
      goto code_r0x0c28c3fa;
    }
    unaff_r7[0xf] = iVar27;
    if (pcVar26 < pcVar18) goto code_r0x0c28c316;
code_r0x0c28c826:
    if (pcVar10 + 2 < pcVar18) goto code_r0x0c28c33e;
code_r0x0c28c830:
    pcVar26 = pcVar10 + 3;
    if (pcVar26 < pcVar18) {
      cVar2 = unaff_r6[(int)pcVar26 * 8 + 4];
      iVar17 = *(int *)(unaff_r6 + (int)pcVar26 * 8);
      if (cVar2 != (code)0x1) goto code_r0x0c28c376;
code_r0x0c28c84c:
      iVar27 = iVar27 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
    }
  }
code_r0x0c28c380:
  in_r12 = pcVar10 + 3;
  in_lr = &UNK_0c28c391;
  FUN_0c28a040(unaff_r7 + 0x428,unaff_r7[0xf]);
  unaff_r7[0xfb5] = iVar27;
  pcVar10 = pcVar10 + 4;
  unaff_r7[0xfb6] = iVar6;
  if (unaff_r8 <= pcVar10) goto code_r0x0c28cdfe;
  unaff_r6 = (code *)unaff_r10[2];
  iVar17 = unaff_r10[3] - (int)unaff_r6;
  goto code_r0x0c28c3b4;
code_r0x0c28cdfe:
  unaff_r6 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_13;
  in_s15 = extraout_s15_13;
code_r0x0c28ce02:
  iVar17 = unaff_r7[0x16];
  unaff_r10[3] = unaff_r6;
  pcVar10 = *(code **)(iVar17 + 8);
  pcVar18 = *(code **)(iVar17 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c696:
  pcVar18 = (code *)(iVar17 >> 3);
  iVar17 = iVar6;
  if (((int)unaff_r8 - (int)pcVar10) * -0x80000000 < 0) {
    if (pcVar10 < pcVar18) {
      iVar17 = *(int *)(in_r12 + (int)pcVar10 * 8);
      if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x1) {
        iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
      }
      else if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x2) {
        iVar17 = iVar17 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
        iVar17 = 0;
      }
      else {
        *piVar22 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar18 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        iVar17 = 0;
      }
    }
    iVar17 = iVar6 + iVar17;
    pcVar10 = pcVar10 + 1;
  }
  pcVar26 = pcVar10 + 1;
  iVar6 = iVar17;
  if (pcVar10 < pcVar18) {
    iVar27 = *(int *)(in_r12 + (int)pcVar10 * 8);
    if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x1) {
      iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
    }
    else if (in_r12[(int)pcVar10 * 8 + 4] == (code)0x2) {
      iVar27 = iVar27 << 0x10;
    }
code_r0x0c28c5f6:
    unaff_r6 = unaff_r6 + iVar27;
    if (pcVar26 < pcVar18) {
code_r0x0c28c600:
      iVar6 = *(int *)(in_r12 + (int)pcVar26 * 8);
      if (in_r12[(int)pcVar26 * 8 + 4] == (code)0x1) {
        iVar6 = iVar17 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)pcVar26 * 8 + 4] == (code)0x2) {
        iVar6 = iVar17 + iVar6 * 0x10000;
      }
      else {
        iVar6 = iVar6 + iVar17;
      }
      pcVar26 = unaff_r6;
      if (pcVar10 + 2 < pcVar18) goto code_r0x0c28c620;
code_r0x0c28c700:
      piVar22 = (int *)unaff_r10[1];
      unaff_r6 = pcVar26;
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto code_r0x0c28c86c;
      *piVar22 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      if (pcVar10 + 3 < (code *)(unaff_r10[3] - (int)in_r12 >> 3)) goto code_r0x0c28c646;
    }
    else {
code_r0x0c28c6dc:
      piVar22 = (int *)unaff_r10[1];
      pcVar26 = unaff_r6;
      if (piVar22 == (int *)0x0) {
        if (pcVar18 <= pcVar10 + 2) goto code_r0x0c28c86c;
      }
      else {
        if (*piVar22 != 0) goto code_r0x0c28c862;
        *piVar22 = 0x82;
        in_r12 = (code *)unaff_r10[2];
        pcVar18 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
        if (pcVar18 <= pcVar10 + 2) goto code_r0x0c28c700;
      }
code_r0x0c28c620:
      iVar27 = *(int *)(in_r12 + (int)(pcVar10 + 2) * 8);
      if (in_r12[(int)(pcVar10 + 2) * 8 + 4] == (code)0x1) {
        unaff_r6 = pcVar26 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
      }
      else if (in_r12[(int)(pcVar10 + 2) * 8 + 4] == (code)0x2) {
        unaff_r6 = pcVar26 + iVar27 * 0x10000;
      }
      else {
        unaff_r6 = pcVar26 + iVar27;
      }
      if (pcVar10 + 3 < pcVar18) {
code_r0x0c28c646:
        iVar27 = *(int *)(in_r12 + (int)(pcVar10 + 3) * 8);
        cVar2 = in_r12[(int)(pcVar10 + 3) * 8 + 4];
        if (cVar2 == (code)0x1) goto code_r0x0c28c884;
code_r0x0c28c656:
        if (cVar2 == (code)0x2) {
          unaff_r6 = unaff_r6 + iVar27 * 0x10000;
        }
        else {
          unaff_r6 = unaff_r6 + iVar27;
        }
        goto code_r0x0c28c660;
      }
    }
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0x82;
    }
  }
  else {
    piVar22 = (int *)unaff_r10[1];
    if (piVar22 == (int *)0x0) {
      iVar27 = 0;
      goto code_r0x0c28c5f6;
    }
    if (*piVar22 == 0) {
      *piVar22 = 0x82;
      in_r12 = (code *)unaff_r10[2];
      pcVar18 = (code *)(unaff_r10[3] - (int)in_r12 >> 3);
      if (pcVar26 < pcVar18) goto code_r0x0c28c600;
      goto code_r0x0c28c6dc;
    }
    if (pcVar26 < pcVar18) goto code_r0x0c28c600;
code_r0x0c28c862:
    pcVar26 = unaff_r6;
    if (pcVar10 + 2 < pcVar18) goto code_r0x0c28c620;
code_r0x0c28c86c:
    pcVar25 = pcVar10 + 3;
    pcVar26 = unaff_r6;
    if (pcVar25 < pcVar18) {
      iVar27 = *(int *)(in_r12 + (int)pcVar25 * 8);
      cVar2 = in_r12[(int)pcVar25 * 8 + 4];
      if (cVar2 != (code)0x1) goto code_r0x0c28c656;
code_r0x0c28c884:
      unaff_r6 = unaff_r6 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
    }
  }
code_r0x0c28c660:
  in_lr = &UNK_0c28c675;
  FUN_0c28a040(unaff_r7 + 0x428,iVar17,pcVar26,iVar6);
  unaff_r7[0xfb5] = iVar6;
  pcVar10 = pcVar10 + 4;
  unaff_r7[0xfb6] = (int)unaff_r6;
  if (unaff_r8 <= pcVar10) goto code_r0x0c28cb5c;
  in_r12 = (code *)unaff_r10[2];
  iVar17 = unaff_r10[3] - (int)in_r12;
  goto code_r0x0c28c696;
code_r0x0c28cb5c:
  in_r12 = (code *)unaff_r10[2];
  in_s14 = extraout_s14_16;
  in_s15 = extraout_s15_16;
code_r0x0c28cb60:
  iVar17 = unaff_r7[0x16];
  unaff_r10[3] = in_r12;
  pcVar10 = *(code **)(iVar17 + 8);
  pcVar18 = *(code **)(iVar17 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28bf86:
  do {
    in_r12 = (code *)(iVar17 >> 3);
    piVar22 = *(int **)(unaff_r7[0x17] + 0x74);
    if (pcVar18 < in_r12) {
      iVar6 = *(int *)(unaff_r6 + (int)pcVar18 * 8);
      if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x1) {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x2) {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar28 = (int *)unaff_r10[1];
      if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar28 = 0x82;
        iVar17 = unaff_r10[3];
        unaff_r6 = (code *)unaff_r10[2];
        unaff_r7[0xf] = iVar17;
        iVar17 = iVar17 - (int)unaff_r6;
        in_r12 = (code *)(iVar17 >> 3);
        iVar6 = 0;
      }
    }
    pcVar26 = *(code **)(unaff_r7[0x17] + 0x70);
    if ((code *)0x1 < pcVar26) {
      unaff_r8 = (code *)(1 - (int)pcVar10);
      unaff_r7[0xc] = (int)pcVar18;
      pcVar18 = pcVar10;
      do {
        piVar22 = piVar22 + 1;
        in_r12 = (code *)(iVar17 >> 3);
        iVar27 = *piVar22;
        pcVar10 = pcVar18 + 1;
        if (pcVar18 < in_r12) {
          iVar31 = *(int *)(unaff_r6 + (int)pcVar18 * 8);
          if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x1) {
            iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
          }
          else if (unaff_r6[(int)pcVar18 * 8 + 4] == (code)0x2) {
            iVar31 = iVar31 << 0x10;
          }
        }
        else {
          piVar28 = (int *)unaff_r10[1];
          if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
            iVar31 = 0;
          }
          else {
            *piVar28 = 0x82;
            unaff_r6 = (code *)unaff_r10[2];
            unaff_r7[0xf] = unaff_r10[3];
            pcVar26 = *(code **)(unaff_r7[0x17] + 0x70);
            iVar17 = unaff_r7[0xf] - (int)unaff_r6;
            in_r12 = (code *)(iVar17 >> 3);
            iVar31 = 0;
          }
        }
        lVar1 = (longlong)iVar31 * (longlong)iVar27 +
                (ulonglong)((int)((longlong)iVar31 * (longlong)iVar27 >> 0x3f) + 0x8000);
        iVar6 = iVar6 + ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
        pcVar18 = pcVar10;
      } while (unaff_r8 + (int)pcVar10 < pcVar26);
      pcVar18 = (code *)unaff_r7[0xc];
    }
    if (in_r12 < pcVar18) {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
        goto code_r0x0c28d38e;
      }
    }
    else {
      *(int *)(unaff_r6 + (int)pcVar18 * 8) = iVar6;
      *(undefined1 *)(unaff_r10[2] + (int)pcVar18 * 8 + 4) = 0;
code_r0x0c28d38e:
      iVar17 = unaff_r10[3];
      unaff_r6 = (code *)unaff_r10[2];
      unaff_r7[0xf] = iVar17;
      iVar17 = iVar17 - (int)unaff_r6;
      in_r12 = (code *)(iVar17 >> 3);
    }
    pcVar18 = pcVar18 + 1;
  } while ((code *)unaff_r7[0xb] != pcVar18);
  in_lr = (undefined *)*unaff_r7;
  if (in_r12 < in_lr + -unaff_r7[1]) {
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0xa1;
    }
  }
  else {
    pcVar10 = (code *)(unaff_r7[0xf] + (int)(in_lr + -unaff_r7[1]) * -8);
code_r0x0c28d2f0:
    unaff_r10[3] = pcVar10;
  }
  *(undefined1 *)(unaff_r7[0x17] + 0x5d) = 1;
  pcVar10 = *(code **)(unaff_r7[0x16] + 8);
  pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
  goto LAB_0c28b258;
code_r0x0c28c14c:
  unaff_r7[0xe] = 0;
  unaff_r7[0x16] = iVar27;
code_r0x0c28c150:
  *(undefined4 *)(unaff_r7[0x16] + 0xc) = *(undefined4 *)(unaff_r7[0x16] + 4);
  iVar17 = unaff_r10[2];
  unaff_r7[0x11] = 1;
  in_s14 = extraout_s14_12;
  in_s15 = extraout_s15_12;
LAB_0c28b3ba:
  unaff_r10[3] = iVar17;
  pcVar10 = *(code **)(unaff_r7[0x16] + 8);
  pcVar18 = *(code **)(unaff_r7[0x16] + 0xc);
  if (pcVar10 <= pcVar18) goto LAB_0c28b25e;
LAB_0c28b3ca:
  *(code **)(unaff_r7[0x16] + 0xc) = pcVar18 + 1;
  pcVar26 = (code *)(uint)(byte)*pcVar18;
  iVar17 = unaff_r7[0x17];
  if ((pcVar26 == (code *)0xb) || (pcVar26 == (code *)0xe)) {
    cVar24 = *(char *)(iVar17 + 8);
    if (*(char *)(iVar17 + 9) != '\0') {
      if (cVar24 == '\0') {
        pcVar26 = (code *)0x0;
        goto LAB_0c28b294;
      }
      if (unaff_r7[0x11] != 0) {
        if (unaff_r7[0x12] < 1) {
          pcVar26 = (code *)unaff_r7[0xd];
          if (pcVar26 != (code *)0x0) {
            pcVar26 = (code *)0x0;
            unaff_r7[0xd] = 0;
          }
        }
        else {
          pcVar26 = (code *)0x0;
          unaff_r7[0x12] = 0;
          unaff_r7[0xd] = 0;
        }
        goto LAB_0c28b294;
      }
LAB_0c28d244:
      iVar17 = unaff_r7[0x16];
      unaff_r10[3] = unaff_r10[2];
      unaff_r7[0x11] = 0;
      pcVar10 = *(code **)(iVar17 + 8);
      pcVar18 = *(code **)(iVar17 + 0xc);
      goto LAB_0c28b258;
    }
    if (cVar24 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (pcVar26 != (code *)0xb) {
LAB_0c28b444:
        pcVar26 = (code *)0xe;
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28b278:
      iVar17 = unaff_r7[0x12];
      pcVar26 = (code *)0xb;
      goto joined_r0x0c28b280;
    }
    if (0 < unaff_r7[0x12]) {
      if ((code *)0x2 < pcVar26 + -10) {
        pcVar26 = (code *)0xe;
        unaff_r7[0x12] = 0;
        unaff_r7[0xd] = 0;
        goto LAB_0c28b294;
      }
LAB_0c28bcec:
      pcVar26 = (code *)0xb;
    }
  }
  else {
    cVar24 = *(char *)(iVar17 + 8);
    if (cVar24 == '\0') goto LAB_0c28b294;
    if (unaff_r7[0x11] == 0) {
      if (((pcVar26 == (code *)0x1) || (pcVar26 == (code *)0x3)) || (pcVar26 == (code *)0xd)) {
        unaff_r7[0x12] = unaff_r7[0x12] & unaff_r7[0x12] >> 0x1f;
        unaff_r7[0xd] = unaff_r7[0x11];
        goto LAB_0c28b294;
      }
      if (pcVar26 == (code *)0xa) {
        iVar17 = unaff_r7[0x12];
joined_r0x0c28b280:
        if (iVar17 < 1) {
          unaff_r7[0xd] = 0;
          goto LAB_0c28b294;
        }
      }
      else {
        if (pcVar26 != (code *)0xc) {
          if ((code *)0x1f < pcVar26) goto LAB_0c28b294;
          goto LAB_0c28d244;
        }
        if (unaff_r7[0x12] < 1) goto LAB_0c28b294;
      }
    }
    else {
      if (unaff_r7[0x12] < 1) {
        if ((unaff_r7[0xd] == 0) || ((code *)0x1f < pcVar26)) goto LAB_0c28b294;
        goto LAB_0c28b288;
      }
      if ((code *)0x2 < pcVar26 + -10) {
        iVar17 = unaff_r7[0x12];
        if (pcVar26 < (code *)0x20) {
          iVar17 = 0;
        }
        unaff_r7[0x12] = iVar17;
        iVar17 = unaff_r7[0xd];
        if (pcVar26 < (code *)0x20) {
          iVar17 = 0;
        }
        unaff_r7[0xd] = iVar17;
        goto LAB_0c28b294;
      }
    }
  }
  if (unaff_r7[0xd] == 0) goto LAB_0c28b294;
LAB_0c28b288:
  unaff_r7[0xd] = (uint)(pcVar26 == (code *)0xc);
  goto LAB_0c28b294;
FUN_0c34e578:
  FUN_0c34eb64(pcVar25,pcVar5);
  uVar13 = basketball(*(undefined2 *)(unaff_r8 + -2));
  if (*(ushort *)(pcVar10 + 2) != uVar13) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar10 = pcVar10 + 4;
    unaff_r8 = unaff_r8 + 4;
    if (pcVar10 == unaff_r5) goto code_r0x0c34e592;
code_r0x0c34e56c:
    pcVar25 = (code *)(uint)*(ushort *)(unaff_r8 + -2);
  } while ((code *)0xfff < pcVar25);
  pcVar5 = (code *)(uint)*(ushort *)(pcVar10 + 2);
  goto FUN_0c34e578;
code_r0x0c34e5f2:
  FUN_0c34eb64();
  uVar13 = basketball(*(undefined2 *)(pcVar26 + -2));
  if (*(ushort *)(pcVar10 + 2) != uVar13) {
    unaff_r6 = (code *)0xfffffffc;
  }
  do {
    pcVar25 = pcVar10 + 4;
    pcVar26 = pcVar26 + 4;
    if (pcVar25 == pcVar18) {
code_r0x0c34e592:
      uVar13 = basketball(0x724);
      if ((uVar13 & 0xe0) == 0x20) {
        sVar20 = 0x10a;
        do {
          sVar21 = sVar20 + 0x1c;
          FUN_0c34ec44(sVar20,4,5,0);
          sVar20 = sVar21;
        } while (sVar21 != 0x1ea);
        return unaff_r6;
      }
      return unaff_r6;
    }
code_r0x0c34e5e6:
    pcVar10 = pcVar25;
    if (*(ushort *)(pcVar26 + -2) < 0x1000) goto code_r0x0c34e5f2;
    FUN_0c34e420(*(ushort *)(pcVar26 + -2),*(undefined2 *)(pcVar25 + 2));
  } while( true );
LAB_0c28bb2e:
  uVar4 = (int)uVar4 >> 3;
  if (uVar12 - 5 < uVar4) {
    iVar6 = uVar12 * 8 + -0x28;
    cVar24 = *(char *)(iVar17 + iVar6 + 4);
    iVar6 = *(int *)(iVar17 + iVar6);
    if (cVar24 == '\x01') {
      iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar6 = iVar6 << 0x10;
    }
    unaff_r6 = unaff_r6 + iVar6;
    if (uVar12 - 4 < uVar4) goto LAB_0c28ba3c;
LAB_0c28bb72:
    piVar22 = (int *)unaff_r10[1];
    if (piVar22 != (int *)0x0) {
      if (*piVar22 != 0) goto LAB_0c28ce4e;
      *piVar22 = 0x82;
      iVar17 = unaff_r10[2];
      uVar4 = unaff_r10[3] - iVar17 >> 3;
      unaff_r7[0xf] = (int)pcVar10;
      pcVar18 = unaff_r6;
      if (uVar12 - 3 < uVar4) goto LAB_0c28ba5e;
      goto LAB_0c28bb9c;
    }
LAB_0c28c89c:
    if (uVar12 - 3 < uVar4) goto LAB_0c28ce56;
LAB_0c28c8a4:
    unaff_r7[0xf] = (int)pcVar10;
LAB_0c28c8a6:
    pcVar18 = unaff_r6;
    if (uVar4 <= uVar12 - 2) goto LAB_0c28c8b0;
LAB_0c28ba88:
    iVar6 = uVar12 * 8 + -0x10;
    cVar24 = *(char *)(iVar17 + iVar6 + 4);
    iVar6 = *(int *)(iVar17 + iVar6);
    if (cVar24 == '\x01') {
      pcVar10 = pcVar10 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
    }
    else if (cVar24 == '\x02') {
      pcVar10 = pcVar10 + iVar6 * 0x10000;
    }
    else {
      pcVar10 = pcVar10 + iVar6;
    }
    if (uVar4 <= uVar12 - 1) goto LAB_0c28bbea;
LAB_0c28bab4:
    iVar6 = uVar12 * 8 + -8;
    unaff_r8 = (code *)(uint)*(byte *)(iVar17 + iVar6 + 4);
    iVar6 = *(int *)(iVar17 + iVar6);
    if (unaff_r8 == (code *)0x1) {
      unaff_r8 = (code *)(iVar6 + 0x2000);
      unaff_r6 = unaff_r6 + ((int)(unaff_r8 + (iVar6 >> 0x1f)) >> 0xe);
    }
    else if (unaff_r8 == (code *)0x2) {
      unaff_r6 = unaff_r6 + iVar6 * 0x10000;
    }
    else {
      unaff_r6 = unaff_r6 + iVar6;
    }
    in_r12 = pcVar10;
    if (uVar12 < uVar4) {
LAB_0c28badc:
      cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
      iVar17 = *(int *)(iVar17 + uVar12 * 8);
      if (cVar24 == '\x01') {
        pcVar10 = in_r12 + (iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        pcVar10 = in_r12 + iVar17 * 0x10000;
      }
      else {
        pcVar10 = in_r12 + iVar17;
      }
    }
    else {
LAB_0c28bc16:
      piVar22 = (int *)unaff_r10[1];
      in_r12 = pcVar10;
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
    }
  }
  else {
    piVar22 = (int *)unaff_r10[1];
    if (piVar22 == (int *)0x0) {
      if (uVar4 <= uVar12 - 4) goto LAB_0c28c89c;
LAB_0c28ba3c:
      iVar6 = uVar12 * 8 + -0x20;
      cVar24 = *(char *)(iVar17 + iVar6 + 4);
      iVar6 = *(int *)(iVar17 + iVar6);
      if (cVar24 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
      pcVar10 = pcVar10 + iVar6;
      unaff_r7[0xf] = (int)pcVar10;
      pcVar18 = unaff_r6;
      if (uVar12 - 3 < uVar4) goto LAB_0c28ba5e;
LAB_0c28bb9c:
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) goto LAB_0c28c8a6;
      *piVar22 = 0x82;
      iVar17 = unaff_r10[2];
      uVar4 = unaff_r10[3] - iVar17 >> 3;
      pcVar18 = unaff_r6;
      if (uVar12 - 2 < uVar4) goto LAB_0c28ba88;
    }
    else {
      if (*piVar22 == 0) {
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar4 = unaff_r10[3] - iVar17 >> 3;
        if (uVar4 <= uVar12 - 4) goto LAB_0c28bb72;
        goto LAB_0c28ba3c;
      }
      if (uVar12 - 4 < uVar4) goto LAB_0c28ba3c;
LAB_0c28ce4e:
      if (uVar4 <= uVar12 - 3) goto LAB_0c28c8a4;
LAB_0c28ce56:
      unaff_r7[0xf] = (int)pcVar10;
      pcVar18 = unaff_r6;
LAB_0c28ba5e:
      iVar6 = uVar12 * 8 + -0x18;
      cVar24 = *(char *)(iVar17 + iVar6 + 4);
      iVar6 = *(int *)(iVar17 + iVar6);
      if (cVar24 == '\x01') {
        unaff_r6 = pcVar18 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        unaff_r6 = pcVar18 + iVar6 * 0x10000;
      }
      else {
        unaff_r6 = pcVar18 + iVar6;
      }
      if (uVar12 - 2 < uVar4) goto LAB_0c28ba88;
    }
    piVar22 = (int *)unaff_r10[1];
    if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
      *piVar22 = 0x82;
      iVar17 = unaff_r10[2];
      uVar4 = unaff_r10[3] - iVar17 >> 3;
      if (uVar12 - 1 < uVar4) goto LAB_0c28bab4;
LAB_0c28bbea:
      unaff_r8 = (code *)unaff_r10[1];
      if ((unaff_r8 == (code *)0x0) || (*(int *)unaff_r8 != 0)) goto LAB_0c28c8ba;
      *(int *)unaff_r8 = 0x82;
      iVar17 = unaff_r10[2];
      in_r12 = pcVar10;
      if (uVar12 < (uint)(unaff_r10[3] - iVar17 >> 3)) goto LAB_0c28badc;
      goto LAB_0c28bc16;
    }
LAB_0c28c8b0:
    if (uVar12 - 1 < uVar4) goto LAB_0c28bab4;
LAB_0c28c8ba:
    in_r12 = pcVar10;
    if (uVar12 < uVar4) goto LAB_0c28badc;
  }
  in_lr = (undefined *)0xc28bb0b;
  FUN_0c28a040(unaff_r7 + 0x428,pcVar18,unaff_r7[0xf]);
  unaff_r7[0xfb5] = (int)unaff_r6;
  unaff_r7[0xfb6] = (int)pcVar10;
  if (uVar13 < uVar12 + 7) goto LAB_0c28cee6;
  iVar17 = unaff_r10[2];
  uVar4 = unaff_r10[3] - iVar17;
  uVar12 = uVar12 + 6;
  goto LAB_0c28bb2e;
LAB_0c28cee6:
  iVar17 = unaff_r10[2];
  uVar12 = uVar12 + 1;
  in_s14 = extraout_s14_04;
  in_s15 = extraout_s15_04;
LAB_0c28ceec:
  if (pcVar26 == (code *)0x18) {
    uVar13 = unaff_r10[3] - iVar17 >> 3;
    if (uVar12 < uVar13) {
      cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
      iVar6 = *(int *)(iVar17 + uVar12 * 8);
      if (cVar24 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 == (int *)0x0) || (*piVar22 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar22 = 0x82;
        iVar17 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar17 >> 3;
        iVar6 = 0;
      }
    }
    uVar12 = uVar12 + 1;
    unaff_r7[0xfb5] = iVar6 + unaff_r7[0xfb5];
    if (uVar12 < uVar13) {
      iVar6 = *(int *)(iVar17 + uVar12 * 8);
      cVar24 = *(char *)(iVar17 + uVar12 * 8 + 4);
      if (cVar24 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar22 = (int *)unaff_r10[1];
      if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
        *piVar22 = 0x82;
      }
      iVar6 = 0;
    }
    unaff_r7[0xfb6] = iVar6 + unaff_r7[0xfb6];
    in_lr = (undefined *)0xc28cf69;
    FUN_0c289c1c(unaff_r7 + 0x428);
    iVar17 = unaff_r10[2];
    in_s14 = extraout_s14_18;
    in_s15 = extraout_s15_18;
  }
LAB_0c28c788:
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar17;
  pcVar10 = *(code **)(iVar6 + 8);
  pcVar18 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
code_r0x0c28bc2e:
  iVar17 = unaff_r10[2];
  bVar32 = pcVar26 == (code *)0x6;
  uVar13 = unaff_r10[3] - iVar17 >> 3;
  if (unaff_r10[3] != iVar17) {
    uVar4 = 0;
    unaff_r8 = (code *)unaff_r7[0xfb5];
    unaff_r6 = (code *)unaff_r7[0xfb6];
    if (uVar13 == 0) goto code_r0x0c28bcb0;
code_r0x0c28bc6a:
    cVar24 = *(char *)(iVar17 + uVar4 * 8 + 4);
    iVar17 = *(int *)(iVar17 + uVar4 * 8);
    if (cVar24 == '\x01') {
      iVar17 = iVar17 + 0x2000 + (iVar17 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar17 = iVar17 << 0x10;
    }
    if (!bVar32) goto code_r0x0c28bcc2;
    while( true ) {
      unaff_r8 = unaff_r8 + iVar17;
      uVar4 = uVar4 + 1;
      unaff_r7[0xfb5] = (int)unaff_r8;
      in_lr = &UNK_0c28bc9d;
      FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
      in_s14 = extraout_s14_05;
      in_s15 = extraout_s15_05;
      if (uVar13 <= uVar4) break;
      bVar32 = false;
      while( true ) {
        iVar17 = unaff_r10[2];
        if (uVar4 < (uint)(unaff_r10[3] - iVar17 >> 3)) goto code_r0x0c28bc6a;
code_r0x0c28bcb0:
        piVar22 = (int *)unaff_r10[1];
        if ((piVar22 != (int *)0x0) && (*piVar22 == 0)) {
          *piVar22 = 0x82;
        }
        iVar17 = 0;
        if (bVar32) break;
code_r0x0c28bcc2:
        unaff_r6 = unaff_r6 + iVar17;
        uVar4 = uVar4 + 1;
        unaff_r7[0xfb6] = (int)unaff_r6;
        in_lr = &UNK_0c28bcdb;
        FUN_0c289c1c(unaff_r7 + 0x428,unaff_r8,unaff_r6);
        in_s14 = extraout_s14_06;
        in_s15 = extraout_s15_06;
        if (uVar13 <= uVar4) goto code_r0x0c28cb4a;
        bVar32 = true;
      }
    }
code_r0x0c28cb4a:
    iVar17 = unaff_r10[2];
  }
  iVar6 = unaff_r7[0x16];
  unaff_r10[3] = iVar17;
  pcVar10 = *(code **)(iVar6 + 8);
  pcVar18 = *(code **)(iVar6 + 0xc);
  goto LAB_0c28b258;
FUN_0c34ea70:
  do {
    *(char *)((int)unaff_r7 + 2) = (char)pcVar5;
    bVar29 = *(byte *)((int)unaff_r7 + 2);
    while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      *(char *)((int)unaff_r7 + 2) = *(char *)((int)unaff_r7 + 2) + '\x01';
      bVar29 = *(byte *)((int)unaff_r7 + 2);
    }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
    pcVar14 = (code *)((uint)(pcVar14 + -1) & 0xffff);
  } while (pcVar14 != (code *)0x0);
  pcVar25 = (code *)(*pcRam00000000)(1);
  if (*(code **)pcVar10 == (code *)0x0) {
    pcVar14 = (code *)0x3;
    pcVar5 = (code *)0x0;
    do {
      *(char *)((int)unaff_r7 + 3) = (char)pcVar5;
FUN_0c34ea4a:
      bVar29 = *(byte *)((int)unaff_r7 + 3);
      while (bVar29 < 9) {
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
        *(char *)((int)unaff_r7 + 3) = *(char *)((int)unaff_r7 + 3) + '\x01';
        bVar29 = *(byte *)((int)unaff_r7 + 3);
      }
                    /* WARNING: Read-only address (ram,0x0c28df38) is written */
      pcVar14 = (code *)((uint)(pcVar14 + -1) & 0xffff);
    } while (pcVar14 != (code *)0x0);
    return pcVar25;
  }
  pcVar10 = (code *)(**(code **)pcVar10)(3);
  return pcVar10;
}


