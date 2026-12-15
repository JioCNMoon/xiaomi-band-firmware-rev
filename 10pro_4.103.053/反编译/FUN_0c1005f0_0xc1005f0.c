// FUN_0c1005f0 @ 0xc1005f0  (thumb)

void FUN_0c1005f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int *param_7)

{
  byte bVar1;
  longlong lVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int extraout_r1;
  undefined1 uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  char cVar24;
  undefined1 uVar25;
  uint unaff_r6;
  uint uVar26;
  uint unaff_r8;
  int iVar27;
  uint unaff_r9;
  int *piVar28;
  undefined4 *unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint uVar29;
  int *piVar30;
  uint in_lr;
  bool bVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  uint uStack0000000c;
  uint uStack00000010;
  uint uStack00000014;
  
  iVar20 = *(ushort *)(param_2 + 0x30) - 0x142;
  *(int *)(param_4 + 0x40) = param_4;
  uVar13 = param_4 - 0xf6;
  software_interrupt(0x55);
  uVar19 = param_6 - 0xf9;
  bVar31 = uVar19 == 0;
  do {
    uStack0000000c = in_r12;
    if (bVar31) {
      uVar23 = in_lr + iVar20 * 0x10000;
    }
    else {
      uVar23 = iVar20 + in_lr;
    }
LAB_0c2ea106:
    do {
      uStack00000010 = unaff_r6;
      uStack00000014 = uVar23;
      FUN_0c2e74e8(param_7 + 0x428,unaff_r9,unaff_r8,uVar13);
      param_7[0xfb5] = unaff_r6;
      param_7[0xfb6] = uVar23;
      uVar18 = uVar19 + 1;
      iVar20 = unaff_r10[2];
      uVar19 = uVar19 + 6;
      uVar13 = unaff_r6;
      if ((uint)param_7[0xf] <= uVar18) {
LAB_0c2e9c4c:
        iVar5 = param_7[0x16];
        unaff_r10[3] = iVar20;
        pbVar9 = *(byte **)(iVar5 + 8);
        pbVar17 = *(byte **)(iVar5 + 0xc);
LAB_0c2e8700:
        if (pbVar17 < pbVar9) goto LAB_0c2e8872;
code_r0x0c2e8706:
        uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
        if (param_7[0xe] == 0) {
          if (uVar13 != 0) {
            if (param_7[0x11] == 0) goto LAB_0c2e88ec;
            if (0 < param_7[0x12]) {
              uVar19 = 0xe;
              param_7[0x12] = param_7[0xe];
              param_7[0xd] = param_7[0xe];
              goto LAB_0c2e873c;
            }
            if (param_7[0xd] != 0) {
              param_7[0xd] = param_7[0xe];
            }
          }
          uVar19 = 0xe;
          goto LAB_0c2e873c;
        }
        if (uVar13 == 0) {
LAB_0c2e890e:
          uVar19 = 0xb;
          goto LAB_0c2e873c;
        }
        if (param_7[0x11] != 0) {
          if (0 < param_7[0x12]) goto LAB_0c2e9194;
          if (param_7[0xd] != 0) {
            param_7[0xd] = 0;
          }
          goto LAB_0c2e890e;
        }
LAB_0c2e8720:
        uVar19 = 0xb;
        if (param_7[0x12] < 1) goto LAB_0c2e9c26;
LAB_0c2e872c:
        if (param_7[0xd] == 0) goto LAB_0c2e873c;
LAB_0c2e8730:
        param_7[0xd] = (uint)(uVar19 == 0xc);
LAB_0c2e873c:
        if (*(int *)(param_7[0x17] + 4) != 0) goto LAB_0c2e87a8;
        iVar20 = param_7[0x15];
        param_7[0x15] = iVar20 + -1;
        if (iVar20 + -1 == 0) goto LAB_0c2ea308;
        uVar23 = 0;
        switch(uVar19) {
        case 0:
        case 2:
        case 0x11:
          goto FUN_0c2e885e;
        case 1:
        case 0x12:
          if (uVar13 == 0) {
            cVar24 = (char)param_7[0x24];
joined_r0x0c2ea564:
            if (cVar24 != '\0') goto FUN_0c2e885e;
          }
          else {
            uVar13 = *(uint *)(*(int *)(param_7[0x13] + 0x20) + 4);
          }
          goto code_r0x0c2e884a;
        case 3:
        case 0x17:
          if (uVar13 == 0) {
            cVar24 = (char)param_7[0x24];
            goto joined_r0x0c2ea564;
          }
          uVar13 = **(uint **)(param_7[0x13] + 0x20);
code_r0x0c2e884a:
          uStack00000010 = uVar13;
          uStack0000000c = (int)param_7 + 99;
          FUN_0c2e78f4(param_7[0x17]);
          if (*(char *)(param_7[0x13] + 0x224) == '\0') goto FUN_0c2e885e;
          goto code_r0x0c2e9c40;
        case 4:
          piVar30 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
             (*(char *)((int)param_7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar30) {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x82;
              }
              iVar20 = 0;
            }
            else {
              iVar20 = *piVar30;
              if ((char)piVar30[1] == '\x01') {
                iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar30[1] == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
            *(int *)param_7[0xfb7] = iVar20 + param_7[2];
          }
          cVar24 = *(char *)(param_7[0x13] + 0x224);
          *(undefined1 *)((int)param_7 + 99) = 1;
          if (cVar24 != '\0') goto code_r0x0c2e9c40;
          iVar20 = unaff_r10[3];
          if (iVar20 == unaff_r10[2]) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar20 + -8;
            if (*(char *)(iVar20 + -4) == '\x01') {
              iVar5 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar20 + -8);
              if (*(char *)(iVar20 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar20 = param_7[0xfb6];
          param_7[0xfb6] = iVar5 + iVar20;
          if (*(int *)(param_7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(param_7 + 0x428,param_7[0xfb5],iVar5 + iVar20,param_7 + 0xfb5);
          iVar20 = unaff_r10[2];
          break;
        case 5:
          iVar20 = unaff_r10[2];
          iVar5 = unaff_r10[3] - iVar20;
          uVar13 = iVar5 >> 3;
          if (unaff_r10[3] != iVar20) {
            iVar16 = param_7[0xfb5];
            iVar27 = param_7[0xfb6];
            uVar19 = 0;
            while( true ) {
              uVar23 = iVar5 >> 3;
              if (uVar19 < uVar23) {
                cVar24 = *(char *)(iVar20 + uVar19 * 8 + 4);
                iVar5 = *(int *)(iVar20 + uVar19 * 8);
                if (cVar24 == '\x01') {
                  iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar5 = iVar5 << 0x10;
                }
              }
              else {
                piVar30 = (int *)unaff_r10[1];
                if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                  iVar5 = 0;
                }
                else {
                  *piVar30 = 0x82;
                  iVar20 = unaff_r10[2];
                  uVar23 = unaff_r10[3] - iVar20 >> 3;
                  iVar5 = 0;
                }
              }
              iVar16 = iVar16 + iVar5;
              uVar18 = uVar19 + 1;
              param_7[0xfb5] = iVar16;
              if (uVar18 < uVar23) {
                iVar5 = *(int *)(iVar20 + uVar18 * 8);
                cVar24 = *(char *)(iVar20 + uVar18 * 8 + 4);
                if (cVar24 == '\x01') {
                  iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar5 = iVar5 << 0x10;
                }
              }
              else {
                piVar30 = (int *)unaff_r10[1];
                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                  *piVar30 = 0x82;
                }
                iVar5 = 0;
              }
              iVar27 = iVar27 + iVar5;
              uVar19 = uVar19 + 2;
              param_7[0xfb6] = iVar27;
              FUN_0c2e70c4(param_7 + 0x428,iVar16,iVar27);
              if (uVar13 <= uVar19) break;
              iVar20 = unaff_r10[2];
              iVar5 = unaff_r10[3] - iVar20;
            }
            goto FUN_0c2e885e;
          }
          break;
        case 6:
        case 7:
          goto code_r0x0c2e90d6;
        case 8:
        case 0x18:
          goto code_r0x0c2e8e9a;
        case 9:
          if (uVar13 == 0) goto FUN_0c2e885e;
          if ((char)param_7[0xf8c] != '\0') {
            *(undefined1 *)((int)param_7 + 0x3e31) = 1;
            FUN_0c2e70c4(param_7 + 0x428,param_7[0xf9e],param_7[3999]);
            if ((char)param_7[4000] != '\0') {
              uStack00000010 = 1;
              uStack0000000c = param_7[0xf99];
              FUN_0c2e3d68(param_7 + 0x428,param_7 + 0x42a,param_7 + 0xf96,param_7[0xf98]);
            }
            *(undefined1 *)((int)param_7 + 0x3e33) = 1;
            *(undefined2 *)(param_7 + 0xf8c) = 0;
            *(undefined1 *)(param_7 + 4000) = 0;
          }
          *(undefined1 *)((int)param_7 + 99) = 1;
          iVar20 = unaff_r10[2];
          break;
        case 10:
        case 0x1d:
          if (0x10 < param_7[0xe]) goto LAB_0c2ea308;
          uVar18 = param_7[0xe] + 1;
          if (uVar18 < 0x11) {
            param_7[0x16] = param_7[9] + uVar18 * 0x10;
          }
          else {
            *(undefined4 *)(param_7[0x17] + 4) = 0x82;
            param_7[0x16] = param_7[9];
          }
          iVar20 = unaff_r10[3];
          if (iVar20 == unaff_r10[2]) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
              uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
            }
          }
          else if (*(char *)(iVar20 + -4) == '\x02') {
            unaff_r10[3] = iVar20 + -8;
            uVar23 = *(uint *)(iVar20 + -8);
            uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
          }
          else {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa0;
              uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
            }
          }
          if ((uVar13 != 0) && (*(int *)(param_7[0x13] + 0x264) != 0)) {
            puVar3 = (uint *)FUN_0c2db498(uVar23);
            if (puVar3 == (uint *)0x0) {
              uVar23 = 0xffffffff;
            }
            else {
              uVar23 = *puVar3;
            }
          }
          puVar11 = (undefined4 *)param_7[0x16];
          *puVar11 = 0;
          puVar11[1] = 0;
          puVar11[2] = 0;
          puVar11[3] = 0;
          iVar20 = param_7[0x13];
          if (uVar19 == 0x1d) {
            uVar23 = *(int *)(iVar20 + 0x238) + uVar23;
            if (*(uint *)(iVar20 + 0x230) <= uVar23) goto code_r0x0c2e9c3e;
            iVar5 = param_7[0x13];
            iVar20 = param_7[0x16];
            pbVar17 = *(byte **)(*(int *)(iVar5 + 0x240) + uVar23 * 4);
            *(byte **)(iVar20 + 0xc) = pbVar17;
            *(byte **)(iVar20 + 4) = pbVar17;
            pbVar9 = *(byte **)(*(int *)(iVar5 + 0x240) + uVar23 * 4 + 4);
            *(byte **)(iVar20 + 8) = pbVar9;
          }
          else {
            uVar23 = *(int *)(iVar20 + 0x234) + uVar23;
            if (*(uint *)(iVar20 + 0x22c) <= uVar23) goto code_r0x0c2e9c3e;
            iVar20 = param_7[0x13];
            pbVar17 = *(byte **)(*(int *)(iVar20 + 0x23c) + uVar23 * 4);
            *(byte **)(param_7[0x16] + 4) = pbVar17;
            if (*(char *)(iVar20 + 0x30) == '\0') {
              pbVar9 = *(byte **)(*(int *)(iVar20 + 0x23c) + uVar23 * 4 + 4);
            }
            else if (*(int *)(iVar20 + 0x260) == 0) {
              if (-1 < *(int *)(iVar20 + 0x25c)) {
                pbVar17 = pbVar17 + *(int *)(iVar20 + 0x25c);
              }
              *(byte **)(param_7[0x16] + 4) = pbVar17;
              pbVar9 = *(byte **)(*(int *)(iVar20 + 0x23c) + uVar23 * 4 + 4);
            }
            else if (pbVar17 == (byte *)0x0) {
              pbVar9 = (byte *)0x0;
            }
            else {
              pbVar9 = pbVar17 + *(int *)(*(int *)(iVar20 + 0x260) + uVar23 * 4);
            }
            iVar20 = param_7[0x16];
            *(byte **)(iVar20 + 8) = pbVar9;
            *(byte **)(iVar20 + 0xc) = pbVar17;
          }
          param_7[0xe] = uVar18;
          goto LAB_0c2e8700;
        case 0xb:
          if (param_7[0xe] < 1) {
LAB_0c2ea308:
            uVar23 = 0x12;
            goto LAB_0c2e895a;
          }
          iVar20 = param_7[0xe] + -1;
          param_7[0xe] = iVar20;
          if (iVar20 < 0x11) {
            iVar20 = param_7[9] + iVar20 * 0x10;
            param_7[0x16] = iVar20;
          }
          else {
            *(undefined4 *)(param_7[0x17] + 4) = 0x82;
            iVar20 = param_7[9];
            param_7[0x16] = iVar20;
          }
          pbVar9 = *(byte **)(iVar20 + 8);
          pbVar17 = *(byte **)(iVar20 + 0xc);
          goto LAB_0c2e8700;
        case 0xc:
          puVar11 = (undefined4 *)param_7[0x16];
          pbVar12 = (byte *)puVar11[3];
          if (pbVar9 <= pbVar12) {
            piVar30 = (int *)*puVar11;
            if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
              if (*(char *)(param_7[0x17] + 9) == '\0') goto code_r0x0c2ea58c;
            }
            else {
              *piVar30 = 0x55;
              if (*(char *)(param_7[0x17] + 9) == '\0') {
                uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
code_r0x0c2ea58c:
                if ((uVar13 != 0) && (0 < param_7[0x12])) {
code_r0x0c2ea59a:
                  iVar20 = unaff_r10[2];
                  param_7[0x12] = 0;
                  break;
                }
              }
            }
            goto FUN_0c2e885e;
          }
          pbVar17 = pbVar12 + 1;
          puVar11[3] = pbVar17;
          bVar1 = *pbVar12;
          if (bVar1 == 0x23) {
            uStack00000010 = 0;
            uStack0000000c = 0x2cd9ab84;
            FUN_0c2e76b4();
            iVar20 = unaff_r10[2];
            break;
          }
          if (0x23 < bVar1) {
            if (bVar1 == 0x24) {
              uStack00000010 = 0;
              uStack0000000c = 0x2cd9ab78;
            }
            else {
              if (bVar1 != 0x25) goto FUN_0c2e885e;
              uStack00000010 = 1;
              uStack0000000c = 0x2cd9ab6c;
            }
code_r0x0c2ea744:
            FUN_0c2e76b4();
            pbVar9 = *(byte **)(param_7[0x16] + 8);
            pbVar17 = *(byte **)(param_7[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          uVar13 = (uint)(byte)(bVar1 - 8);
          if (uVar13 < 0x1b) {
            if ((1 << uVar13 & 0x1820821U) != 0) goto FUN_0c2e885e;
            if (uVar13 == 0x1a) {
              uStack0000000c = 0x2cd9ab90;
              uStack00000010 = 0;
              goto code_r0x0c2ea744;
            }
          }
          if (*(char *)(param_7[0x17] + 9) != '\0') goto FUN_0c2e885e;
          if (*(char *)(param_7[0x17] + 8) == '\0') {
            switch(bVar1) {
            default:
              goto FUN_0c2e885e;
            case 3:
FUN_0c2eb5c2:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 4:
FUN_0c2eb828:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 5:
FUN_0c2eb80c:
              FUN_0c2e4288();
              FUN_0c2e42e4();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 9:
FUN_0c2eb584:
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 10:
FUN_0c2eb572:
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 0xb:
FUN_0c2eb970:
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 0xc:
FUN_0c2eb53a:
              FUN_0c2e4288();
              FUN_0c2e4288();
code_r0x0c2eb548:
              FUN_0c2dac90();
code_r0x0c2eb54e:
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0xe:
FUN_0c2ebb54:
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 0xf:
FUN_0c2ebb3e:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0x10:
            case 0x11:
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              goto LAB_0c2e8700;
            case 0x12:
FUN_0c2ebf18:
              FUN_0c2e4288();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x14:
FUN_0c2ebef2:
              FUN_0c2e2be0();
              uVar33 = FUN_0c2e4288();
              if (0x1fffffffff < uVar33) goto LAB_0c2e9776;
              param_7[(int)(uVar33 >> 0x20) + 0x41] = (int)uVar33;
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x15:
FUN_0c2ec010:
              uVar13 = FUN_0c2e2be0();
              if (uVar13 < 0x20) goto code_r0x0c2eb54e;
              goto LAB_0c2e9776;
            case 0x16:
FUN_0c2eb59c:
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 0x17:
FUN_0c2eba20:
              uVar13 = *(uint *)(*(int *)(param_7[0x13] + 0x218) + 0x288);
              uVar13 = uVar13 ^ uVar13 << 0xd;
              uVar13 = uVar13 ^ uVar13 >> 0x11;
              *(uint *)(*(int *)(param_7[0x13] + 0x218) + 0x288) = uVar13 ^ uVar13 << 5;
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x18:
FUN_0c2eb9f6:
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb54e;
            case 0x1a:
FUN_0c2eb9e8:
              iVar20 = FUN_0c2e4288();
              if (0 < iVar20) {
                iVar5 = iVar20;
                if (9 < iVar20) {
                  iVar5 = iVar20 >> 1;
                }
                do {
                  iVar27 = FUN_0c2dac90(iVar20,iVar5);
                  iVar27 = iVar27 + iVar5 + 1 >> 1;
                  bVar31 = iVar5 != iVar27;
                  iVar5 = iVar27;
                } while (bVar31);
              }
              goto code_r0x0c2eb54e;
            case 0x1b:
FUN_0c2eb9cc:
              FUN_0c2e4288();
              FUN_0c2e4de8();
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1c:
FUN_0c2ebaa4:
              FUN_0c2e4288();
              uVar21 = FUN_0c2e4288();
              uVar4 = FUN_0c2e4de8();
              FUN_0c2e4de8(uVar4,uVar21);
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1d:
FUN_0c2eba72:
              FUN_0c2e2be0();
              if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
              FUN_0c2e4234();
              goto code_r0x0c2eb54e;
            case 0x1e:
FUN_0c2eb480:
              iVar20 = FUN_0c2e2be0();
              uVar13 = FUN_0c2e2be0();
              if (1 < (int)uVar13) {
                iVar5 = unaff_r10[2];
                if ((uint)(unaff_r10[3] - iVar5 >> 3) < uVar13) {
                  piVar30 = (int *)unaff_r10[1];
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0x82;
                  }
                }
                else {
                  if (iVar20 < 0) {
                    iVar20 = -(-iVar20 - uVar13 * (-iVar20 / (int)uVar13));
                  }
                  else {
                    iVar20 = iVar20 - uVar13 * (iVar20 / (int)uVar13);
                  }
                  if (iVar20 != 0) {
                    iVar15 = -1;
                    uVar25 = 2;
                    iVar16 = -1;
                    param_7[0xc] = (int)(param_7 + 0x61);
                    param_7[0xf] = 0;
                    iVar27 = 0;
                    while( true ) {
                      iVar10 = iVar27;
                      uVar7 = uVar25;
                      if (iVar16 == iVar15) {
                        iVar15 = iVar16 + 1;
                        piVar30 = (int *)(iVar5 + iVar15 * 8);
                        iVar27 = piVar30[1];
                        param_7[0x2a] = *piVar30;
                        param_7[0x2b] = iVar27;
                        iVar16 = iVar15;
                        iVar10 = *(int *)(iVar5 + iVar15 * 8);
                        uVar7 = (char)piVar30[1];
                      }
                      iVar15 = iVar15 + iVar20;
                      if (iVar15 < (int)uVar13) {
                        if (iVar15 < 0) {
                          iVar15 = iVar15 + uVar13;
                        }
                      }
                      else {
                        iVar15 = iVar15 - uVar13;
                      }
                      piVar28 = (int *)param_7[0xc];
                      param_7[0xf] = param_7[0xf] + 1;
                      piVar30 = (int *)(iVar5 + iVar15 * 8);
                      iVar27 = piVar30[1];
                      *piVar28 = *piVar30;
                      piVar28[1] = iVar27;
                      uVar25 = (undefined1)piVar30[1];
                      iVar27 = *(int *)(iVar5 + iVar15 * 8);
                      param_7[0x2a] = iVar10;
                      *(undefined1 *)(param_7 + 0x2b) = uVar7;
                      iVar5 = param_7[0x2b];
                      *piVar30 = param_7[0x2a];
                      piVar30[1] = iVar5;
                      iVar5 = piVar28[1];
                      param_7[0x2a] = *piVar28;
                      param_7[0x2b] = iVar5;
                      if (uVar13 == param_7[0xf]) break;
                      iVar5 = unaff_r10[2];
                    }
                  }
                }
              }
              goto LAB_0c2e9776;
            }
            FUN_0c2e42e4();
            pbVar9 = *(byte **)(param_7[0x16] + 8);
            pbVar17 = *(byte **)(param_7[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          if (0 < param_7[0x12]) {
            if (bVar1 != 0x11) goto code_r0x0c2ea59a;
            if (param_7[3] < 1) {
code_r0x0c2eb304:
              param_7[0x12] = param_7[0x12] + -1;
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
            }
            else {
code_r0x0c2eb322:
              param_7[3] = param_7[3] + -1;
              pbVar9 = *(byte **)(param_7[0x16] + 8);
            }
            goto LAB_0c2e8700;
          }
          switch(bVar1) {
          case 1:
          case 2:
            FUN_0c2e4234();
            FUN_0c2e4234();
            FUN_0c2e4234();
            FUN_0c2e4234();
            uVar21 = FUN_0c2e4da8();
            FUN_0c2e4234(uVar21,3);
            FUN_0c2e4da8();
            if (bVar1 == 1) {
              uVar13 = **(uint **)(param_7[0x13] + 0x20);
            }
            else {
              uVar13 = *(uint *)(*(int *)(param_7[0x13] + 0x20) + 4);
            }
            goto code_r0x0c2e884a;
          case 3:
            goto FUN_0c2eb5c2;
          case 4:
            goto FUN_0c2eb828;
          case 5:
            goto FUN_0c2eb80c;
          case 6:
            iVar5 = *(int *)(param_7[0x13] + 4);
            uVar13 = FUN_0c2e2be0();
            iVar20 = FUN_0c2e2be0();
            param_7[0x16] = iVar20;
            iVar20 = FUN_0c2e4288();
            param_7[0x15] = iVar20;
            FUN_0c2e4288();
            uVar32 = FUN_0c2e4288();
            iVar20 = (int)((ulonglong)uVar32 >> 0x20);
            param_7[0x12] = (int)uVar32;
            if ((param_7[5] == 0) && (*(char *)(param_7[0x13] + 0x2f) == '\0')) {
              iVar5 = *(int *)(*(int *)(iVar5 + 0x80) + 0x34);
              if (*(int *)(param_7[0x13] + 0x244) == 0) {
                if (iVar5 == 0) goto code_r0x0c2e9c3e;
                iVar20 = **(int **)(param_7[0x13] + 0x20) + iVar20;
              }
              else {
                iVar20 = **(int **)(param_7[0x13] + 0x20) + iVar20;
                if (iVar5 == 0) {
                  iVar27 = param_7[0x13];
                  iVar5 = FUN_0c2e39a8(iVar27,param_7[0x16]);
                  param_7[0x16] = iVar5;
                  uVar13 = FUN_0c2e39a8(iVar27,uVar13);
                }
              }
              if (-1 < (int)(param_7[0x16] | uVar13)) {
                if (*(char *)(param_7[0x13] + 0x2e) == '\0') {
                  iVar5 = param_7[0x13];
                  FUN_0c2db3a0(*(undefined4 *)(iVar5 + 0xc));
                  uVar21 = *(undefined4 *)(iVar5 + 4);
                  param_7[0x13] = iVar5;
                  uVar23 = FUN_0c2e4d04(uVar21,param_7[0x16],param_7 + 0x61);
                  if (uVar23 == 0) {
                    puVar11 = *(undefined4 **)(param_7[0x13] + 0x20);
                    piVar30 = *(int **)(param_7[0x13] + 0x24);
                    uVar21 = *puVar11;
                    uVar4 = puVar11[1];
                    param_7[0x11] = *piVar30;
                    param_7[0x16] = piVar30[1];
                    uStack0000000c = 1;
                    uStack00000010 = uVar23;
                    uStack00000014 = uVar23;
                    FUN_0c2e842c(param_7[0x17],param_7 + 0x61,param_7[4],param_7[7]);
                    iVar5 = *(int *)(param_7[0x13] + 4);
                    param_7[0x2a] = param_7[0x62];
                    param_7[0x2b] = param_7[99] - param_7[0x62];
                    piVar30 = *(int **)(*(int *)(iVar5 + 0x80) + 0x34);
                    if (piVar30 != (int *)0x0) {
                      (**(code **)(*piVar30 + 4))(piVar30[1],param_7 + 0x2a);
                    }
                    puVar11 = *(undefined4 **)(param_7[0x13] + 0x20);
                    if (*(char *)((int)param_7 + 99) == '\0') {
                      uVar21 = *puVar11;
                      uVar4 = puVar11[1];
                      piVar30 = *(int **)(param_7[0x13] + 0x24);
                      iVar5 = piVar30[1];
                      param_7[0x11] = *piVar30;
                      param_7[0x16] = iVar5;
                    }
                    iVar5 = param_7[0x13];
                    *puVar11 = 0;
                    *(undefined4 *)(*(int *)(iVar5 + 0x20) + 4) = 0;
                    uVar23 = FUN_0c2e4d04(*(undefined4 *)(iVar5 + 4),uVar13,param_7 + 0x61);
                    if (uVar23 == 0) {
                      uStack00000010 = iVar20 - param_7[0x12];
                      uStack00000014 = param_7[0x15];
                      uStack0000000c = 1;
                      FUN_0c2e842c(param_7[0x17],param_7 + 0x61,param_7[4],param_7[7]);
                      iVar20 = *(int *)(param_7[0x13] + 4);
                      param_7[0x2a] = param_7[0x62];
                      param_7[0x2b] = param_7[99] - param_7[0x62];
                      piVar30 = *(int **)(*(int *)(iVar20 + 0x80) + 0x34);
                      if (piVar30 != (int *)0x0) {
                        (**(code **)(*piVar30 + 4))(piVar30[1],param_7 + 0x2a);
                      }
                      iVar20 = param_7[0x13];
                      puVar11 = *(undefined4 **)(iVar20 + 0x20);
                      *puVar11 = uVar21;
                      puVar11[1] = uVar4;
                      piVar30 = *(int **)(iVar20 + 0x24);
                      *piVar30 = param_7[0x11];
                      piVar30[1] = param_7[0x16];
                    }
                  }
                }
                else {
                  iVar27 = *(int *)(param_7[0x13] + 8);
                  iVar5 = **(int **)(iVar27 + 0x9c);
                  uVar23 = FUN_0c2db2e8(iVar5,2);
                  if (uVar23 == 0) {
                    iVar15 = param_7[0x12];
                    piVar30 = *(int **)(iVar5 + 0x58);
                    iVar16 = param_7[0x16];
                    *(undefined2 *)(piVar30 + 1) = 0x202;
                    *piVar30 = iVar16;
                    piVar30[2] = 0;
                    piVar30[3] = 0;
                    piVar30[8] = uVar13;
                    *(undefined2 *)(piVar30 + 9) = 2;
                    iVar20 = FUN_0c2da9e8(iVar20 - iVar15);
                    piVar30[10] = iVar20 >> 0x10;
                    iVar20 = FUN_0c2da9e8(param_7[0x15]);
                    piVar30[0xb] = iVar20 >> 0x10;
                    *(undefined4 *)(iVar27 + 0x80) = 2;
                    *(undefined4 *)(iVar27 + 0x84) = *(undefined4 *)(iVar5 + 0x34);
                    *(undefined4 *)(iVar27 + 0x48) = 0x636f6d70;
                    *(undefined4 *)(iVar5 + 0x54) = 2;
                  }
                }
                goto code_r0x0c2e9c40;
              }
            }
            goto code_r0x0c2e9c3e;
          case 7:
            iVar5 = param_7[0x13];
            uVar32 = FUN_0c2e4288();
            *(int *)((int)((ulonglong)uVar32 >> 0x20) + 4) = (int)uVar32;
            uVar32 = FUN_0c2e4288();
            *(undefined4 *)((ulonglong)uVar32 >> 0x20) = (int)uVar32;
            FUN_0c2e4288();
            uVar32 = FUN_0c2e4288();
            iVar20 = (int)((ulonglong)uVar32 >> 0x20);
            piVar30 = *(int **)(iVar5 + 0x20);
            *(undefined1 *)((int)param_7 + 99) = 1;
            *piVar30 = *piVar30 + (int)uVar32;
            *(int *)(*(int *)(iVar5 + 0x20) + 4) = *(int *)(*(int *)(iVar5 + 0x20) + 4) + iVar20;
            if (*(char *)(iVar5 + 0x2f) != '\0') goto code_r0x0c2e9c40;
            if (param_7[0x11] != 0) {
              param_7[0xfb5] = param_7[0xfb5] + (int)uVar32;
              param_7[0xfb6] = param_7[0xfb6] + iVar20;
              iVar20 = unaff_r10[2];
              goto code_r0x0c2e8862;
            }
            break;
          case 9:
            goto FUN_0c2eb584;
          case 10:
            goto FUN_0c2eb572;
          case 0xb:
            goto FUN_0c2eb970;
          case 0xc:
            if (param_7[0xd] == 0) goto FUN_0c2eb53a;
            FUN_0c2e2be0();
            FUN_0c2e2be0();
            param_7[0xd] = 0;
            goto code_r0x0c2eb548;
          case 0xe:
            goto FUN_0c2ebb54;
          case 0xf:
            goto FUN_0c2ebb3e;
          case 0x10:
            iVar20 = FUN_0c2e2be0();
            param_7[0x12] = iVar20;
            uVar32 = FUN_0c2e2be0();
            iVar20 = unaff_r10[2];
            iVar5 = unaff_r10[3];
            param_7[3] = (int)uVar32;
            switch((int)((ulonglong)uVar32 >> 0x20)) {
            case 0:
              if ((param_7[3] != 3) ||
                 ((param_7[0x11] != 0 &&
                  ((*(int *)(param_7[0x13] + 0x1d4) == 0 || (*(int *)(param_7[0x13] + 0x1d8) != 7)))
                  ))) break;
              uVar21 = FUN_0c2e4de8();
              FUN_0c2e4de8(uVar21,param_7[0xfb6]);
              param_7[3] = 2;
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 1:
              if (param_7[3] == 0) {
                iVar20 = param_7[0x11];
                if (iVar20 == 0) {
code_r0x0c2ebc26:
                  param_7[0x12] = iVar20;
                  pbVar9 = *(byte **)(param_7[0x16] + 8);
                  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                }
                else {
                  iVar20 = FUN_0c2e419c(*(undefined4 *)(param_7[0x13] + 0xc),6);
                  param_7[0x12] = iVar20;
                  if (iVar20 != 0) {
                    uVar23 = param_7[3];
                    iVar20 = *(int *)(param_7[0x17] + 4);
                    goto code_r0x0c2e8954;
                  }
                  iVar20 = param_7[0x13];
                  *(int *)(iVar20 + 0x1d8) = param_7[3];
                  *(undefined4 *)(iVar20 + 0x1d4) = 1;
                  pbVar9 = *(byte **)(param_7[0x16] + 8);
                  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                }
                goto LAB_0c2e8700;
              }
              break;
            case 2:
              if (param_7[3] == 0) {
                iVar20 = param_7[0x11];
                if (iVar20 == 0) goto code_r0x0c2ebc26;
                if (*(int *)(param_7[0x13] + 0x1d4) != 0) {
                  iVar20 = *(int *)(param_7[0x13] + 0x1d8);
                  *(int *)(param_7[0x13] + 0x1d8) = iVar20 + 1;
                  if (5 < iVar20 - 1U) goto code_r0x0c2ec04c;
                  iVar5 = FUN_0c2e419c(*(undefined4 *)(param_7[0x13] + 0xc),1);
                  param_7[3] = iVar5;
                  if (iVar5 == 0) {
                    iVar5 = param_7[0xfb6];
                    if (iVar20 < 4) {
                      param_7[iVar20 * 2 + 0x1b] = param_7[0xfb5];
                      param_7[iVar20 * 2 + 0x1c] = iVar5;
                      if (iVar20 != 3) goto code_r0x0c2ec04c;
                    }
                    else {
                      iVar27 = (iVar20 + -3) * 2;
                      param_7[iVar27 + 0x1b] = param_7[0xfb5];
                      param_7[iVar27 + 0x1c] = iVar5;
                      if (iVar20 != 6) {
code_r0x0c2ec04c:
                        iVar20 = param_7[3];
                        goto code_r0x0c2ebc26;
                      }
                    }
                    uStack00000014 = param_7[0x22];
                    uStack00000010 = param_7[0x21];
                    uStack0000000c = param_7[0x20];
                    FUN_0c2e74e8(param_7 + 0x428,param_7[0x1d],param_7[0x1e],param_7[0x1f]);
                    goto code_r0x0c2ebc24;
                  }
                }
              }
              break;
            case 3:
              if (param_7[3] == 1) {
                iVar20 = param_7[0x11];
                if (iVar20 == 0) goto code_r0x0c2ebc26;
                param_7[0x3e] = 0;
                param_7[0x36] = 0;
                param_7[0x24] = 0;
                param_7[0x25] = 0;
                param_7[0x26] = 0;
                param_7[0x27] = 0;
                param_7[0x28] = 0;
                param_7[0x29] = 0;
                param_7[0x12] = 0;
                param_7[0x23] = param_7[10];
                *(char *)((int)param_7 + 0x91) = (char)param_7[3];
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                goto LAB_0c2e8700;
              }
              break;
            default:
              if ((param_7[3] < 0) || (param_7[0x12] < 0)) break;
              iVar20 = param_7[3];
              if (2 < iVar20) {
                iVar20 = 3;
              }
              param_7[0x12] = iVar20;
              piVar30 = param_7 + iVar20 + 0x1a;
              while (param_7 + 0x1a != piVar30) {
                uVar32 = FUN_0c2e4288();
                piVar30 = (int *)((int)((ulonglong)uVar32 >> 0x20) + -4);
                *piVar30 = (int)uVar32;
              }
              param_7[3] = 0;
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0xc:
            case 0xd:
              unaff_r10[3] = iVar20;
              param_7[0x12] = 0;
              param_7[3] = 0;
              pbVar9 = *(byte **)(param_7[0x16] + 8);
              pbVar17 = *(byte **)(param_7[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
              puVar3 = *(uint **)(param_7[0x13] + 0x280);
              if (puVar3 == (uint *)0x0) break;
              iVar27 = param_7[0x12] + -0xd;
              if (param_7[0x12] == 0x12) {
                iVar27 = 6;
              }
              if (param_7[3] == iVar27 * *puVar3) {
                iVar5 = (iVar5 - iVar20 >> 3) - param_7[3];
                iVar20 = iVar5 + iVar27;
                param_7[0x12] = iVar20;
                while( true ) {
                  FUN_0c2e4234();
                  uVar13 = 0;
                  while( true ) {
                    iVar16 = param_7[0x12] + uVar13;
                    uVar13 = uVar13 + 1;
                    if (*puVar3 <= uVar13) break;
                    FUN_0c2e4234();
                  }
                  iVar5 = iVar5 + 1;
                  uVar21 = FUN_0c2e4da8();
                  if (iVar5 == iVar20) break;
                  param_7[0x12] = iVar16;
                }
                FUN_0c2e41fc(uVar21,param_7[3] - iVar27);
                param_7[0x12] = 0;
                param_7[3] = iVar27;
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                goto LAB_0c2e8700;
              }
              break;
            case 0x13:
              if ((param_7[3] == 1) && (*(int *)(param_7[0x13] + 0x280) != 0)) {
                uVar32 = FUN_0c2e2be0();
                piVar30 = (int *)((ulonglong)uVar32 >> 0x20);
                iVar20 = (int)uVar32;
                if ((-1 < iVar20) &&
                   (iVar5 = *piVar30, (uint)(iVar5 + iVar20) <= *(uint *)(param_7[0x13] + 0x288))) {
                  func_0x0c595e30(*(int *)(param_7[0x13] + 0x284) + iVar20 * 4,piVar30[0x22],
                                  iVar5 << 2);
                  param_7[3] = 0;
                  param_7[0x12] = 0;
                  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                  pbVar9 = *(byte **)(param_7[0x16] + 8);
                  goto LAB_0c2e8700;
                }
              }
              break;
            case 0x14:
              if (param_7[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
code_r0x0c2ebbd0:
                FUN_0c2e4de8();
                param_7[0x12] = 0;
                param_7[3] = 1;
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                goto LAB_0c2e8700;
              }
              break;
            case 0x15:
              if (param_7[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
              break;
            case 0x16:
              if (param_7[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
              break;
            case 0x17:
              if (param_7[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                if (extraout_r1 != 0) {
                  FUN_0c2dac90();
                  goto code_r0x0c2ebbd0;
                }
              }
              break;
            case 0x18:
              if (((param_7[3] == 2) && (*(int *)(param_7[0x13] + 0x280) != 0)) &&
                 ((uVar13 = FUN_0c2e2be0(), -1 < (int)uVar13 &&
                  (uVar13 < *(uint *)(param_7[0x13] + 0x288))))) {
                iVar20 = *(int *)(param_7[0x13] + 0x284);
                uVar32 = FUN_0c2e4288();
                *(int *)(iVar20 + (int)((ulonglong)uVar32 >> 0x20) * 4) = (int)uVar32;
                param_7[3] = 0;
                param_7[0x12] = 0;
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                goto LAB_0c2e8700;
              }
              break;
            case 0x19:
              if ((((param_7[3] == 1) && (*(int *)(param_7[0x13] + 0x280) != 0)) &&
                  (uVar13 = FUN_0c2e2be0(), -1 < (int)uVar13)) &&
                 (uVar13 < *(uint *)(param_7[0x13] + 0x288))) {
                FUN_0c2e4de8();
code_r0x0c2ebc24:
                iVar20 = 0;
                goto code_r0x0c2ebc26;
              }
              break;
            case 0x1b:
              if (param_7[3] == 4) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
              break;
            case 0x1c:
              if (param_7[3] == 0) {
                uVar13 = *(uint *)(*(int *)(param_7[0x13] + 0x218) + 0x288);
                uVar13 = uVar13 ^ uVar13 << 0xd;
                uVar13 = uVar13 ^ uVar13 >> 0x11;
                *(uint *)(*(int *)(param_7[0x13] + 0x218) + 0x288) = uVar13 ^ uVar13 << 5;
                FUN_0c2e4de8();
                param_7[0x12] = param_7[3];
                param_7[3] = 1;
                pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                goto LAB_0c2e8700;
              }
            }
            goto code_r0x0c2e9c3e;
          case 0x11:
            if (0 < param_7[3]) goto code_r0x0c2eb322;
            if (param_7[0x12] != 0) goto code_r0x0c2eb304;
code_r0x0c2e9c3e:
            uVar23 = 0x12;
code_r0x0c2e9c40:
            iVar20 = *(int *)(param_7[0x17] + 4);
code_r0x0c2e8954:
            if (iVar20 == 0) {
LAB_0c2e895a:
              *(uint *)(param_7[0x17] + 4) = uVar23;
            }
LAB_0c2e87a8:
            param_7[0xf82] = 0;
            param_7[0xf84] = 0;
            param_7[0xf85] = 0;
            FUN_0c2de558(param_7[0xf7f],param_7[0xf86]);
            param_7[0xf86] = 0;
            param_7[0x3e] = 0;
            param_7[0x3f] = 0;
            param_7[0x3c] = 0;
            FUN_0c2de558(param_7[0x39],param_7[0x40]);
            param_7[0x36] = 0;
            param_7[0x37] = 0;
            param_7[0x40] = 0;
            param_7[0x34] = 0;
            FUN_0c2de558(param_7[0x31],param_7[0x38]);
            param_7[0x38] = 0;
            FUN_0c2de558(param_7[0x14],param_7[9]);
            if (unaff_r10 != (undefined4 *)0x0) {
              uVar21 = *unaff_r10;
              FUN_0c2de558(uVar21,unaff_r10[2]);
              unaff_r10[2] = 0;
              FUN_0c2de558(uVar21);
            }
            return;
          case 0x12:
            goto FUN_0c2ebf18;
          case 0x14:
            goto FUN_0c2ebef2;
          case 0x15:
            goto FUN_0c2ec010;
          case 0x16:
            goto FUN_0c2eb59c;
          case 0x17:
            goto FUN_0c2eba20;
          case 0x18:
            goto FUN_0c2eb9f6;
          case 0x1a:
            goto FUN_0c2eb9e8;
          case 0x1b:
            goto FUN_0c2eb9cc;
          case 0x1c:
            goto FUN_0c2ebaa4;
          case 0x1d:
            goto FUN_0c2eba72;
          case 0x1e:
            goto FUN_0c2eb480;
          case 0x21:
            if (param_7[0x11] != 0) {
              iVar20 = FUN_0c2e4288();
              param_7[0xfb6] = iVar20;
              iVar20 = FUN_0c2e4288();
              param_7[0xfb5] = iVar20;
              *(undefined4 *)(param_7[0x13] + 0x1d4) = 0;
              iVar20 = unaff_r10[2];
              goto code_r0x0c2e8862;
            }
          }
FUN_0c2e885e:
          iVar20 = unaff_r10[2];
          break;
        case 0xd:
          iVar20 = unaff_r10[2];
          if (uVar13 != 0) {
            iVar5 = unaff_r10[3];
            piVar30 = *(int **)(param_7[0x13] + 0x24);
            if (iVar5 == iVar20) {
              piVar28 = (int *)unaff_r10[1];
              if ((piVar28 != (int *)0x0) && (*piVar28 == 0)) {
                *piVar28 = 0xa1;
              }
              iVar20 = 0;
            }
            else {
              unaff_r10[3] = iVar5 + -8;
              if (*(char *)(iVar5 + -4) == '\x01') {
                iVar20 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
              }
              else {
                iVar20 = *(int *)(iVar5 + -8);
                if (*(char *)(iVar5 + -4) == '\x02') {
                  iVar20 = iVar20 << 0x10;
                }
              }
            }
            *piVar30 = iVar20;
            *(undefined4 *)(*(int *)(param_7[0x13] + 0x24) + 4) = 0;
            iVar20 = unaff_r10[3];
            if (iVar20 == unaff_r10[2]) {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0xa1;
              }
              iVar5 = 0;
            }
            else {
              unaff_r10[3] = iVar20 + -8;
              if (*(char *)(iVar20 + -4) == '\x01') {
                iVar5 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
              }
              else {
                iVar5 = *(int *)(iVar20 + -8);
                if (*(char *)(iVar20 + -4) == '\x02') {
                  iVar5 = iVar5 << 0x10;
                }
              }
            }
            iVar20 = param_7[0x13];
            piVar30 = *(int **)(iVar20 + 0x20);
            *(undefined1 *)((int)param_7 + 99) = 1;
            *piVar30 = *piVar30 + iVar5;
            if (*(char *)(iVar20 + 0x2f) != '\0') goto code_r0x0c2e9c40;
            if (param_7[0x11] == 0) goto FUN_0c2e885e;
            param_7[0xfb5] = param_7[0xfb5] + iVar5;
            iVar20 = unaff_r10[2];
          }
          break;
        case 0xe:
          if ((uVar13 != 0) && (param_7[0x11] == 0)) {
            FUN_0c2e7434(param_7 + 0x428,param_7[0xfb5],param_7[0xfb6],param_7 + 0xfb5);
            param_7[0x24] = 0;
            param_7[0x25] = 0;
            *(undefined1 *)((int)param_7 + 0x91) = 1;
            param_7[0x26] = 0;
            param_7[0x27] = 0;
            param_7[0x23] = param_7[10];
            param_7[0x3e] = 0;
            param_7[0x36] = 0;
            iVar20 = param_7[0xe];
            param_7[0x28] = 0;
            param_7[0x29] = 0;
            if (0 < iVar20) {
              iVar27 = param_7[9] + (iVar20 + -1) * 0x10;
              iVar16 = param_7[0x17];
              iVar5 = iVar20 + -1;
              iVar20 = iVar20 + -2;
              do {
                if (iVar5 < 0x11) {
                  if (iVar5 == 0) goto code_r0x0c2e9602;
                }
                else if (*(int *)(iVar16 + 4) == 0) {
                  *(undefined4 *)(iVar16 + 4) = 0x82;
                }
                iVar27 = iVar27 + -0x10;
                iVar5 = iVar20;
                iVar20 = iVar20 + -1;
              } while( true );
            }
            goto code_r0x0c2e9606;
          }
          piVar30 = (int *)unaff_r10[2];
          if ((((int)unaff_r10[3] - (int)piVar30 & 0xffffffdfU) == 8) &&
             (*(char *)((int)param_7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar30) {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x82;
              }
              iVar20 = 0;
            }
            else {
              iVar20 = *piVar30;
              if ((char)piVar30[1] == '\x01') {
                iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar30[1] == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
            *(int *)param_7[0xfb7] = iVar20 + param_7[2];
          }
          cVar24 = *(char *)(param_7[0x13] + 0x224);
          *(undefined1 *)((int)param_7 + 99) = 1;
          if (cVar24 == '\0') {
            if ((char)param_7[0xf8c] != '\0') {
              *(undefined1 *)((int)param_7 + 0x3e31) = 1;
              FUN_0c2e70c4(param_7 + 0x428,param_7[0xf9e],param_7[3999]);
              if ((char)param_7[4000] != '\0') {
                uStack00000010 = 1;
                uStack0000000c = param_7[0xf99];
                FUN_0c2e3d68(param_7 + 0x428,param_7 + 0x42a,param_7 + 0xf96,param_7[0xf98]);
              }
              *(undefined1 *)((int)param_7 + 0x3e33) = 1;
              *(undefined2 *)(param_7 + 0xf8c) = 0;
              *(undefined1 *)(param_7 + 4000) = 0;
            }
            if (*(short *)(param_7[0x17] + 8) == 0) {
              iVar5 = unaff_r10[2];
              iVar20 = unaff_r10[3];
              if (8 < (uint)(iVar20 - iVar5)) {
                if (param_7[5] != 0) goto code_r0x0c2e9c3e;
                if (iVar20 == iVar5) {
                  piVar30 = (int *)unaff_r10[1];
                  if (piVar30 == (int *)0x0) {
                    iVar27 = param_7[5];
code_r0x0c2eb684:
                    iVar16 = iVar20;
                    if (piVar30 != (int *)0x0) goto code_r0x0c2eb686;
                  }
                  else {
                    if (*piVar30 == 0) {
                      *piVar30 = 0xa1;
code_r0x0c2eaff4:
                      iVar27 = 0;
                      iVar5 = unaff_r10[2];
                      goto code_r0x0c2eaffa;
                    }
                    iVar27 = param_7[5];
code_r0x0c2eb686:
                    iVar16 = iVar20;
                    if (*piVar30 == 0) {
                      *piVar30 = 0xa1;
                      iVar5 = unaff_r10[2];
                      uVar21 = 0;
                      goto code_r0x0c2eb020;
                    }
                  }
                  uVar21 = 0;
code_r0x0c2eb68c:
                  piVar30 = (int *)unaff_r10[1];
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0xa1;
                    iVar5 = unaff_r10[2];
                    iVar16 = unaff_r10[3];
                  }
                  uVar13 = 0;
                }
                else {
                  if (*(char *)(iVar20 + -4) == '\x02') {
                    unaff_r10[3] = iVar20 + -8;
                    iVar27 = *(int *)(iVar20 + -8);
code_r0x0c2eaffa:
                    iVar20 = unaff_r10[3];
                    if (iVar20 == iVar5) {
                      piVar30 = (int *)unaff_r10[1];
                      goto code_r0x0c2eb684;
                    }
                    if (*(char *)(iVar20 + -4) != '\x02') {
                      piVar30 = (int *)unaff_r10[1];
                      goto code_r0x0c2eb260;
                    }
                    unaff_r10[3] = iVar20 + -8;
                    uVar21 = *(undefined4 *)(iVar20 + -8);
code_r0x0c2eb020:
                    iVar16 = unaff_r10[3];
                    iVar20 = iVar16;
                    if (iVar16 == iVar5) goto code_r0x0c2eb68c;
                  }
                  else {
                    piVar30 = (int *)unaff_r10[1];
                    if (piVar30 == (int *)0x0) {
                      iVar27 = param_7[5];
                    }
                    else {
                      if (*piVar30 == 0) {
                        *piVar30 = 0xa0;
                        goto code_r0x0c2eaff4;
                      }
                      iVar27 = param_7[5];
code_r0x0c2eb260:
                      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                        *piVar30 = 0xa0;
                        iVar5 = unaff_r10[2];
                        uVar21 = 0;
                        goto code_r0x0c2eb020;
                      }
                    }
                    uVar21 = 0;
                  }
                  iVar16 = iVar20 + -8;
                  unaff_r10[3] = iVar16;
                  if (*(char *)(iVar20 + -4) == '\x01') {
                    uVar13 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe
                    ;
                  }
                  else if (*(char *)(iVar20 + -4) == '\x02') {
                    uVar13 = *(int *)(iVar20 + -8) << 0x10;
                  }
                  else {
                    uVar13 = *(uint *)(iVar20 + -8);
                  }
                }
                param_7[0xfb6] = uVar13;
                if (iVar16 == iVar5) {
                  piVar30 = (int *)unaff_r10[1];
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0xa1;
                  }
                  uVar19 = 0;
                }
                else {
                  unaff_r10[3] = iVar16 + -8;
                  if (*(char *)(iVar16 + -4) == '\x01') {
                    uVar19 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe
                    ;
                  }
                  else {
                    uVar19 = *(uint *)(iVar16 + -8);
                    if (*(char *)(iVar16 + -4) == '\x02') {
                      uVar19 = uVar19 << 0x10;
                    }
                  }
                }
                iVar20 = param_7[0x13];
                param_7[0xfb5] = uVar19;
                uVar23 = FUN_0c2e33ac(iVar20,iVar27,param_7 + 0x61);
                if (uVar23 == 0) {
                  uStack0000000c = 1;
                  uStack00000010 = uVar19;
                  uStack00000014 = uVar13;
                  FUN_0c2e842c(param_7[0x17],param_7 + 0x61,param_7[4],param_7[7]);
                  (**(code **)(iVar20 + 0x254))
                            (*(undefined4 *)(iVar20 + 4),param_7 + 0x62,param_7[99] - param_7[0x62])
                  ;
                  uVar23 = FUN_0c2e33ac(iVar20,uVar21,param_7 + 0x61);
                  if (uVar23 == 0) {
                    uStack0000000c = 1;
                    iVar20 = param_7[0x17];
                    uStack00000010 = uVar23;
                    uStack00000014 = uVar23;
                    FUN_0c2e842c(iVar20,param_7 + 0x61,param_7[4],param_7[7]);
                    (**(code **)(param_7[0x13] + 0x254))
                              (*(undefined4 *)(param_7[0x13] + 4),param_7 + 0x62,
                               param_7[99] - param_7[0x62]);
                    iVar20 = *(int *)(iVar20 + 4);
                    goto code_r0x0c2e8954;
                  }
                }
              }
            }
          }
          goto code_r0x0c2e9c40;
        case 0xf:
          if (*(char *)(param_7[0x17] + 9) == '\0') goto FUN_0c2e885e;
          if (*(char *)(param_7[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
          iVar20 = unaff_r10[2];
          iVar5 = unaff_r10[3];
          if (iVar5 == iVar20) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
code_r0x0c2e9542:
            iVar5 = 0;
          }
          else {
            if (*(char *)(iVar5 + -4) != '\x02') {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0xa0;
              }
              goto code_r0x0c2e9542;
            }
            unaff_r10[3] = iVar5 + -8;
            iVar5 = *(int *)(iVar5 + -8);
            if (iVar5 < 0) break;
          }
          *(int *)(param_7[0x17] + 0x78) = iVar5;
          iVar20 = unaff_r10[2];
          break;
        case 0x10:
          if (*(char *)(param_7[0x17] + 9) == '\0') goto FUN_0c2e885e;
          iVar20 = param_7[0x17];
          if (*(int *)(iVar20 + 0x60) == 0) goto LAB_0c2ea308;
          iVar5 = (**(code **)(*(int *)(iVar20 + 0x224) + 0xc))
                            (iVar20 + 0x5c,*(undefined4 *)(iVar20 + 0x78),
                             *(undefined4 *)(iVar20 + 0x7c),*(undefined4 *)(iVar20 + 0x80));
          if ((iVar5 != 0) &&
             (uVar23 = (**(code **)(*(int *)(iVar20 + 0x224) + 0x10))
                                 (iVar20 + 0x5c,*(undefined4 *)(iVar20 + 0x78),
                                  *(undefined4 *)(iVar20 + 0x7c),*(undefined4 *)(iVar20 + 0x80)),
             uVar23 != 0)) {
            iVar20 = *(int *)(param_7[0x17] + 4);
            goto code_r0x0c2e8954;
          }
          iVar5 = unaff_r10[2];
          iVar20 = unaff_r10[3];
          if (iVar20 == iVar5) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
              iVar20 = unaff_r10[3];
            }
            goto code_r0x0c2ea796;
          }
          if (*(char *)(iVar20 + -4) != '\x02') {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa0;
              iVar20 = unaff_r10[3];
            }
            goto code_r0x0c2ea796;
          }
          unaff_r10[3] = iVar20 + -8;
          uVar13 = *(uint *)(iVar20 + -8);
          param_7[0xf] = iVar20 + -8;
          if ((uint)param_7[8] < uVar13) goto code_r0x0c2e9c3e;
          iVar27 = *(int *)(param_7[0x17] + 0x70) * uVar13;
          iVar20 = param_7[0xf] - iVar5;
          uVar23 = (iVar20 >> 3) - iVar27;
          uVar19 = uVar13 + uVar23;
          if (uVar13 == 0) {
            iVar20 = param_7[0xf];
            goto code_r0x0c2ea796;
          }
          *param_7 = iVar27;
          param_7[1] = uVar13;
          param_7[0xb] = uVar19;
          goto code_r0x0c2e943c;
        case 0x13:
        case 0x14:
          iVar20 = unaff_r10[2];
          if (((uint)(unaff_r10[3] - iVar20) < 9) || ((char)param_7[0x24] == '\0')) {
            uStack00000010 = 0;
            uStack0000000c = (int)param_7 + 99;
            FUN_0c2e78f4(param_7[0x17]);
            if (*(char *)(param_7[0x13] + 0x224) != '\0') goto code_r0x0c2e9c40;
            uVar13 = param_7[0x3e] + param_7[0x36];
            uVar25 = 0;
            if (uVar19 == 0x13) {
              if (uVar13 < 0x61) {
                uVar19 = uVar13 + 7 >> 3;
                param_7[0x25] = uVar13;
                param_7[0x26] = uVar19;
                *(undefined2 *)(param_7 + 0x24) = 0x101;
                if (uVar13 != 0) {
                  puVar11 = (undefined4 *)param_7[0x16];
                  puVar8 = (undefined1 *)puVar11[3];
                  if (puVar8 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar8 + 1;
                    uVar19 = param_7[0x26];
                    uVar7 = *puVar8;
                  }
                  else {
                    piVar30 = (int *)*puVar11;
                    uVar7 = uVar25;
                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                      *piVar30 = 0x55;
                      uVar19 = param_7[0x26];
                    }
                  }
                  *(undefined1 *)(param_7 + 0x27) = uVar7;
                  if (1 < uVar19) {
                    puVar11 = (undefined4 *)param_7[0x16];
                    puVar8 = (undefined1 *)puVar11[3];
                    if (puVar8 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar8 + 1;
                      uVar7 = *puVar8;
                      uVar19 = param_7[0x26];
                    }
                    else {
                      piVar30 = (int *)*puVar11;
                      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                        uVar7 = 0;
                      }
                      else {
                        *piVar30 = 0x55;
                        uVar19 = param_7[0x26];
                        uVar7 = 0;
                      }
                    }
                    *(undefined1 *)((int)param_7 + 0x9d) = uVar7;
                    if (2 < uVar19) {
                      puVar11 = (undefined4 *)param_7[0x16];
                      puVar8 = (undefined1 *)puVar11[3];
                      if (puVar8 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar8 + 1;
                        uVar7 = *puVar8;
                        uVar19 = param_7[0x26];
                      }
                      else {
                        piVar30 = (int *)*puVar11;
                        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                          uVar7 = 0;
                        }
                        else {
                          *piVar30 = 0x55;
                          uVar19 = param_7[0x26];
                          uVar7 = 0;
                        }
                      }
                      *(undefined1 *)((int)param_7 + 0x9e) = uVar7;
                      if (3 < uVar19) {
                        puVar11 = (undefined4 *)param_7[0x16];
                        puVar8 = (undefined1 *)puVar11[3];
                        if (puVar8 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar8 + 1;
                          uVar7 = *puVar8;
                          uVar19 = param_7[0x26];
                        }
                        else {
                          piVar30 = (int *)*puVar11;
                          if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                            uVar7 = 0;
                          }
                          else {
                            *piVar30 = 0x55;
                            uVar19 = param_7[0x26];
                            uVar7 = 0;
                          }
                        }
                        *(undefined1 *)((int)param_7 + 0x9f) = uVar7;
                        if (4 < uVar19) {
                          puVar11 = (undefined4 *)param_7[0x16];
                          puVar8 = (undefined1 *)puVar11[3];
                          if (puVar8 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar8 + 1;
                            uVar7 = *puVar8;
                            uVar19 = param_7[0x26];
                          }
                          else {
                            piVar30 = (int *)*puVar11;
                            if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                              uVar7 = 0;
                            }
                            else {
                              *piVar30 = 0x55;
                              uVar19 = param_7[0x26];
                              uVar7 = 0;
                            }
                          }
                          *(undefined1 *)(param_7 + 0x28) = uVar7;
                          if (5 < uVar19) {
                            puVar11 = (undefined4 *)param_7[0x16];
                            puVar8 = (undefined1 *)puVar11[3];
                            if (puVar8 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar8 + 1;
                              uVar7 = *puVar8;
                              uVar19 = param_7[0x26];
                            }
                            else {
                              piVar30 = (int *)*puVar11;
                              if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                uVar7 = 0;
                              }
                              else {
                                *piVar30 = 0x55;
                                uVar19 = param_7[0x26];
                                uVar7 = 0;
                              }
                            }
                            *(undefined1 *)((int)param_7 + 0xa1) = uVar7;
                            if (6 < uVar19) {
                              puVar11 = (undefined4 *)param_7[0x16];
                              puVar8 = (undefined1 *)puVar11[3];
                              if (puVar8 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar8 + 1;
                                uVar7 = *puVar8;
                                uVar19 = param_7[0x26];
                              }
                              else {
                                piVar30 = (int *)*puVar11;
                                if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                  uVar7 = 0;
                                }
                                else {
                                  *piVar30 = 0x55;
                                  uVar19 = param_7[0x26];
                                  uVar7 = 0;
                                }
                              }
                              *(undefined1 *)((int)param_7 + 0xa2) = uVar7;
                              if (7 < uVar19) {
                                puVar11 = (undefined4 *)param_7[0x16];
                                puVar8 = (undefined1 *)puVar11[3];
                                if (puVar8 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar8 + 1;
                                  uVar7 = *puVar8;
                                  uVar19 = param_7[0x26];
                                }
                                else {
                                  piVar30 = (int *)*puVar11;
                                  if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                    uVar7 = 0;
                                  }
                                  else {
                                    *piVar30 = 0x55;
                                    uVar19 = param_7[0x26];
                                    uVar7 = 0;
                                  }
                                }
                                *(undefined1 *)((int)param_7 + 0xa3) = uVar7;
                                if (8 < uVar19) {
                                  puVar11 = (undefined4 *)param_7[0x16];
                                  puVar8 = (undefined1 *)puVar11[3];
                                  if (puVar8 < (undefined1 *)puVar11[2]) {
                                    puVar11[3] = puVar8 + 1;
                                    uVar7 = *puVar8;
                                    uVar19 = param_7[0x26];
                                  }
                                  else {
                                    piVar30 = (int *)*puVar11;
                                    if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                      uVar7 = 0;
                                    }
                                    else {
                                      *piVar30 = 0x55;
                                      uVar19 = param_7[0x26];
                                      uVar7 = 0;
                                    }
                                  }
                                  *(undefined1 *)(param_7 + 0x29) = uVar7;
                                  if (9 < uVar19) {
                                    puVar11 = (undefined4 *)param_7[0x16];
                                    puVar8 = (undefined1 *)puVar11[3];
                                    if (puVar8 < (undefined1 *)puVar11[2]) {
                                      puVar11[3] = puVar8 + 1;
                                      uVar7 = *puVar8;
                                      uVar19 = param_7[0x26];
                                    }
                                    else {
                                      piVar30 = (int *)*puVar11;
                                      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                        uVar7 = 0;
                                      }
                                      else {
                                        *piVar30 = 0x55;
                                        uVar19 = param_7[0x26];
                                        uVar7 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)param_7 + 0xa5) = uVar7;
                                    if (10 < uVar19) {
                                      puVar11 = (undefined4 *)param_7[0x16];
                                      puVar8 = (undefined1 *)puVar11[3];
                                      if (puVar8 < (undefined1 *)puVar11[2]) {
                                        puVar11[3] = puVar8 + 1;
                                        uVar7 = *puVar8;
                                        uVar19 = param_7[0x26];
                                      }
                                      else {
                                        piVar30 = (int *)*puVar11;
                                        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
                                          uVar7 = 0;
                                        }
                                        else {
                                          *piVar30 = 0x55;
                                          uVar19 = param_7[0x26];
                                          uVar7 = 0;
                                        }
                                      }
                                      *(undefined1 *)((int)param_7 + 0xa6) = uVar7;
                                      if (0xb < uVar19) {
                                        puVar11 = (undefined4 *)param_7[0x16];
                                        puVar8 = (undefined1 *)puVar11[3];
                                        if (puVar8 < (undefined1 *)puVar11[2]) {
                                          puVar11[3] = puVar8 + 1;
                                          uVar25 = *puVar8;
                                        }
                                        else {
                                          piVar30 = (int *)*puVar11;
                                          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                            *piVar30 = 0x55;
                                          }
                                        }
                                        *(undefined1 *)((int)param_7 + 0xa7) = uVar25;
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
                piVar30 = (int *)param_7[0x23];
                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                  *piVar30 = 0x12;
                  iVar20 = unaff_r10[2];
                  break;
                }
              }
              goto FUN_0c2e885e;
            }
            func_0x0c596e18(param_7 + 0x61,0,0xf1c);
            iVar20 = param_7[0x17];
            param_7[0x2a] = param_7[10];
            param_7[99] = (int)(param_7 + 0xf7f);
            uVar7 = *(undefined1 *)(iVar20 + 0xb8);
            param_7[0x65] = param_7[0x10];
            param_7[0x2c] = 0;
            param_7[0x2d] = 0;
            param_7[0x2e] = 0;
            param_7[0x2f] = 0;
            param_7[0x2b] = 0;
            param_7[0x30] = 0;
            *(undefined1 *)((int)param_7 + 0x191) = uVar7;
            param_7[0x61] = iVar20;
            param_7[0x62] = (int)(param_7 + 3000);
            if (uVar13 < 0x61) {
              *(undefined2 *)(param_7 + 0x2b) = 0x101;
              uVar19 = uVar13 + 7 >> 3;
              param_7[0x2c] = uVar13;
              param_7[0x2d] = uVar19;
              if (uVar13 != 0) {
                puVar11 = (undefined4 *)param_7[0x16];
                puVar8 = (undefined1 *)puVar11[3];
                if (puVar8 < (undefined1 *)puVar11[2]) {
                  puVar11[3] = puVar8 + 1;
                  uVar7 = *puVar8;
                }
                else {
                  piVar30 = (int *)*puVar11;
                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                    *piVar30 = 0x55;
                  }
                  uVar7 = 0;
                }
                *(undefined1 *)(param_7 + 0x2e) = uVar7;
                if (uVar19 != 1) {
                  puVar11 = (undefined4 *)param_7[0x16];
                  puVar8 = (undefined1 *)puVar11[3];
                  if (puVar8 < (undefined1 *)puVar11[2]) {
                    puVar11[3] = puVar8 + 1;
                    uVar7 = *puVar8;
                  }
                  else {
                    piVar30 = (int *)*puVar11;
                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                      *piVar30 = 0x55;
                    }
                    uVar7 = 0;
                  }
                  *(undefined1 *)((int)param_7 + 0xb9) = uVar7;
                  if (uVar19 != 2) {
                    puVar11 = (undefined4 *)param_7[0x16];
                    puVar8 = (undefined1 *)puVar11[3];
                    if (puVar8 < (undefined1 *)puVar11[2]) {
                      puVar11[3] = puVar8 + 1;
                      uVar7 = *puVar8;
                    }
                    else {
                      piVar30 = (int *)*puVar11;
                      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                        *piVar30 = 0x55;
                      }
                      uVar7 = 0;
                    }
                    *(undefined1 *)((int)param_7 + 0xba) = uVar7;
                    if (uVar19 != 3) {
                      puVar11 = (undefined4 *)param_7[0x16];
                      puVar8 = (undefined1 *)puVar11[3];
                      if (puVar8 < (undefined1 *)puVar11[2]) {
                        puVar11[3] = puVar8 + 1;
                        uVar7 = *puVar8;
                      }
                      else {
                        piVar30 = (int *)*puVar11;
                        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                          *piVar30 = 0x55;
                        }
                        uVar7 = 0;
                      }
                      *(undefined1 *)((int)param_7 + 0xbb) = uVar7;
                      if (uVar19 != 4) {
                        puVar11 = (undefined4 *)param_7[0x16];
                        puVar8 = (undefined1 *)puVar11[3];
                        if (puVar8 < (undefined1 *)puVar11[2]) {
                          puVar11[3] = puVar8 + 1;
                          uVar7 = *puVar8;
                        }
                        else {
                          piVar30 = (int *)*puVar11;
                          if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                            *piVar30 = 0x55;
                          }
                          uVar7 = 0;
                        }
                        *(undefined1 *)(param_7 + 0x2f) = uVar7;
                        if (uVar19 != 5) {
                          puVar11 = (undefined4 *)param_7[0x16];
                          puVar8 = (undefined1 *)puVar11[3];
                          if (puVar8 < (undefined1 *)puVar11[2]) {
                            puVar11[3] = puVar8 + 1;
                            uVar7 = *puVar8;
                          }
                          else {
                            piVar30 = (int *)*puVar11;
                            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                              *piVar30 = 0x55;
                            }
                            uVar7 = 0;
                          }
                          *(undefined1 *)((int)param_7 + 0xbd) = uVar7;
                          if (uVar19 != 6) {
                            puVar11 = (undefined4 *)param_7[0x16];
                            puVar8 = (undefined1 *)puVar11[3];
                            if (puVar8 < (undefined1 *)puVar11[2]) {
                              puVar11[3] = puVar8 + 1;
                              uVar7 = *puVar8;
                            }
                            else {
                              piVar30 = (int *)*puVar11;
                              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                *piVar30 = 0x55;
                              }
                              uVar7 = 0;
                            }
                            *(undefined1 *)((int)param_7 + 0xbe) = uVar7;
                            if (uVar19 != 7) {
                              puVar11 = (undefined4 *)param_7[0x16];
                              puVar8 = (undefined1 *)puVar11[3];
                              if (puVar8 < (undefined1 *)puVar11[2]) {
                                puVar11[3] = puVar8 + 1;
                                uVar7 = *puVar8;
                              }
                              else {
                                piVar30 = (int *)*puVar11;
                                if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                  *piVar30 = 0x55;
                                }
                                uVar7 = 0;
                              }
                              *(undefined1 *)((int)param_7 + 0xbf) = uVar7;
                              if (uVar19 != 8) {
                                puVar11 = (undefined4 *)param_7[0x16];
                                puVar8 = (undefined1 *)puVar11[3];
                                if (puVar8 < (undefined1 *)puVar11[2]) {
                                  puVar11[3] = puVar8 + 1;
                                  uVar7 = *puVar8;
                                }
                                else {
                                  piVar30 = (int *)*puVar11;
                                  if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                    *piVar30 = 0x55;
                                  }
                                  uVar7 = 0;
                                }
                                *(undefined1 *)(param_7 + 0x30) = uVar7;
                                if (uVar19 != 9) {
                                  puVar11 = (undefined4 *)param_7[0x16];
                                  puVar8 = (undefined1 *)puVar11[3];
                                  if (puVar8 < (undefined1 *)puVar11[2]) {
                                    puVar11[3] = puVar8 + 1;
                                    uVar7 = *puVar8;
                                  }
                                  else {
                                    piVar30 = (int *)*puVar11;
                                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                      *piVar30 = 0x55;
                                    }
                                    uVar7 = 0;
                                  }
                                  *(undefined1 *)((int)param_7 + 0xc1) = uVar7;
                                  if (uVar19 != 10) {
                                    puVar11 = (undefined4 *)param_7[0x16];
                                    puVar8 = (undefined1 *)puVar11[3];
                                    if (puVar8 < (undefined1 *)puVar11[2]) {
                                      puVar11[3] = puVar8 + 1;
                                      uVar7 = *puVar8;
                                    }
                                    else {
                                      piVar30 = (int *)*puVar11;
                                      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                        *piVar30 = 0x55;
                                      }
                                      uVar7 = 0;
                                    }
                                    *(undefined1 *)((int)param_7 + 0xc2) = uVar7;
                                    if (uVar19 == 0xc) {
                                      puVar11 = (undefined4 *)param_7[0x16];
                                      puVar8 = (undefined1 *)puVar11[3];
                                      if (puVar8 < (undefined1 *)puVar11[2]) {
                                        puVar11[3] = puVar8 + 1;
                                        uVar25 = *puVar8;
                                      }
                                      else {
                                        piVar30 = (int *)*puVar11;
                                        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                                          *piVar30 = 0x55;
                                        }
                                      }
                                      *(undefined1 *)((int)param_7 + 0xc3) = uVar25;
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
            else if (*(int *)(iVar20 + 4) == 0) {
              *(undefined4 *)(iVar20 + 4) = 0x12;
            }
            uStack0000000c = 0;
            uStack00000010 = 0;
            FUN_0c2e4320(param_7 + 0x61,param_7 + 0x31,param_7[6],param_7 + 0x2a);
            iVar20 = unaff_r10[2];
          }
          break;
        case 0x15:
          piVar30 = (int *)unaff_r10[2];
          if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
             (*(char *)((int)param_7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar30) {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x82;
              }
              iVar20 = 0;
            }
            else {
              iVar20 = *piVar30;
              if ((char)piVar30[1] == '\x01') {
                iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar30[1] == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
            *(int *)param_7[0xfb7] = iVar20 + param_7[2];
          }
          cVar24 = *(char *)(param_7[0x13] + 0x224);
          *(undefined1 *)((int)param_7 + 99) = 1;
          if (cVar24 != '\0') goto code_r0x0c2e9c40;
          iVar20 = unaff_r10[2];
          iVar5 = unaff_r10[3];
          if (iVar5 == iVar20) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
              iVar20 = unaff_r10[2];
              iVar16 = unaff_r10[3];
              iVar27 = 0;
              goto code_r0x0c2e9206;
            }
            iVar27 = param_7[0xfb6];
code_r0x0c2ead24:
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
            iVar20 = 0;
          }
          else {
            iVar16 = iVar5 + -8;
            unaff_r10[3] = iVar16;
            if (*(char *)(iVar5 + -4) == '\x01') {
              iVar27 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar27 = *(int *)(iVar5 + -8);
              if (*(char *)(iVar5 + -4) == '\x02') {
                iVar27 = iVar27 << 0x10;
              }
            }
code_r0x0c2e9206:
            iVar27 = iVar27 + param_7[0xfb6];
            param_7[0xfb6] = iVar27;
            if (iVar16 == iVar20) {
              piVar30 = (int *)unaff_r10[1];
              goto code_r0x0c2ead24;
            }
            unaff_r10[3] = iVar16 + -8;
            if (*(char *)(iVar16 + -4) == '\x01') {
              iVar20 = *(int *)(iVar16 + -8) + 0x2000 + (*(int *)(iVar16 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar20 = *(int *)(iVar16 + -8);
              if (*(char *)(iVar16 + -4) == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
          }
          iVar5 = param_7[0xfb5];
          param_7[0xfb5] = iVar20 + iVar5;
          if (*(int *)(param_7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(param_7 + 0x428,iVar20 + iVar5,iVar27);
          iVar20 = unaff_r10[2];
          break;
        case 0x16:
          piVar30 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar30)) &&
             (*(char *)((int)param_7 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar30) {
              piVar30 = (int *)unaff_r10[1];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x82;
              }
              iVar20 = 0;
            }
            else {
              iVar20 = *piVar30;
              if ((char)piVar30[1] == '\x01') {
                iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar30[1] == '\x02') {
                iVar20 = iVar20 << 0x10;
              }
            }
            *(int *)param_7[0xfb7] = iVar20 + param_7[2];
          }
          cVar24 = *(char *)(param_7[0x13] + 0x224);
          *(undefined1 *)((int)param_7 + 99) = 1;
          if (cVar24 != '\0') goto code_r0x0c2e9c40;
          iVar20 = unaff_r10[3];
          if (iVar20 == unaff_r10[2]) {
            piVar30 = (int *)unaff_r10[1];
            if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
              *piVar30 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar20 + -8;
            if (*(char *)(iVar20 + -4) == '\x01') {
              iVar5 = *(int *)(iVar20 + -8) + 0x2000 + (*(int *)(iVar20 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar20 + -8);
              if (*(char *)(iVar20 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar20 = param_7[0xfb5];
          param_7[0xfb5] = iVar5 + iVar20;
          if (*(int *)(param_7[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(param_7 + 0x428,iVar5 + iVar20,param_7[0xfb6],param_7 + 0xfb6);
          iVar20 = unaff_r10[2];
          break;
        case 0x19:
          goto code_r0x0c2e991a;
        case 0x1a:
          iVar5 = unaff_r10[2];
          iVar20 = unaff_r10[3] - iVar5;
          uVar19 = iVar20 >> 3 & 0xfffffffd;
          uVar13 = iVar20 >> 3 & 2;
          if (uVar19 <= uVar13) goto code_r0x0c2e9ff4;
          uVar23 = param_7[0xfb5];
          uVar18 = param_7[0xfb6];
          goto code_r0x0c2e9b5a;
        case 0x1b:
          iVar5 = unaff_r10[2];
          iVar20 = unaff_r10[3] - iVar5;
          uVar19 = iVar20 >> 3 & 0xfffffffd;
          uVar13 = iVar20 >> 3 & 2;
          if (uVar19 <= uVar13) goto code_r0x0c2ea2a8;
          uVar23 = param_7[0xfb6];
          uVar18 = param_7[0xfb5];
          goto code_r0x0c2e986a;
        case 0x1c:
          goto code_r0x0c2e9720;
        case 0x1e:
        case 0x1f:
          iVar20 = unaff_r10[2];
          iVar5 = unaff_r10[3] - iVar20;
          uVar23 = iVar5 >> 3 & 0xfffffffd;
          uVar13 = iVar5 >> 3 & 2;
          if (uVar23 <= uVar13) goto LAB_0c2e9c4c;
          uVar18 = param_7[0xfb5];
          param_7[0xb] = uVar23;
          param_7[0xc] = (uint)(uVar19 == 0x1f);
          uVar19 = param_7[0xfb6];
          goto code_r0x0c2e8a9e;
        default:
          if (uVar19 < 0xf7) {
            if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
            *(int *)unaff_r10[3] = uVar19 - 0x8b;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c2e976c;
          }
          pbVar17 = *(byte **)(param_7[0x16] + 0xc);
          if (uVar19 < 0xfb) {
            iVar20 = (uVar19 - 0xf7) * 0x100;
            if (pbVar17 < pbVar9) {
              *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
              iVar20 = iVar20 + (uint)*pbVar17;
            }
            else {
              piVar30 = *(int **)param_7[0x16];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x55;
              }
            }
            iVar20 = iVar20 + 0x6c;
          }
          else {
            if (uVar19 == 0xff) {
              if (pbVar17 < pbVar9) {
                *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
                uVar19 = (uint)*pbVar17 << 0x18;
                pbVar17 = pbVar17 + 1;
LAB_0c2eab36:
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                if (pbVar17 < pbVar9) {
LAB_0c2ec0ea:
                  pbVar12 = pbVar17 + 1;
                  *(byte **)(param_7[0x16] + 0xc) = pbVar12;
                  uVar23 = (uint)*pbVar17 << 0x10;
LAB_0c2eab5c:
                  if (pbVar9 <= pbVar12) {
                    piVar30 = *(int **)param_7[0x16];
                    if (piVar30 == (int *)0x0) {
                      uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
                      goto LAB_0c2eab70;
                    }
                    goto LAB_0c2ec104;
                  }
                  pbVar17 = pbVar12 + 1;
                  *(byte **)(param_7[0x16] + 0xc) = pbVar17;
                  uVar18 = (uint)*pbVar12 << 8;
                  goto LAB_0c2ec114;
                }
                piVar30 = *(int **)param_7[0x16];
                if (piVar30 != (int *)0x0) {
                  if (*piVar30 == 0) {
                    *piVar30 = 0x55;
                    pbVar9 = *(byte **)(param_7[0x16] + 8);
                    pbVar12 = *(byte **)(param_7[0x16] + 0xc);
                    uVar23 = 0;
                    goto LAB_0c2eab5c;
                  }
                  uVar23 = 0;
                  goto LAB_0c2ec174;
                }
                uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
LAB_0c2ec146:
                uVar23 = 0;
LAB_0c2eab70:
                uVar18 = 0;
              }
              else {
                puVar11 = (undefined4 *)param_7[0x16];
                piVar30 = (int *)*puVar11;
                if (piVar30 == (int *)0x0) {
                  pbVar9 = *(byte **)(param_7[0x16] + 8);
                  if (pbVar9 <= pbVar17) {
                    uVar19 = 0;
                    goto LAB_0c2ec146;
                  }
                  uVar19 = 0;
                  goto LAB_0c2ec0ea;
                }
                if (*piVar30 == 0) {
                  *piVar30 = 0x55;
                  uVar19 = 0;
                  pbVar17 = (byte *)puVar11[3];
                  goto LAB_0c2eab36;
                }
                pbVar9 = *(byte **)(param_7[0x16] + 8);
                if (pbVar17 < pbVar9) {
                  uVar19 = 0;
                  goto LAB_0c2ec0ea;
                }
                uVar23 = 0;
                uVar19 = 0;
LAB_0c2ec104:
                if (*piVar30 == 0) {
                  *piVar30 = 0x55;
                  pbVar9 = *(byte **)(param_7[0x16] + 8);
                  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
                  uVar18 = 0;
LAB_0c2ec114:
                  if (pbVar17 < pbVar9) {
                    *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
                    uVar19 = uVar19 | *pbVar17;
                    uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
                  }
                  else {
                    piVar30 = *(int **)param_7[0x16];
                    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                      *piVar30 = 0x55;
                    }
                    uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
                  }
                }
                else {
LAB_0c2ec174:
                  uVar18 = 0;
                  uVar13 = (uint)*(byte *)(param_7[0x17] + 8);
                }
              }
              uVar19 = uVar18 | uVar23 | uVar19;
              puVar3 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
              puVar6 = (uint *)unaff_r10[3];
              if (uVar13 == 0) {
                if (puVar6 == puVar3) goto LAB_0c2eab92;
                *puVar6 = uVar19;
                *(undefined1 *)(unaff_r10[3] + 4) = 0;
              }
              else {
                iVar20 = param_7[0xd];
                if (64000 < uVar19 + 32000) {
                  iVar20 = 1;
                }
                param_7[0xd] = iVar20;
                if (puVar6 == puVar3) goto LAB_0c2eab92;
                *puVar6 = uVar19;
                *(undefined1 *)(unaff_r10[3] + 4) = 2;
              }
              goto LAB_0c2e976c;
            }
            iVar20 = (uVar19 - 0xfb) * 0x100;
            if (pbVar17 < pbVar9) {
              *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
              iVar20 = iVar20 + (uint)*pbVar17;
            }
            else {
              piVar30 = *(int **)param_7[0x16];
              if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
                *piVar30 = 0x55;
              }
            }
            iVar20 = -0x6c - iVar20;
          }
          if ((int *)unaff_r10[3] == (int *)(unaff_r10[2] + unaff_r10[4] * 8)) goto LAB_0c2eab92;
          *(int *)unaff_r10[3] = iVar20;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
          unaff_r10[3] = unaff_r10[3] + 8;
LAB_0c2e9776:
          pbVar9 = *(byte **)(param_7[0x16] + 8);
          pbVar17 = *(byte **)(param_7[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        goto code_r0x0c2e8862;
      }
code_r0x0c2ea13c:
      uVar18 = unaff_r10[3] - iVar20 >> 3;
      if (uVar18 <= uVar19 - 5) {
        piVar30 = (int *)unaff_r10[1];
        if (piVar30 == (int *)0x0) {
          iVar5 = 0;
          goto LAB_0c2ea054;
        }
        if (*piVar30 == 0) {
          *piVar30 = unaff_r11;
          iVar20 = unaff_r10[2];
          uVar18 = unaff_r10[3] - iVar20 >> 3;
          if (uVar19 - 4 < uVar18) goto LAB_0c2ea060;
          goto LAB_0c2ea184;
        }
        if (uVar19 - 4 < uVar18) goto LAB_0c2ea060;
LAB_0c2ea2c0:
        unaff_r9 = uVar13;
        unaff_r8 = uVar23;
        if (uVar19 - 3 < uVar18) goto LAB_0c2ea086;
LAB_0c2ea2ca:
        unaff_r9 = uVar13;
        if (uVar18 <= uVar19 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
        iVar5 = uVar19 * 8 + -0x10;
        cVar24 = *(char *)(iVar20 + iVar5 + 4);
        iVar5 = *(int *)(iVar20 + iVar5);
        if (cVar24 == '\x01') {
          uVar23 = unaff_r8 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          uVar23 = unaff_r8 + iVar5 * 0x10000;
        }
        else {
          uVar23 = unaff_r8 + iVar5;
        }
        if (uVar18 <= uVar19 - 1) goto LAB_0c2ea1fc;
LAB_0c2ea0cc:
        iVar5 = uVar19 * 8 + -8;
        cVar24 = *(char *)(iVar20 + iVar5 + 4);
        iVar5 = *(int *)(iVar20 + iVar5);
        if (cVar24 == '\x01') {
          unaff_r6 = uVar13 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          unaff_r6 = uVar13 + iVar5 * 0x10000;
        }
        else {
          unaff_r6 = iVar5 + uVar13;
        }
joined_r0x0c2ea21c:
        in_r12 = uVar23;
        if (uVar19 < uVar18) break;
        piVar30 = (int *)unaff_r10[1];
        uStack0000000c = uVar23;
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = unaff_r11;
        }
        goto LAB_0c2ea106;
      }
      iVar5 = uVar19 * 8 + -0x28;
      cVar24 = *(char *)(iVar20 + iVar5 + 4);
      iVar5 = *(int *)(iVar20 + iVar5);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
LAB_0c2ea054:
      uVar13 = iVar5 + uVar13;
      if (uVar19 - 4 < uVar18) {
LAB_0c2ea060:
        iVar5 = uVar19 * 8 + -0x20;
        cVar24 = *(char *)(iVar20 + iVar5 + 4);
        iVar5 = *(int *)(iVar20 + iVar5);
        if (cVar24 == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
        uVar23 = iVar5 + uVar23;
        unaff_r9 = uVar13;
        if (uVar19 - 3 < uVar18) goto LAB_0c2ea086;
LAB_0c2ea1b0:
        piVar30 = (int *)unaff_r10[1];
        unaff_r9 = uVar13;
        if (piVar30 == (int *)0x0) goto LAB_0c2ea0a0;
        unaff_r8 = uVar23;
        if (*piVar30 != 0) goto LAB_0c2ea2ca;
        *piVar30 = unaff_r11;
        iVar20 = unaff_r10[2];
        uVar18 = unaff_r10[3] - iVar20 >> 3;
        if (uVar19 - 2 < uVar18) goto LAB_0c2ea0a8;
      }
      else {
LAB_0c2ea184:
        piVar30 = (int *)unaff_r10[1];
        unaff_r9 = uVar13;
        if (piVar30 == (int *)0x0) {
          if (uVar18 <= uVar19 - 3) goto LAB_0c2ea0a0;
        }
        else {
          if (*piVar30 != 0) goto LAB_0c2ea2c0;
          *piVar30 = unaff_r11;
          iVar20 = unaff_r10[2];
          uVar18 = unaff_r10[3] - iVar20 >> 3;
          if (uVar18 <= uVar19 - 3) goto LAB_0c2ea1b0;
        }
LAB_0c2ea086:
        iVar5 = uVar19 * 8 + -0x18;
        cVar24 = *(char *)(iVar20 + iVar5 + 4);
        iVar5 = *(int *)(iVar20 + iVar5);
        if (cVar24 == '\x01') {
          uVar13 = unaff_r9 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          uVar13 = unaff_r9 + iVar5 * 0x10000;
        }
        else {
          uVar13 = unaff_r9 + iVar5;
        }
LAB_0c2ea0a0:
        unaff_r8 = uVar23;
        if (uVar19 - 2 < uVar18) goto LAB_0c2ea0a8;
      }
      piVar30 = (int *)unaff_r10[1];
      uVar23 = unaff_r8;
      if (piVar30 != (int *)0x0) {
        if (*piVar30 == 0) {
          *piVar30 = unaff_r11;
          iVar20 = unaff_r10[2];
          uVar18 = unaff_r10[3] - iVar20 >> 3;
          if (uVar19 - 1 < uVar18) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
          piVar30 = (int *)unaff_r10[1];
          if (piVar30 == (int *)0x0) goto LAB_0c2ea4ea;
          if (*piVar30 != 0) goto LAB_0c2ea2de;
          *piVar30 = unaff_r11;
          iVar20 = unaff_r10[2];
          uVar18 = unaff_r10[3] - iVar20 >> 3;
          unaff_r6 = uVar13;
          goto joined_r0x0c2ea21c;
        }
LAB_0c2ea2d4:
        uVar23 = unaff_r8;
        if (uVar19 - 1 < uVar18) goto LAB_0c2ea0cc;
LAB_0c2ea2de:
        unaff_r6 = uVar13;
        uStack0000000c = uVar23;
        in_r12 = uVar23;
        if (uVar19 < uVar18) break;
        goto LAB_0c2ea106;
      }
      if (uVar19 - 1 < uVar18) goto LAB_0c2ea0cc;
LAB_0c2ea4ea:
      unaff_r6 = uVar13;
      uStack0000000c = uVar23;
      in_r12 = uVar23;
    } while (uVar18 <= uVar19);
    cVar24 = *(char *)(iVar20 + uVar19 * 8 + 4);
    iVar20 = *(int *)(iVar20 + uVar19 * 8);
    if (cVar24 == '\x01') {
      uVar23 = in_r12 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      uStack0000000c = in_r12;
      goto LAB_0c2ea106;
    }
    bVar31 = cVar24 == '\x02';
    in_lr = in_r12;
  } while( true );
code_r0x0c2e8a9e:
  uVar14 = iVar5 >> 3;
  param_7[0xf] = uVar18;
  uVar23 = uVar13 + 1;
  if (param_7[0xc] == 0) {
    if (uVar13 < uVar14) {
      cVar24 = *(char *)(iVar20 + uVar13 * 8 + 4);
      iVar5 = *(int *)(iVar20 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
code_r0x0c2e8ad0:
      uVar19 = uVar19 + iVar5;
      if (uVar23 < uVar14) {
        cVar24 = *(char *)(iVar20 + uVar23 * 8 + 4);
        iVar5 = *(int *)(iVar20 + uVar23 * 8);
        if (cVar24 == '\x01') {
          iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar5 = iVar5 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2ea34e;
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar20 >> 3;
        iVar5 = 0;
      }
      uVar29 = uVar13 + 2;
      uVar22 = uVar18 + iVar5;
      param_7[0xf] = uVar22;
      if (uVar29 < uVar14) {
        cVar24 = *(char *)(iVar20 + uVar29 * 8 + 4);
        iVar5 = *(int *)(iVar20 + uVar29 * 8);
        if (cVar24 == '\x01') goto code_r0x0c2ea368;
code_r0x0c2e8b10:
        if (cVar24 == '\x02') {
          uStack0000000c = uVar19 + iVar5 * 0x10000;
        }
        else {
          uStack0000000c = iVar5 + uVar19;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        uVar29 = uVar22;
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2ea37e;
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar20 >> 3;
        uStack0000000c = uVar19;
      }
code_r0x0c2e8b1c:
      if (uVar14 <= uVar13 + 3) {
        piVar30 = (int *)unaff_r10[1];
        uVar29 = param_7[0xf];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
        goto code_r0x0c2e8b40;
      }
code_r0x0c2e8b24:
      cVar24 = *(char *)(iVar20 + (uVar13 + 3) * 8 + 4);
      iVar20 = *(int *)(iVar20 + (uVar13 + 3) * 8);
      if (cVar24 == '\x01') {
        uVar29 = param_7[0xf] + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
        goto code_r0x0c2e8b40;
      }
      if (cVar24 == '\x02') {
        uVar29 = param_7[0xf] + iVar20 * 0x10000;
        goto code_r0x0c2e8b40;
      }
      iVar5 = param_7[0xb] - uVar13;
      uVar29 = param_7[0xf] + iVar20;
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      iVar5 = 0;
      if (piVar30 == (int *)0x0) goto code_r0x0c2e8ad0;
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar20 >> 3;
        goto code_r0x0c2e8ad0;
      }
code_r0x0c2ea34e:
      uVar22 = uVar13 + 2;
      uVar29 = uVar18;
      if (uVar22 < uVar14) {
        cVar24 = *(char *)(iVar20 + uVar22 * 8 + 4);
        iVar5 = *(int *)(iVar20 + uVar22 * 8);
        uVar22 = uVar18;
        if (cVar24 != '\x01') goto code_r0x0c2e8b10;
code_r0x0c2ea368:
        uStack0000000c = uVar19 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
        goto code_r0x0c2e8b1c;
      }
code_r0x0c2ea37e:
      uVar22 = uVar29;
      uStack0000000c = uVar19;
      if (uVar13 + 3 < uVar14) goto code_r0x0c2e8b24;
code_r0x0c2e8b40:
      iVar5 = param_7[0xb] - uVar13;
    }
    uVar14 = uVar18;
    uVar18 = uVar29;
    uVar29 = uStack0000000c;
    if (iVar5 == 5) {
      iVar20 = unaff_r10[2];
      uVar13 = uVar13 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar20 >> 3)) {
        cVar24 = *(char *)(iVar20 + uVar13 * 8 + 4);
        iVar20 = *(int *)(iVar20 + uVar13 * 8);
        if (cVar24 == '\x01') {
          uVar29 = uStack0000000c + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          uVar29 = uStack0000000c + iVar20 * 0x10000;
        }
        else {
          uVar29 = iVar20 + uStack0000000c;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
      }
      param_7[0xc] = 1;
    }
    else {
      param_7[0xc] = 1;
      uVar23 = uVar13;
    }
  }
  else {
    uVar29 = uVar19;
    uStack0000000c = uVar19;
    if (uVar13 < uVar14) {
      cVar24 = *(char *)(iVar20 + uVar13 * 8 + 4);
      iVar5 = *(int *)(iVar20 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
code_r0x0c2e89e6:
      uVar18 = uVar18 + iVar5;
      param_7[0xf] = uVar18;
      if (uVar23 < uVar14) {
        cVar24 = *(char *)(iVar20 + uVar23 * 8 + 4);
        iVar5 = *(int *)(iVar20 + uVar23 * 8);
        if (cVar24 == '\x01') {
          uVar22 = uVar18 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
          param_7[0xf] = uVar22;
        }
        else if (cVar24 == '\x02') {
          uVar22 = uVar18 + iVar5 * 0x10000;
          param_7[0xf] = uVar22;
        }
        else {
          param_7[0xf] = iVar5 + uVar18;
          uVar22 = iVar5 + uVar18;
        }
code_r0x0c2e8a0e:
        if (uVar13 + 2 < uVar14) goto code_r0x0c2e8a18;
        piVar30 = (int *)unaff_r10[1];
        if (piVar30 != (int *)0x0) {
          if (*piVar30 != 0) goto code_r0x0c2ea5f8;
          *piVar30 = 0x82;
          iVar20 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar20 >> 3;
          iVar5 = 0;
          goto code_r0x0c2e8a30;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        uVar22 = uVar18;
        if (piVar30 != (int *)0x0) {
          if (*piVar30 != 0) goto code_r0x0c2ea5ee;
          *piVar30 = 0x82;
          iVar20 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar20 >> 3;
          goto code_r0x0c2e8a0e;
        }
        if (uVar13 + 2 < uVar14) goto code_r0x0c2e8a18;
      }
      if (uVar13 + 3 < uVar14) goto code_r0x0c2e8a3c;
code_r0x0c2e8a56:
      if (param_7[0xb] - uVar13 == 5) goto code_r0x0c2e9f56;
code_r0x0c2e8a60:
      param_7[0xc] = 0;
      uVar14 = uVar18;
      uVar23 = uVar13;
      uVar18 = uVar22;
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if (piVar30 == (int *)0x0) {
        iVar5 = 0;
        goto code_r0x0c2e89e6;
      }
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar20 >> 3;
        iVar5 = 0;
        goto code_r0x0c2e89e6;
      }
code_r0x0c2ea5ee:
      uVar22 = uVar18;
      if (uVar14 <= uVar13 + 2) {
code_r0x0c2ea5f8:
        if (uVar14 <= uVar13 + 3) goto code_r0x0c2e9f4c;
code_r0x0c2e8a3c:
        cVar24 = *(char *)(iVar20 + (uVar13 + 3) * 8 + 4);
        iVar20 = *(int *)(iVar20 + (uVar13 + 3) * 8);
        if (cVar24 == '\x01') {
          uVar29 = uStack0000000c + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          uVar29 = uStack0000000c + iVar20 * 0x10000;
        }
        else {
          uVar29 = iVar20 + uStack0000000c;
        }
        goto code_r0x0c2e8a56;
      }
code_r0x0c2e8a18:
      cVar24 = *(char *)(iVar20 + (uVar13 + 2) * 8 + 4);
      iVar5 = *(int *)(iVar20 + (uVar13 + 2) * 8);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
code_r0x0c2e8a30:
      uVar29 = iVar5 + uVar19;
      uStack0000000c = uVar29;
      if (uVar13 + 3 < uVar14) goto code_r0x0c2e8a3c;
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
code_r0x0c2e9f4c:
      uStack0000000c = uVar29;
      if (param_7[0xb] - uVar13 != 5) goto code_r0x0c2e8a60;
code_r0x0c2e9f56:
      iVar20 = unaff_r10[2];
      uVar13 = uVar13 + 4;
      if (uVar13 < (uint)(unaff_r10[3] - iVar20 >> 3)) {
        cVar24 = *(char *)(iVar20 + uVar13 * 8 + 4);
        iVar20 = *(int *)(iVar20 + uVar13 * 8);
        if (cVar24 == '\x01') {
          uVar13 = param_7[0xf] + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
        }
        else if (cVar24 == '\x02') {
          uVar13 = param_7[0xf] + iVar20 * 0x10000;
        }
        else {
          uVar13 = param_7[0xf] + iVar20;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        uVar13 = uVar22;
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
      }
      param_7[0xc] = 0;
      uVar14 = uVar18;
      uVar18 = uVar13;
    }
  }
  uStack00000010 = uVar18;
  uStack00000014 = uVar29;
  FUN_0c2e74e8(param_7 + 0x428,uVar14,uVar19,uVar22);
  param_7[0xfb5] = uVar18;
  param_7[0xfb6] = uVar29;
  uVar13 = uVar23 + 4;
  if ((uint)param_7[0xb] <= uVar13) goto code_r0x0c2e9c48;
  iVar20 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar20;
  uVar19 = uVar29;
  goto code_r0x0c2e8a9e;
code_r0x0c2e9c48:
  iVar20 = unaff_r10[2];
  goto LAB_0c2e9c4c;
code_r0x0c2e9720:
  puVar11 = (undefined4 *)param_7[0x16];
  pbVar17 = (byte *)puVar11[3];
  if (pbVar17 < pbVar9) {
    puVar11[3] = pbVar17 + 1;
    uVar23 = (int)(char)*pbVar17 << 8;
    pbVar17 = pbVar17 + 1;
code_r0x0c2e9734:
    if (pbVar17 < (byte *)puVar11[2]) {
code_r0x0c2ea5d4:
      *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
      uVar23 = *pbVar17 | uVar23;
    }
    else {
      piVar30 = *(int **)param_7[0x16];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x55;
      }
    }
  }
  else {
    piVar30 = (int *)*puVar11;
    if (piVar30 == (int *)0x0) {
      if (pbVar17 < (byte *)puVar11[2]) {
        uVar23 = 0;
        goto code_r0x0c2ea5d4;
      }
    }
    else {
      if (*piVar30 == 0) {
        *piVar30 = 0x55;
        pbVar17 = (byte *)puVar11[3];
        uVar23 = 0;
        goto code_r0x0c2e9734;
      }
      if (pbVar17 < (byte *)puVar11[2]) {
        uVar23 = 0;
        goto code_r0x0c2ea5d4;
      }
    }
  }
  if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
    *(uint *)unaff_r10[3] = uVar23;
    *(undefined1 *)(unaff_r10[3] + 4) = 2;
    goto LAB_0c2e976c;
  }
LAB_0c2eab92:
  piVar30 = (int *)unaff_r10[1];
  if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto LAB_0c2e9776;
  *piVar30 = 0x82;
  pbVar9 = *(byte **)(param_7[0x16] + 8);
  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e986a:
  uVar14 = iVar20 >> 3;
  if ((int)((uVar19 - uVar13) * -0x80000000) < 0) {
    if (uVar13 < uVar14) {
      cVar24 = *(char *)(iVar5 + uVar13 * 8 + 4);
      iVar20 = *(int *)(iVar5 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar20 = iVar20 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar20 = 0;
      }
      else {
        *piVar30 = 0x82;
        iVar5 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar5 >> 3;
        iVar20 = 0;
      }
    }
    uVar23 = uVar23 + iVar20;
    uVar13 = uVar13 + 1;
  }
  uVar29 = uVar13 + 1;
  if (uVar13 < uVar14) {
    cVar24 = *(char *)(iVar5 + uVar13 * 8 + 4);
    iVar20 = *(int *)(iVar5 + uVar13 * 8);
    if (cVar24 == '\x01') {
      iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar20 = iVar20 << 0x10;
    }
code_r0x0c2e97c4:
    uVar18 = iVar20 + uVar18;
    param_7[0xf] = uVar18;
    if (uVar29 < uVar14) {
code_r0x0c2e97cc:
      cVar24 = *(char *)(iVar5 + uVar29 * 8 + 4);
      iVar20 = *(int *)(iVar5 + uVar29 * 8);
      if (cVar24 == '\x01') {
        uVar18 = uVar18 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar18 = uVar18 + iVar20 * 0x10000;
      }
      else {
        uVar18 = uVar18 + iVar20;
      }
      if (uVar13 + 2 < uVar14) goto code_r0x0c2e97f4;
code_r0x0c2e98da:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2e9cde;
      *piVar30 = 0x82;
      iVar5 = unaff_r10[2];
      if (uVar13 + 3 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto code_r0x0c2e981c;
    }
    else {
code_r0x0c2e98b0:
      piVar30 = (int *)unaff_r10[1];
      if (piVar30 == (int *)0x0) {
        if (uVar14 <= uVar13 + 2) goto code_r0x0c2e9cde;
      }
      else {
        if (*piVar30 != 0) goto code_r0x0c2e9cd4;
        *piVar30 = 0x82;
        iVar5 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar5 >> 3;
        if (uVar14 <= uVar13 + 2) goto code_r0x0c2e98da;
      }
code_r0x0c2e97f4:
      cVar24 = *(char *)(iVar5 + (uVar13 + 2) * 8 + 4);
      iVar20 = *(int *)(iVar5 + (uVar13 + 2) * 8);
      if (cVar24 == '\x01') {
        uVar23 = uVar23 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar23 = uVar23 + iVar20 * 0x10000;
      }
      else {
        uVar23 = iVar20 + uVar23;
      }
      if (uVar13 + 3 < uVar14) {
code_r0x0c2e981c:
        cVar24 = *(char *)(iVar5 + (uVar13 + 3) * 8 + 4);
        iVar20 = *(int *)(iVar5 + (uVar13 + 3) * 8);
        if (cVar24 == '\x01') goto code_r0x0c2e9cfa;
code_r0x0c2e982c:
        if (cVar24 == '\x02') {
          uVar18 = uVar18 + iVar20 * 0x10000;
        }
        else {
          uVar18 = iVar20 + uVar18;
        }
        goto code_r0x0c2e9836;
      }
    }
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      iVar20 = 0;
      goto code_r0x0c2e97c4;
    }
    if (*piVar30 == 0) {
      *piVar30 = 0x82;
      iVar5 = unaff_r10[2];
      uVar14 = unaff_r10[3] - iVar5 >> 3;
      param_7[0xf] = uVar18;
      if (uVar29 < uVar14) goto code_r0x0c2e97cc;
      goto code_r0x0c2e98b0;
    }
    param_7[0xf] = uVar18;
    if (uVar29 < uVar14) goto code_r0x0c2e97cc;
code_r0x0c2e9cd4:
    if (uVar13 + 2 < uVar14) goto code_r0x0c2e97f4;
code_r0x0c2e9cde:
    uVar29 = uVar13 + 3;
    if (uVar29 < uVar14) {
      cVar24 = *(char *)(iVar5 + uVar29 * 8 + 4);
      iVar20 = *(int *)(iVar5 + uVar29 * 8);
      if (cVar24 != '\x01') goto code_r0x0c2e982c;
code_r0x0c2e9cfa:
      uVar18 = uVar18 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
    }
  }
code_r0x0c2e9836:
  uStack0000000c = uVar23;
  uStack00000010 = uVar18;
  uStack00000014 = uVar23;
  FUN_0c2e74e8(param_7 + 0x428,param_7[0xf]);
  param_7[0xfb5] = uVar18;
  uVar13 = uVar13 + 4;
  param_7[0xfb6] = uVar23;
  if (uVar19 <= uVar13) goto code_r0x0c2ea2a4;
  iVar5 = unaff_r10[2];
  iVar20 = unaff_r10[3] - iVar5;
  goto code_r0x0c2e986a;
code_r0x0c2ea2a4:
  iVar5 = unaff_r10[2];
code_r0x0c2ea2a8:
  iVar20 = param_7[0x16];
  unaff_r10[3] = iVar5;
  pbVar9 = *(byte **)(iVar20 + 8);
  pbVar17 = *(byte **)(iVar20 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e9b5a:
  uVar14 = iVar20 >> 3;
  uVar29 = uVar23;
  if ((int)((uVar19 - uVar13) * -0x80000000) < 0) {
    if (uVar13 < uVar14) {
      cVar24 = *(char *)(iVar5 + uVar13 * 8 + 4);
      iVar20 = *(int *)(iVar5 + uVar13 * 8);
      if (cVar24 == '\x01') {
        iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar20 = iVar20 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar20 = 0;
      }
      else {
        *piVar30 = 0x82;
        iVar5 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar5 >> 3;
        iVar20 = 0;
      }
    }
    uVar29 = uVar23 + iVar20;
    uVar13 = uVar13 + 1;
  }
  uVar22 = uVar13 + 1;
  uVar23 = uVar29;
  if (uVar13 < uVar14) {
    cVar24 = *(char *)(iVar5 + uVar13 * 8 + 4);
    iVar20 = *(int *)(iVar5 + uVar13 * 8);
    if (cVar24 == '\x01') {
      iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar20 = iVar20 << 0x10;
    }
code_r0x0c2e9aba:
    uVar18 = uVar18 + iVar20;
    if (uVar22 < uVar14) {
code_r0x0c2e9ac4:
      cVar24 = *(char *)(iVar5 + uVar22 * 8 + 4);
      iVar20 = *(int *)(iVar5 + uVar22 * 8);
      if (cVar24 == '\x01') {
        uVar23 = uVar29 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar23 = uVar29 + iVar20 * 0x10000;
      }
      else {
        uVar23 = iVar20 + uVar29;
      }
      uVar22 = uVar18;
      if (uVar13 + 2 < uVar14) goto code_r0x0c2e9ae4;
code_r0x0c2e9bc4:
      piVar30 = (int *)unaff_r10[1];
      uVar18 = uVar22;
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2e9d1a;
      *piVar30 = 0x82;
      iVar5 = unaff_r10[2];
      if (uVar13 + 3 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto code_r0x0c2e9b0a;
    }
    else {
code_r0x0c2e9ba0:
      piVar30 = (int *)unaff_r10[1];
      uVar22 = uVar18;
      if (piVar30 == (int *)0x0) {
        if (uVar14 <= uVar13 + 2) goto code_r0x0c2e9d1a;
      }
      else {
        if (*piVar30 != 0) goto code_r0x0c2e9d10;
        *piVar30 = 0x82;
        iVar5 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar5 >> 3;
        if (uVar14 <= uVar13 + 2) goto code_r0x0c2e9bc4;
      }
code_r0x0c2e9ae4:
      cVar24 = *(char *)(iVar5 + (uVar13 + 2) * 8 + 4);
      iVar20 = *(int *)(iVar5 + (uVar13 + 2) * 8);
      if (cVar24 == '\x01') {
        uVar18 = uVar22 + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar18 = uVar22 + iVar20 * 0x10000;
      }
      else {
        uVar18 = uVar22 + iVar20;
      }
      if (uVar13 + 3 < uVar14) {
code_r0x0c2e9b0a:
        iVar20 = *(int *)(iVar5 + (uVar13 + 3) * 8);
        cVar24 = *(char *)(iVar5 + (uVar13 + 3) * 8 + 4);
        uStack0000000c = uVar18;
        if (cVar24 == '\x01') goto code_r0x0c2e9d32;
code_r0x0c2e9b1a:
        if (cVar24 == '\x02') {
          uVar18 = uStack0000000c + iVar20 * 0x10000;
        }
        else {
          uVar18 = iVar20 + uStack0000000c;
        }
        goto code_r0x0c2e9b24;
      }
    }
    piVar30 = (int *)unaff_r10[1];
    uStack0000000c = uVar18;
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      iVar20 = 0;
      goto code_r0x0c2e9aba;
    }
    if (*piVar30 == 0) {
      *piVar30 = 0x82;
      iVar5 = unaff_r10[2];
      uVar14 = unaff_r10[3] - iVar5 >> 3;
      if (uVar22 < uVar14) goto code_r0x0c2e9ac4;
      goto code_r0x0c2e9ba0;
    }
    if (uVar22 < uVar14) goto code_r0x0c2e9ac4;
code_r0x0c2e9d10:
    uVar22 = uVar18;
    if (uVar13 + 2 < uVar14) goto code_r0x0c2e9ae4;
code_r0x0c2e9d1a:
    uVar26 = uVar13 + 3;
    uVar22 = uVar18;
    uStack0000000c = uVar18;
    if (uVar26 < uVar14) {
      iVar20 = *(int *)(iVar5 + uVar26 * 8);
      cVar24 = *(char *)(iVar5 + uVar26 * 8 + 4);
      if (cVar24 != '\x01') goto code_r0x0c2e9b1a;
code_r0x0c2e9d32:
      uVar18 = uStack0000000c + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
    }
  }
code_r0x0c2e9b24:
  uStack00000010 = uVar23;
  uStack00000014 = uVar18;
  FUN_0c2e74e8(param_7 + 0x428,uVar29,uVar22,uVar23);
  param_7[0xfb5] = uVar23;
  uVar13 = uVar13 + 4;
  param_7[0xfb6] = uVar18;
  if (uVar19 <= uVar13) goto code_r0x0c2e9ff0;
  iVar5 = unaff_r10[2];
  iVar20 = unaff_r10[3] - iVar5;
  goto code_r0x0c2e9b5a;
code_r0x0c2e9ff0:
  iVar5 = unaff_r10[2];
code_r0x0c2e9ff4:
  iVar20 = param_7[0x16];
  unaff_r10[3] = iVar5;
  pbVar9 = *(byte **)(iVar20 + 8);
  pbVar17 = *(byte **)(iVar20 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e991a:
  iVar20 = unaff_r10[2];
  uVar13 = unaff_r10[3] - iVar20;
  uVar19 = 0;
  uVar23 = (int)uVar13 >> 3;
  if (0x30 < uVar13) {
    iVar27 = param_7[0xfb5];
    iVar5 = param_7[0xfb6];
    while( true ) {
      uVar13 = (int)uVar13 >> 3;
      if (uVar19 < uVar13) {
        cVar24 = *(char *)(iVar20 + uVar19 * 8 + 4);
        iVar16 = *(int *)(iVar20 + uVar19 * 8);
        if (cVar24 == '\x01') {
          iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar16 = iVar16 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
          iVar16 = 0;
        }
        else {
          *piVar30 = 0x82;
          iVar20 = unaff_r10[2];
          uVar13 = unaff_r10[3] - iVar20 >> 3;
          iVar16 = 0;
        }
      }
      iVar27 = iVar27 + iVar16;
      uVar18 = uVar19 + 1;
      param_7[0xfb5] = iVar27;
      if (uVar18 < uVar13) {
        iVar16 = *(int *)(iVar20 + uVar18 * 8);
        cVar24 = *(char *)(iVar20 + uVar18 * 8 + 4);
        if (cVar24 == '\x01') {
          iVar16 = iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe;
        }
        else if (cVar24 == '\x02') {
          iVar16 = iVar16 << 0x10;
        }
      }
      else {
        piVar30 = (int *)unaff_r10[1];
        if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
          *piVar30 = 0x82;
        }
        iVar16 = 0;
      }
      iVar5 = iVar5 + iVar16;
      param_7[0xfb6] = iVar5;
      FUN_0c2e70c4(param_7 + 0x428,iVar27,iVar5);
      uVar13 = uVar19 + 8;
      uVar19 = uVar19 + 2;
      if (uVar23 <= uVar13) break;
      iVar20 = unaff_r10[2];
      uVar13 = unaff_r10[3] - iVar20;
    }
    iVar20 = unaff_r10[2];
  }
  if (uVar19 < uVar23) {
    uVar13 = param_7[0xfb5];
    unaff_r11 = 0x82;
    uVar19 = uVar19 + 5;
    param_7[0xf] = uVar23;
    uVar23 = param_7[0xfb6];
    goto code_r0x0c2ea13c;
  }
  goto LAB_0c2e9c4c;
code_r0x0c2e943c:
  do {
    uVar13 = iVar20 >> 3;
    piVar30 = *(int **)(param_7[0x17] + 0x74);
    if (uVar23 < uVar13) {
      cVar24 = *(char *)(iVar5 + uVar23 * 8 + 4);
      iVar27 = *(int *)(iVar5 + uVar23 * 8);
      if (cVar24 == '\x01') {
        iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar27 = iVar27 << 0x10;
      }
    }
    else {
      piVar28 = (int *)unaff_r10[1];
      if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
        iVar27 = 0;
      }
      else {
        *piVar28 = 0x82;
        iVar20 = unaff_r10[3];
        iVar5 = unaff_r10[2];
        param_7[0xf] = iVar20;
        iVar20 = iVar20 - iVar5;
        uVar13 = iVar20 >> 3;
        iVar27 = 0;
      }
    }
    uVar18 = *(uint *)(param_7[0x17] + 0x70);
    if (1 < uVar18) {
      iVar16 = 1 - uVar19;
      param_7[0xc] = uVar23;
      uVar23 = uVar19;
      do {
        piVar30 = piVar30 + 1;
        uVar13 = iVar20 >> 3;
        iVar15 = *piVar30;
        uVar19 = uVar23 + 1;
        if (uVar23 < uVar13) {
          cVar24 = *(char *)(iVar5 + uVar23 * 8 + 4);
          iVar10 = *(int *)(iVar5 + uVar23 * 8);
          if (cVar24 == '\x01') {
            iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
          }
          else if (cVar24 == '\x02') {
            iVar10 = iVar10 << 0x10;
          }
        }
        else {
          piVar28 = (int *)unaff_r10[1];
          if ((piVar28 == (int *)0x0) || (*piVar28 != 0)) {
            iVar10 = 0;
          }
          else {
            *piVar28 = 0x82;
            iVar5 = unaff_r10[2];
            param_7[0xf] = unaff_r10[3];
            uVar18 = *(uint *)(param_7[0x17] + 0x70);
            iVar20 = param_7[0xf] - iVar5;
            uVar13 = iVar20 >> 3;
            iVar10 = 0;
          }
        }
        lVar2 = (longlong)iVar10 * (longlong)iVar15 +
                (ulonglong)((int)((longlong)iVar10 * (longlong)iVar15 >> 0x3f) + 0x8000);
        iVar27 = iVar27 + ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
        uVar23 = uVar19;
      } while (iVar16 + uVar19 < uVar18);
      uVar23 = param_7[0xc];
    }
    if (uVar13 < uVar23) {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
        goto code_r0x0c2ea836;
      }
    }
    else {
      *(int *)(iVar5 + uVar23 * 8) = iVar27;
      *(undefined1 *)(unaff_r10[2] + uVar23 * 8 + 4) = 0;
code_r0x0c2ea836:
      iVar20 = unaff_r10[3];
      iVar5 = unaff_r10[2];
      param_7[0xf] = iVar20;
      iVar20 = iVar20 - iVar5;
      uVar13 = iVar20 >> 3;
    }
    uVar23 = uVar23 + 1;
  } while (param_7[0xb] != uVar23);
  if (uVar13 < (uint)(*param_7 - param_7[1])) {
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0xa1;
    }
  }
  else {
    iVar20 = param_7[0xf] + (*param_7 - param_7[1]) * -8;
code_r0x0c2ea796:
    unaff_r10[3] = iVar20;
  }
  *(undefined1 *)(param_7[0x17] + 0x5d) = 1;
  pbVar9 = *(byte **)(param_7[0x16] + 8);
  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e9602:
  param_7[0xe] = 0;
  param_7[0x16] = iVar27;
code_r0x0c2e9606:
  *(undefined4 *)(param_7[0x16] + 0xc) = *(undefined4 *)(param_7[0x16] + 4);
  iVar20 = unaff_r10[2];
  param_7[0x11] = 1;
code_r0x0c2e8862:
  unaff_r10[3] = iVar20;
  pbVar9 = *(byte **)(param_7[0x16] + 8);
  pbVar17 = *(byte **)(param_7[0x16] + 0xc);
  if (pbVar9 <= pbVar17) goto code_r0x0c2e8706;
LAB_0c2e8872:
  *(byte **)(param_7[0x16] + 0xc) = pbVar17 + 1;
  uVar19 = (uint)*pbVar17;
  iVar20 = param_7[0x17];
  if ((uVar19 == 0xb) || (uVar19 == 0xe)) {
    uVar13 = (uint)*(byte *)(iVar20 + 8);
    if (*(char *)(iVar20 + 9) == '\0') {
      if (uVar13 != 0) {
        if (param_7[0x11] == 0) {
          if (uVar19 == 0xb) goto LAB_0c2e8720;
LAB_0c2e88ec:
          uVar19 = 0xe;
          param_7[0x12] = param_7[0x12] & param_7[0x12] >> 0x1f;
          param_7[0xd] = 0;
        }
        else {
          if (param_7[0x12] < 1) goto LAB_0c2e872c;
          if (uVar19 - 10 < 3) goto LAB_0c2e9194;
          uVar19 = 0xe;
          param_7[0x12] = 0;
          param_7[0xd] = 0;
        }
      }
      goto LAB_0c2e873c;
    }
    if (uVar13 == 0) {
      uVar19 = 0;
      goto LAB_0c2e873c;
    }
    if (param_7[0x11] != 0) {
      if (param_7[0x12] < 1) {
        uVar19 = param_7[0xd];
        if (uVar19 != 0) {
          uVar19 = 0;
          param_7[0xd] = 0;
        }
      }
      else {
        uVar19 = 0;
        param_7[0x12] = 0;
        param_7[0xd] = 0;
      }
      goto LAB_0c2e873c;
    }
  }
  else {
    uVar13 = (uint)*(byte *)(iVar20 + 8);
    if (uVar13 == 0) goto LAB_0c2e873c;
    if (param_7[0x11] != 0) {
      if (0 < param_7[0x12]) {
        if (uVar19 - 10 < 3) goto LAB_0c2e872c;
        iVar20 = param_7[0x12];
        if (uVar19 < 0x20) {
          iVar20 = 0;
        }
        param_7[0x12] = iVar20;
        iVar20 = param_7[0xd];
        if (uVar19 < 0x20) {
          iVar20 = 0;
        }
        param_7[0xd] = iVar20;
        goto LAB_0c2e873c;
      }
      if ((param_7[0xd] == 0) || (0x1f < uVar19)) goto LAB_0c2e873c;
      goto LAB_0c2e8730;
    }
    if ((uVar19 == 1) || ((uVar19 == 3 || (uVar19 == 0xd)))) {
      param_7[0x12] = param_7[0x12] & param_7[0x12] >> 0x1f;
      param_7[0xd] = param_7[0x11];
      goto LAB_0c2e873c;
    }
    if (uVar19 == 10) {
      if (0 < param_7[0x12]) goto LAB_0c2e872c;
LAB_0c2e9c26:
      param_7[0xd] = 0;
      goto LAB_0c2e873c;
    }
    if (uVar19 == 0xc) {
      if (0 < param_7[0x12]) goto LAB_0c2e872c;
      goto LAB_0c2e873c;
    }
    if (0x1f < uVar19) goto LAB_0c2e873c;
  }
  iVar20 = param_7[0x16];
  unaff_r10[3] = unaff_r10[2];
  param_7[0x11] = 0;
  pbVar9 = *(byte **)(iVar20 + 8);
  pbVar17 = *(byte **)(iVar20 + 0xc);
  goto LAB_0c2e8700;
code_r0x0c2e8e9a:
  iVar20 = unaff_r10[2];
  uVar23 = unaff_r10[3] - iVar20;
  uVar13 = (int)uVar23 >> 3;
  if (uVar23 < 0x29) {
    uVar18 = 0;
    goto code_r0x0c2ea392;
  }
  uVar29 = param_7[0xfb6];
  uVar14 = param_7[0xfb5];
  uVar18 = 5;
code_r0x0c2e8fd6:
  uVar23 = (int)uVar23 >> 3;
  if (uVar18 - 5 < uVar23) {
    iVar5 = uVar18 * 8 + -0x28;
    cVar24 = *(char *)(iVar20 + iVar5 + 4);
    iVar5 = *(int *)(iVar20 + iVar5);
    if (cVar24 == '\x01') {
      iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
    }
    else if (cVar24 == '\x02') {
      iVar5 = iVar5 << 0x10;
    }
    uVar14 = iVar5 + uVar14;
    if (uVar18 - 4 < uVar23) goto code_r0x0c2e8ee4;
code_r0x0c2e901a:
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 != (int *)0x0) {
      if (*piVar30 != 0) goto code_r0x0c2ea2f4;
      *piVar30 = 0x82;
      iVar20 = unaff_r10[2];
      uVar23 = unaff_r10[3] - iVar20 >> 3;
      param_7[0xf] = uVar29;
      uVar22 = uVar14;
      if (uVar18 - 3 < uVar23) goto code_r0x0c2e8f06;
      goto code_r0x0c2e9044;
    }
code_r0x0c2e9d4a:
    if (uVar18 - 3 < uVar23) goto code_r0x0c2ea2fc;
code_r0x0c2e9d52:
    param_7[0xf] = uVar29;
code_r0x0c2e9d54:
    uVar22 = uVar14;
    if (uVar23 <= uVar18 - 2) goto code_r0x0c2e9d5e;
code_r0x0c2e8f30:
    iVar5 = uVar18 * 8 + -0x10;
    cVar24 = *(char *)(iVar20 + iVar5 + 4);
    iVar5 = *(int *)(iVar20 + iVar5);
    if (cVar24 == '\x01') {
      uVar29 = uVar29 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
    }
    else if (cVar24 == '\x02') {
      uVar29 = uVar29 + iVar5 * 0x10000;
    }
    else {
      uVar29 = uVar29 + iVar5;
    }
    if (uVar23 <= uVar18 - 1) goto code_r0x0c2e9092;
code_r0x0c2e8f5c:
    iVar5 = uVar18 * 8 + -8;
    cVar24 = *(char *)(iVar20 + iVar5 + 4);
    iVar5 = *(int *)(iVar20 + iVar5);
    if (cVar24 == '\x01') {
      uVar14 = uVar14 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
    }
    else if (cVar24 == '\x02') {
      uVar14 = uVar14 + iVar5 * 0x10000;
    }
    else {
      uVar14 = iVar5 + uVar14;
    }
    uStack0000000c = uVar29;
    if (uVar18 < uVar23) {
code_r0x0c2e8f84:
      cVar24 = *(char *)(iVar20 + uVar18 * 8 + 4);
      iVar20 = *(int *)(iVar20 + uVar18 * 8);
      if (cVar24 == '\x01') {
        uVar29 = uStack0000000c + (iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar29 = uStack0000000c + iVar20 * 0x10000;
      }
      else {
        uVar29 = uStack0000000c + iVar20;
      }
    }
    else {
code_r0x0c2e90be:
      piVar30 = (int *)unaff_r10[1];
      uStack0000000c = uVar29;
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
    }
  }
  else {
    piVar30 = (int *)unaff_r10[1];
    if (piVar30 == (int *)0x0) {
      if (uVar23 <= uVar18 - 4) goto code_r0x0c2e9d4a;
code_r0x0c2e8ee4:
      iVar5 = uVar18 * 8 + -0x20;
      cVar24 = *(char *)(iVar20 + iVar5 + 4);
      iVar5 = *(int *)(iVar20 + iVar5);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
      uVar29 = uVar29 + iVar5;
      param_7[0xf] = uVar29;
      uVar22 = uVar14;
      if (uVar18 - 3 < uVar23) goto code_r0x0c2e8f06;
code_r0x0c2e9044:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2e9d54;
      *piVar30 = 0x82;
      iVar20 = unaff_r10[2];
      uVar23 = unaff_r10[3] - iVar20 >> 3;
      uVar22 = uVar14;
      if (uVar18 - 2 < uVar23) goto code_r0x0c2e8f30;
    }
    else {
      if (*piVar30 == 0) {
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar20 >> 3;
        if (uVar23 <= uVar18 - 4) goto code_r0x0c2e901a;
        goto code_r0x0c2e8ee4;
      }
      if (uVar18 - 4 < uVar23) goto code_r0x0c2e8ee4;
code_r0x0c2ea2f4:
      if (uVar23 <= uVar18 - 3) goto code_r0x0c2e9d52;
code_r0x0c2ea2fc:
      param_7[0xf] = uVar29;
      uVar22 = uVar14;
code_r0x0c2e8f06:
      iVar5 = uVar18 * 8 + -0x18;
      cVar24 = *(char *)(iVar20 + iVar5 + 4);
      iVar5 = *(int *)(iVar20 + iVar5);
      if (cVar24 == '\x01') {
        uVar14 = uVar22 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
      }
      else if (cVar24 == '\x02') {
        uVar14 = uVar22 + iVar5 * 0x10000;
      }
      else {
        uVar14 = uVar22 + iVar5;
      }
      if (uVar18 - 2 < uVar23) goto code_r0x0c2e8f30;
    }
    piVar30 = (int *)unaff_r10[1];
    if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
      *piVar30 = 0x82;
      iVar20 = unaff_r10[2];
      uVar23 = unaff_r10[3] - iVar20 >> 3;
      if (uVar18 - 1 < uVar23) goto code_r0x0c2e8f5c;
code_r0x0c2e9092:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) goto code_r0x0c2e9d68;
      *piVar30 = 0x82;
      iVar20 = unaff_r10[2];
      uStack0000000c = uVar29;
      if (uVar18 < (uint)(unaff_r10[3] - iVar20 >> 3)) goto code_r0x0c2e8f84;
      goto code_r0x0c2e90be;
    }
code_r0x0c2e9d5e:
    if (uVar18 - 1 < uVar23) goto code_r0x0c2e8f5c;
code_r0x0c2e9d68:
    uStack0000000c = uVar29;
    if (uVar18 < uVar23) goto code_r0x0c2e8f84;
  }
  uStack00000010 = uVar14;
  uStack00000014 = uVar29;
  FUN_0c2e74e8(param_7 + 0x428,uVar22,param_7[0xf]);
  param_7[0xfb5] = uVar14;
  param_7[0xfb6] = uVar29;
  if (uVar13 < uVar18 + 7) goto code_r0x0c2ea38c;
  iVar20 = unaff_r10[2];
  uVar23 = unaff_r10[3] - iVar20;
  uVar18 = uVar18 + 6;
  goto code_r0x0c2e8fd6;
code_r0x0c2ea38c:
  iVar20 = unaff_r10[2];
  uVar18 = uVar18 + 1;
code_r0x0c2ea392:
  if (uVar19 == 0x18) {
    uVar13 = unaff_r10[3] - iVar20 >> 3;
    if (uVar18 < uVar13) {
      cVar24 = *(char *)(iVar20 + uVar18 * 8 + 4);
      iVar5 = *(int *)(iVar20 + uVar18 * 8);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 == (int *)0x0) || (*piVar30 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar30 = 0x82;
        iVar20 = unaff_r10[2];
        uVar13 = unaff_r10[3] - iVar20 >> 3;
        iVar5 = 0;
      }
    }
    uVar18 = uVar18 + 1;
    param_7[0xfb5] = iVar5 + param_7[0xfb5];
    if (uVar18 < uVar13) {
      iVar5 = *(int *)(iVar20 + uVar18 * 8);
      cVar24 = *(char *)(iVar20 + uVar18 * 8 + 4);
      if (cVar24 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
      iVar5 = 0;
    }
    param_7[0xfb6] = iVar5 + param_7[0xfb6];
    FUN_0c2e70c4(param_7 + 0x428);
    iVar20 = unaff_r10[2];
  }
  goto LAB_0c2e9c4c;
code_r0x0c2e90d6:
  iVar20 = unaff_r10[2];
  bVar31 = uVar19 == 6;
  uVar13 = unaff_r10[3] - iVar20 >> 3;
  if (unaff_r10[3] == iVar20) goto code_r0x0c2ea006;
  uVar19 = 0;
  iVar27 = param_7[0xfb5];
  iVar5 = param_7[0xfb6];
  if (uVar13 == 0) goto code_r0x0c2e9158;
code_r0x0c2e9112:
  cVar24 = *(char *)(iVar20 + uVar19 * 8 + 4);
  iVar20 = *(int *)(iVar20 + uVar19 * 8);
  if (cVar24 == '\x01') {
    iVar20 = iVar20 + 0x2000 + (iVar20 >> 0x1f) >> 0xe;
  }
  else if (cVar24 == '\x02') {
    iVar20 = iVar20 << 0x10;
  }
  if (!bVar31) goto code_r0x0c2e916a;
  while( true ) {
    iVar27 = iVar27 + iVar20;
    uVar19 = uVar19 + 1;
    param_7[0xfb5] = iVar27;
    FUN_0c2e70c4(param_7 + 0x428,iVar27,iVar5);
    if (uVar13 <= uVar19) break;
    bVar31 = false;
    while( true ) {
      iVar20 = unaff_r10[2];
      if (uVar19 < (uint)(unaff_r10[3] - iVar20 >> 3)) goto code_r0x0c2e9112;
code_r0x0c2e9158:
      piVar30 = (int *)unaff_r10[1];
      if ((piVar30 != (int *)0x0) && (*piVar30 == 0)) {
        *piVar30 = 0x82;
      }
      iVar20 = 0;
      if (bVar31) break;
code_r0x0c2e916a:
      iVar5 = iVar5 + iVar20;
      uVar19 = uVar19 + 1;
      param_7[0xfb6] = iVar5;
      FUN_0c2e70c4(param_7 + 0x428,iVar27,iVar5);
      if (uVar13 <= uVar19) goto code_r0x0c2ea002;
      bVar31 = true;
    }
  }
code_r0x0c2ea002:
  iVar20 = unaff_r10[2];
code_r0x0c2ea006:
  iVar5 = param_7[0x16];
  unaff_r10[3] = iVar20;
  pbVar9 = *(byte **)(iVar5 + 8);
  pbVar17 = *(byte **)(iVar5 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9194:
  uVar19 = 0xb;
  goto LAB_0c2e872c;
}


