// FUN_0c2a4e60 @ 0xc2a4e60  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2a4e60(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint unaff_r4;
  uint unaff_r5;
  byte unaff_r6;
  ushort uVar23;
  int unaff_r7;
  uint *puVar24;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  int iVar25;
  uint uVar26;
  bool bVar27;
  undefined8 uVar28;
  
  do {
    param_3 = param_3 - param_4;
    if (param_3 != 0) {
      if (unaff_r9 < unaff_r4) {
        iVar8 = *(int *)(unaff_r7 + 0xc);
        do {
          *(int *)(iVar8 + unaff_r9 * 8) = *(int *)(iVar8 + unaff_r9 * 8) + param_3;
          unaff_r9 = unaff_r9 + 1;
        } while (unaff_r9 != unaff_r4);
      }
      if (param_2 <= unaff_r8) {
        iVar8 = *(int *)(unaff_r7 + 0xc);
        do {
          *(int *)(iVar8 + param_2 * 8) = *(int *)(iVar8 + param_2 * 8) + param_3;
          param_2 = param_2 + 1;
        } while (param_2 <= unaff_r8);
      }
    }
LAB_0c2a4a18:
    iVar8 = (int)*(short *)((int)unaff_r11 + 0x9a);
LAB_0c2a4928:
    do {
      unaff_r9 = unaff_r5;
      iVar19 = *(int *)(unaff_r7 + 0x1c) + 1;
      *(int *)(unaff_r7 + 0x1c) = iVar19;
      iVar19 = (int)(short)iVar19;
      if (iVar8 <= iVar19) {
        uVar20 = *(uint *)(unaff_r7 + 8);
        uVar22 = unaff_r11[3];
LAB_0c2a31dc:
        if (uVar22 == 0) goto LAB_0c2a3044;
LAB_0c2a31e2:
        if (uVar22 != 0x80) {
          return uVar22;
        }
        piVar16 = (int *)unaff_r11[0x69];
        if (piVar16 == (int *)0x0) {
          return 0x80;
        }
        piVar12 = piVar16 + unaff_r11[0x67] * 6;
        while( true ) {
          if (piVar12 <= piVar16) {
            return 0x80;
          }
          if (((char)piVar16[4] != '\0') && ((char)unaff_r11[0x5d] == (char)piVar16[3])) break;
          piVar16 = piVar16 + 6;
        }
        iVar8 = unaff_r11[0x6c];
        if (unaff_r11[0x6d] <= iVar8) {
LAB_0c2a3810:
          unaff_r11[3] = 0x86;
          return 0x86;
        }
        iVar19 = unaff_r11[0x6e];
        *(int *)(iVar19 + iVar8 * 0x10) = unaff_r11[0x59];
        iVar19 = iVar19 + iVar8 * 0x10;
        iVar8 = unaff_r11[0x5b];
        *(int **)(iVar19 + 0xc) = piVar16;
        *(int *)(iVar19 + 4) = iVar8 + 1;
        *(undefined4 *)(iVar19 + 8) = 1;
        iVar19 = *piVar16;
        iVar8 = piVar16[1];
        if (2 < iVar19 - 1U) {
          unaff_r11[3] = 0x84;
          return 0x84;
        }
        iVar21 = unaff_r11[iVar19 * 2 + 0x6e];
        if (iVar21 == 0) {
          unaff_r11[3] = 0x8a;
          return 0x8a;
        }
        iVar5 = unaff_r11[iVar19 * 2 + 0x6f];
        if (iVar5 < iVar8) {
LAB_0c2a3280:
          unaff_r11[3] = 0x83;
          return 0x83;
        }
        unaff_r11[0x59] = iVar19;
        unaff_r11[0x5a] = iVar21;
        unaff_r11[0x5b] = iVar8;
        unaff_r11[0x5c] = iVar5;
LAB_0c2a3062:
        if (iVar5 <= iVar8) {
          if (unaff_r11[0x6c] < 1) {
            return 0;
          }
          goto LAB_0c2a3280;
        }
        if ((char)unaff_r11[0x7b] != '\0') {
          return 0;
        }
        bVar10 = *(byte *)(unaff_r11[0x5a] + iVar8);
        uVar22 = (uint)bVar10;
        cVar2 = *(char *)(uVar22 + 0x2ccfc428);
        iVar19 = (int)cVar2;
        *(byte *)(unaff_r11 + 0x5d) = bVar10;
        unaff_r11[0x5e] = iVar19;
        if (iVar19 < 0) {
          if (iVar5 <= iVar8 + 1) goto LAB_0c2a3280;
          iVar19 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar8 + 1) *
                       (int)(short)cVar2;
          unaff_r11[0x5e] = iVar19;
        }
        if (iVar5 < iVar19 + iVar8) goto LAB_0c2a3280;
        bVar10 = *(byte *)(unaff_r10 + uVar22);
        iVar8 = unaff_r11[4] - (uint)(bVar10 >> 4);
        unaff_r11[7] = iVar8;
        if (iVar8 < 0) {
          if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
            unaff_r11[3] = 0x81;
            return 0x81;
          }
          uVar9 = 0;
          if (bVar10 >> 4 != 0) {
            do {
              *(undefined4 *)(unaff_r11[6] + uVar9 * 4) = 0;
              uVar22 = (uint)*(byte *)(unaff_r11 + 0x5d);
              uVar9 = uVar9 + 1;
            } while ((uVar9 & 0xffff) < (uint)(*(byte *)(unaff_r10 + uVar22) >> 4));
          }
          iVar8 = 0;
          unaff_r11[7] = 0;
        }
        iVar19 = unaff_r11[5];
        if (uVar22 == 0x91) {
          piVar16 = *(int **)(*unaff_r11 + 0x2e0);
          if (piVar16 == (int *)0x0) {
            iVar21 = unaff_r11[8];
          }
          else {
            iVar21 = iVar8 + *piVar16;
            unaff_r11[8] = iVar21;
          }
          if (iVar19 < iVar21) goto LAB_0c2a3128;
          *(undefined1 *)(unaff_r11 + 0x5f) = 1;
          unaff_r11[3] = 0;
          puVar24 = *(uint **)(*unaff_r11 + 0x2e0);
          if (puVar24 == (uint *)0x0) goto LAB_0c2a31d2;
          uVar9 = *puVar24;
          uVar22 = puVar24[2];
          if ((uint)((iVar19 + 1) - unaff_r11[4]) <= uVar9) goto LAB_0c2a50de;
          iVar8 = unaff_r11[6] + iVar8 * 4;
          if (uVar22 == 0) {
            if (uVar9 == 0) goto LAB_0c2a30f8;
            func_0x0c4c8980(iVar8,0,uVar9 << 2);
            uVar22 = unaff_r11[3];
            goto LAB_0c2a31dc;
          }
          if (uVar9 != 0) {
            piVar16 = (int *)(uVar22 - 4);
            piVar12 = (int *)(iVar8 + -4);
            do {
              piVar16 = piVar16 + 1;
              piVar12 = piVar12 + 1;
              *piVar12 = *piVar16 >> 2;
            } while (piVar16 != (int *)(uVar22 + uVar9 * 4 + -4));
            goto LAB_0c2a3550;
          }
          goto LAB_0c2a30f8;
        }
        iVar21 = (*(byte *)(unaff_r10 + uVar22) & 0xf) + iVar8;
        unaff_r11[8] = iVar21;
        if (iVar19 < iVar21) {
LAB_0c2a3128:
          unaff_r11[3] = 0x82;
          return 0x82;
        }
        iVar5 = unaff_r11[6];
        *(undefined1 *)(unaff_r11 + 0x5f) = 1;
        puVar24 = (uint *)(iVar5 + iVar8 * 4);
        unaff_r11[3] = 0;
        switch(uVar22) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          uVar9 = (uVar22 & 1) << 0xe;
          if (uVar22 < 4) {
            uVar15 = uVar9 | (uVar9 ^ 0x4000) << 0x10;
            *(uint *)((int)unaff_r11 + 0x126) = uVar15;
            *(uint *)((int)unaff_r11 + 0x12a) = uVar15;
          }
          if (-1 < (int)(uVar22 << 0x1e)) {
            *(short *)((int)unaff_r11 + 0x12e) = (short)uVar9;
            *(short *)(unaff_r11 + 0x4c) = (short)(uVar9 ^ 0x4000);
          }
          goto LAB_0c2a30f2;
        case 6:
        case 7:
          iVar8 = FUN_0c2a0234(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar5 + iVar8 * 4),
                               (int)unaff_r11 + 0x12a);
          if (iVar8 == 0) goto LAB_0c2a37f2;
          goto LAB_0c2a3550;
        case 8:
        case 9:
          iVar8 = FUN_0c2a0234(unaff_r11,(short)puVar24[1],*(undefined2 *)(iVar5 + iVar8 * 4),
                               (int)unaff_r11 + 0x12e);
          if (iVar8 == 0) goto LAB_0c2a3418;
          goto LAB_0c2a3550;
        case 10:
          sVar3 = *(short *)(iVar5 + iVar8 * 4);
          uVar22 = puVar24[1];
          if ((short)uVar22 != 0 || sVar3 != 0) {
            *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
            *(int *)(unaff_r7 + 0x30) = (int)(short)uVar22;
            FUN_0c27dab4(unaff_r7 + 0x2c);
            iVar8 = *(int *)(unaff_r7 + 0x2c);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar8 >> 2);
            iVar8 = *(int *)(unaff_r7 + 0x30);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)(unaff_r11 + 0x4b) = (short)(iVar8 >> 2);
          }
LAB_0c2a37f2:
          *(undefined4 *)((int)unaff_r11 + 0x126) = *(undefined4 *)((int)unaff_r11 + 0x12a);
          goto LAB_0c2a3418;
        case 0xb:
          sVar3 = *(short *)(iVar5 + iVar8 * 4);
          uVar22 = puVar24[1];
          if ((short)uVar22 != 0 || sVar3 != 0) {
            *(int *)(unaff_r7 + 0x2c) = (int)sVar3;
            *(int *)(unaff_r7 + 0x30) = (int)(short)uVar22;
            FUN_0c27dab4(unaff_r7 + 0x2c);
            iVar8 = *(int *)(unaff_r7 + 0x2c);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)((int)unaff_r11 + 0x12e) = (short)(iVar8 >> 2);
            iVar8 = *(int *)(unaff_r7 + 0x30);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)(unaff_r11 + 0x4c) = (short)(iVar8 >> 2);
          }
          goto LAB_0c2a3418;
        case 0xc:
          *(int *)(iVar5 + iVar8 * 4) = (int)*(short *)((int)unaff_r11 + 0x12a);
          puVar24[1] = (int)(short)unaff_r11[0x4b];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0xd:
          *(int *)(iVar5 + iVar8 * 4) = (int)*(short *)((int)unaff_r11 + 0x12e);
          puVar24[1] = (int)(short)unaff_r11[0x4c];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0xe:
          *(undefined4 *)((int)unaff_r11 + 0x12e) = *(undefined4 *)((int)unaff_r11 + 0x12a);
LAB_0c2a30f2:
          FUN_0c29b24c(unaff_r11);
          break;
        case 0xf:
          FUN_0c29e388(unaff_r11,puVar24);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x10:
          *(short *)(unaff_r11 + 0x48) = (short)*(undefined4 *)(iVar5 + iVar8 * 4);
          break;
        case 0x11:
          *(short *)((int)unaff_r11 + 0x122) = (short)*(undefined4 *)(iVar5 + iVar8 * 4);
          break;
        case 0x12:
          *(short *)(unaff_r11 + 0x49) = (short)*(undefined4 *)(iVar5 + iVar8 * 4);
          break;
        case 0x13:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 == 0) {
            piVar16 = unaff_r11 + 0x2d;
          }
          else {
            if (iVar8 != 1) goto LAB_0c2a3dc4;
            piVar16 = unaff_r11 + 0x24;
          }
          iVar8 = piVar16[1];
          iVar19 = piVar16[2];
          iVar5 = piVar16[3];
          unaff_r11[9] = *piVar16;
          unaff_r11[10] = iVar8;
          unaff_r11[0xb] = iVar19;
          unaff_r11[0xc] = iVar5;
          iVar8 = piVar16[5];
          iVar19 = piVar16[6];
          iVar5 = piVar16[7];
          unaff_r11[0xd] = piVar16[4];
          unaff_r11[0xe] = iVar8;
          unaff_r11[0xf] = iVar19;
          unaff_r11[0x10] = iVar5;
          unaff_r11[0x11] = piVar16[8];
          *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
          break;
        case 0x14:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 == 0) {
            piVar16 = unaff_r11 + 0x2d;
          }
          else {
            if (iVar8 != 1) goto LAB_0c2a3dc4;
            piVar16 = unaff_r11 + 0x24;
          }
          iVar8 = piVar16[1];
          iVar19 = piVar16[2];
          iVar5 = piVar16[3];
          unaff_r11[0x12] = *piVar16;
          unaff_r11[0x13] = iVar8;
          unaff_r11[0x14] = iVar19;
          unaff_r11[0x15] = iVar5;
          iVar8 = piVar16[5];
          iVar19 = piVar16[6];
          iVar5 = piVar16[7];
          unaff_r11[0x16] = piVar16[4];
          unaff_r11[0x17] = iVar8;
          unaff_r11[0x18] = iVar19;
          unaff_r11[0x19] = iVar5;
          unaff_r11[0x1a] = piVar16[8];
          *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
          break;
        case 0x15:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 == 0) {
            piVar16 = unaff_r11 + 0x2d;
          }
          else {
            if (iVar8 != 1) goto LAB_0c2a3dc4;
            piVar16 = unaff_r11 + 0x24;
          }
          iVar8 = piVar16[1];
          iVar19 = piVar16[2];
          iVar5 = piVar16[3];
          unaff_r11[0x1b] = *piVar16;
          unaff_r11[0x1c] = iVar8;
          unaff_r11[0x1d] = iVar19;
          unaff_r11[0x1e] = iVar5;
          iVar8 = piVar16[5];
          iVar19 = piVar16[6];
          iVar5 = piVar16[7];
          unaff_r11[0x1f] = piVar16[4];
          unaff_r11[0x20] = iVar8;
          unaff_r11[0x21] = iVar19;
          unaff_r11[0x22] = iVar5;
          unaff_r11[0x23] = piVar16[8];
          goto LAB_0c2a47fc;
        case 0x16:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 == 0) {
            piVar16 = unaff_r11 + 0x2d;
          }
          else {
            if (iVar8 != 1) goto LAB_0c2a3dc4;
            piVar16 = unaff_r11 + 0x24;
          }
          piVar12 = unaff_r11 + 9;
          iVar8 = piVar16[1];
          iVar19 = piVar16[2];
          iVar5 = piVar16[3];
          *piVar12 = *piVar16;
          unaff_r11[10] = iVar8;
          unaff_r11[0xb] = iVar19;
          unaff_r11[0xc] = iVar5;
          iVar8 = piVar16[5];
          iVar19 = piVar16[6];
          iVar5 = piVar16[7];
          unaff_r11[0xd] = piVar16[4];
          unaff_r11[0xe] = iVar8;
          unaff_r11[0xf] = iVar19;
          unaff_r11[0x10] = iVar5;
          unaff_r11[0x11] = piVar16[8];
          unaff_r11[0x12] = *piVar12;
          unaff_r11[0x13] = unaff_r11[10];
          unaff_r11[0x14] = unaff_r11[0xb];
          unaff_r11[0x15] = unaff_r11[0xc];
          unaff_r11[0x16] = unaff_r11[0xd];
          unaff_r11[0x17] = unaff_r11[0xe];
          unaff_r11[0x18] = unaff_r11[0xf];
          unaff_r11[0x19] = unaff_r11[0x10];
          unaff_r11[0x1a] = unaff_r11[0x11];
          unaff_r11[0x1b] = *piVar12;
          unaff_r11[0x1c] = unaff_r11[10];
          unaff_r11[0x1d] = unaff_r11[0xb];
          unaff_r11[0x1e] = unaff_r11[0xc];
          unaff_r11[0x1f] = unaff_r11[0xd];
          unaff_r11[0x20] = unaff_r11[0xe];
          unaff_r11[0x21] = unaff_r11[0xf];
          unaff_r11[0x22] = unaff_r11[0x10];
          unaff_r11[0x23] = unaff_r11[0x11];
          *(short *)(unaff_r11 + 0x57) = (short)*puVar24;
          *(short *)((int)unaff_r11 + 0x15e) = (short)*puVar24;
LAB_0c2a47fc:
          *(short *)(unaff_r11 + 0x58) = (short)*puVar24;
          break;
        case 0x17:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 < 0) goto LAB_0c2a38da;
          iVar19 = 0xffff;
          if (iVar8 < 0x10000) {
            iVar19 = iVar8;
          }
          unaff_r11[0x4d] = iVar19;
          break;
        case 0x18:
          unaff_r11[0x4f] = 1;
          unaff_r11[0x8f] = (int)&UNK_0c35aff9;
          break;
        case 0x19:
          unaff_r11[0x4f] = 0;
          unaff_r11[0x8f] = (int)&UNK_0c35b035;
          break;
        case 0x1a:
          unaff_r11[0x4e] = *(int *)(iVar5 + iVar8 * 4);
          break;
        case 0x1b:
          iVar8 = 1;
          iVar21 = unaff_r11[0x5c];
          iVar19 = unaff_r11[0x5b] + unaff_r11[0x5e];
          do {
            while( true ) {
              unaff_r11[0x5b] = iVar19;
              if (iVar21 <= iVar19) goto LAB_0c2a3d16;
              bVar10 = *(byte *)(unaff_r11[0x5a] + iVar19);
              uVar22 = (uint)bVar10;
              cVar2 = *(char *)(uVar22 + 0x2ccfc428);
              iVar5 = (int)cVar2;
              *(byte *)(unaff_r11 + 0x5d) = bVar10;
              unaff_r11[0x5e] = iVar5;
              if (iVar5 < 0) {
                if (iVar21 <= iVar19 + 1) goto LAB_0c2a3d16;
                iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar19 + 1) *
                            (int)(short)cVar2;
                unaff_r11[0x5e] = iVar5;
              }
              iVar19 = iVar19 + iVar5;
              if (iVar21 < iVar19) goto LAB_0c2a3d16;
              if (uVar22 == 0x58) break;
              if ((uVar22 == 0x59) && (iVar8 = iVar8 + -1, iVar8 == 0)) goto LAB_0c2a3044;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 != 0);
          goto LAB_0c2a3044;
        case 0x1c:
LAB_0c2a38ac:
          FUN_0c29e794(unaff_r11,puVar24);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x1d:
          unaff_r11[0x51] = *(int *)(iVar5 + iVar8 * 4);
          break;
        case 0x1e:
          unaff_r11[0x52] = *(int *)(iVar5 + iVar8 * 4);
          break;
        case 0x1f:
          lVar4 = (longlong)unaff_r11[0x42] * (longlong)*(int *)(iVar5 + iVar8 * 4);
          lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
          unaff_r11[0x53] = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
          break;
        case 0x20:
          puVar24[1] = *(uint *)(iVar5 + iVar8 * 4);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x21:
        case 0x59:
        case 0x7e:
        case 0x7f:
          goto LAB_0c2a3044;
        case 0x22:
          iVar21 = 0;
          unaff_r11[8] = 0;
          break;
        case 0x23:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          *(uint *)(iVar5 + iVar8 * 4) = puVar24[1];
          puVar24[1] = uVar22;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x24:
          *(int *)(iVar5 + iVar8 * 4) = unaff_r11[4];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x25:
          iVar19 = *(int *)(iVar5 + iVar8 * 4);
          if ((iVar19 < 1) || (iVar8 < iVar19)) {
            if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
              unaff_r11[3] = 0x86;
            }
            *puVar24 = 0;
            uVar22 = unaff_r11[3];
          }
          else {
            *puVar24 = *(uint *)(iVar5 + (iVar8 - iVar19) * 4);
            uVar22 = unaff_r11[3];
          }
          goto LAB_0c2a31dc;
        case 0x26:
          iVar19 = *(int *)(iVar5 + iVar8 * 4);
          if ((iVar19 < 1) || (iVar8 < iVar19)) goto LAB_0c2a3dc4;
          iVar8 = iVar8 - iVar19;
          uVar6 = *(undefined4 *)(iVar5 + iVar8 * 4);
          func_0x0c4c7d80(iVar5 + iVar8 * 4,iVar5 + iVar8 * 4 + 4,(iVar19 + -1) * 4);
          *(undefined4 *)(unaff_r11[6] + (unaff_r11[7] + 0x3fffffff) * 4) = uVar6;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x27:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          uVar9 = uVar22 & 0xffff;
          if ((*(ushort *)(unaff_r11 + 0x14) <= uVar9) ||
             (uVar15 = puVar24[1] & 0xffff, *(ushort *)(unaff_r11 + 0xb) <= uVar15))
          goto LAB_0c2a3dc4;
          uVar11 = puVar24[1] & 0xffff;
          uVar22 = uVar22 & 0xffff;
          iVar8 = (*(code *)unaff_r11[0x90])
                            (unaff_r11,
                             *(int *)(unaff_r11[0xd] + uVar11 * 8) -
                             *(int *)(unaff_r11[0x16] + uVar22 * 8),
                             *(int *)(unaff_r11[0xd] + uVar11 * 8 + 4) -
                             *(int *)(unaff_r11[0x16] + uVar22 * 8 + 4));
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,iVar8 / 2);
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,-(iVar8 / 2));
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x28:
        case 0x7b:
        case 0x83:
        case 0x84:
        case 0x8f:
        case 0x90:
          goto LAB_0c2a31d2;
        case 0x29:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          uVar22 = (uint)*(ushort *)(unaff_r11 + 0xb);
          if (uVar22 <= (uVar9 & 0xffff)) goto LAB_0c2a3dc4;
          bVar27 = *(short *)((int)unaff_r11 + 0x12e) != 0;
          if (bVar27) {
            uVar22 = 0xf7;
          }
          bVar10 = (byte)uVar22;
          if (bVar27) {
            bVar13 = 0xe7;
          }
          else {
            bVar10 = 0xff;
            bVar13 = 0xef;
          }
          if ((short)unaff_r11[0x4c] == 0) {
            bVar13 = bVar10;
          }
          uVar9 = uVar9 & 0xffff;
          *(byte *)(unaff_r11[0xf] + uVar9) = bVar13 & *(byte *)(unaff_r11[0xf] + uVar9);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x2a:
          uVar9 = puVar24[1];
          uVar22 = unaff_r11[0x6a] + 1;
          if (uVar22 <= uVar9) goto LAB_0c2a3dce;
          piVar16 = (int *)unaff_r11[0x66];
          uVar15 = unaff_r11[100];
          if (piVar16 == (int *)0x0) {
            if (uVar22 == uVar15) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc2a4f86);
              (*pcVar1)();
            }
            goto LAB_0c2a3dce;
          }
          if ((uVar22 != uVar15) || (piVar12 = piVar16 + uVar9 * 6, uVar9 != piVar12[3])) {
            for (piVar12 = piVar16; (piVar12 < piVar16 + uVar15 * 6 && (uVar9 != piVar12[3]));
                piVar12 = piVar12 + 6) {
            }
            if (piVar16 + uVar15 * 6 == piVar12) goto LAB_0c2a3dce;
          }
          if ((char)piVar12[4] == '\0') goto LAB_0c2a3dce;
          iVar8 = unaff_r11[0x6c];
          if (unaff_r11[0x6d] <= iVar8) goto LAB_0c2a50de;
          if (0 < (int)*puVar24) {
            iVar19 = unaff_r11[0x6e];
            *(int *)(iVar19 + iVar8 * 0x10) = unaff_r11[0x59];
            iVar19 = iVar19 + iVar8 * 0x10;
            *(int *)(iVar19 + 4) = unaff_r11[0x5b] + 1;
            *(uint *)(iVar19 + 8) = *puVar24;
            *(int **)(iVar19 + 0xc) = piVar12;
            unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
            iVar8 = *piVar12;
            if (iVar8 - 1U < 3) {
              iVar19 = unaff_r11[iVar8 * 2 + 0x6e];
              if (iVar19 == 0) {
                unaff_r11[3] = 0x8a;
              }
              else {
                iVar21 = unaff_r11[iVar8 * 2 + 0x6f];
                if (iVar21 < piVar12[1]) {
                  unaff_r11[3] = 0x83;
                }
                else {
                  unaff_r11[0x5b] = piVar12[1];
                  unaff_r11[0x5c] = iVar21;
                  unaff_r11[0x5a] = iVar19;
                  unaff_r11[0x59] = iVar8;
                }
              }
            }
            else {
              unaff_r11[3] = 0x84;
            }
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            uVar22 = *puVar24;
            iVar8 = unaff_r11[0x9b];
            unaff_r11[0x9b] = iVar8 + uVar22;
            if (iVar8 + uVar22 <= (uint)unaff_r11[0x9c]) {
LAB_0c2a4e44:
              uVar22 = unaff_r11[3];
              goto LAB_0c2a397e;
            }
            uVar22 = 0x8b;
            goto LAB_0c2a38dc;
          }
          break;
        case 0x2b:
          goto code_r0x0c2a3a16;
        case 0x2c:
          if (unaff_r11[0x59] == 3) goto LAB_0c2a4bfc;
          piVar16 = (int *)unaff_r11[0x66];
          uVar9 = *puVar24;
          uVar22 = unaff_r11[100];
          if (piVar16 != (int *)0x0) {
            piVar12 = piVar16 + uVar22 * 6;
            for (; (piVar16 < piVar12 && (piVar16[3] != uVar9)); piVar16 = piVar16 + 6) {
            }
            if (piVar12 != piVar16) {
LAB_0c2a39cc:
              if (0xffff < uVar9) goto LAB_0c2a4e4c;
              *piVar16 = unaff_r11[0x59];
              piVar16[3] = uVar9;
              iVar8 = unaff_r11[0x5b];
              *(undefined2 *)(piVar16 + 4) = 1;
              piVar16[1] = iVar8 + 1;
              piVar16[5] = 0;
              if ((uint)unaff_r11[0x6a] < uVar9) {
                unaff_r11[0x6a] = uVar9;
              }
              do {
                iVar8 = FUN_0c29b358(unaff_r11);
                if (iVar8 != 0) goto LAB_0c2a3550;
                cVar2 = (char)unaff_r11[0x5d];
                if (cVar2 == '-') goto LAB_0c2a4bee;
              } while ((cVar2 != -0x77) && (cVar2 != ','));
              goto LAB_0c2a3a12;
            }
          }
          if (uVar22 < (uint)unaff_r11[0x65]) {
            unaff_r11[100] = uVar22 + 1;
            goto LAB_0c2a39cc;
          }
LAB_0c2a4e4c:
          uVar22 = 0x8c;
          goto LAB_0c2a38dc;
        case 0x2d:
          if (unaff_r11[0x6c] < 1) {
            uVar22 = 0x88;
          }
          else {
            iVar8 = unaff_r11[0x6e];
            iVar19 = unaff_r11[0x6c] + -1;
            unaff_r11[0x6c] = iVar19;
            iVar21 = iVar8 + iVar19 * 0x10;
            *(int *)(iVar21 + 8) = *(int *)(iVar21 + 8) + -1;
            *(undefined1 *)(unaff_r11 + 0x5f) = 0;
            if (0 < *(int *)(iVar21 + 8)) {
              uVar22 = unaff_r11[3];
              unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
              unaff_r11[0x5b] = *(int *)(*(int *)(iVar21 + 0xc) + 4);
              goto LAB_0c2a397e;
            }
            iVar8 = *(int *)(iVar8 + iVar19 * 0x10);
            if (iVar8 - 1U < 3) {
              iVar19 = unaff_r11[iVar8 * 2 + 0x6e];
              if (iVar19 != 0) {
                iVar5 = unaff_r11[iVar8 * 2 + 0x6f];
                if (*(int *)(iVar21 + 4) <= iVar5) {
                  unaff_r11[0x5b] = *(int *)(iVar21 + 4);
                  unaff_r11[0x5c] = iVar5;
                  unaff_r11[0x5a] = iVar19;
                  unaff_r11[0x59] = iVar8;
                  goto LAB_0c2a4e44;
                }
                goto LAB_0c2a3d16;
              }
              uVar22 = 0x8a;
            }
            else {
LAB_0c2a38da:
              uVar22 = 0x84;
            }
          }
          goto LAB_0c2a38dc;
        case 0x2e:
        case 0x2f:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          uVar15 = uVar9 & 0xffff;
          if (*(ushort *)(unaff_r11 + 0xb) <= uVar15) goto LAB_0c2a3dc4;
          if ((uVar22 & 1) == 0) {
            iVar8 = 0;
          }
          else {
            uVar9 = uVar9 & 0xffff;
            iVar19 = (*(code *)unaff_r11[0x90])
                               (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar9 * 8),
                                *(undefined4 *)(unaff_r11[0xd] + uVar9 * 8 + 4));
            iVar8 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar19,3);
            iVar8 = iVar8 - iVar19;
          }
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar15,iVar8);
          uVar22 = unaff_r11[3];
          unaff_r11[0x48] = uVar15 | uVar15 << 0x10;
          goto LAB_0c2a31dc;
        case 0x30:
        case 0x31:
          if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
             (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
            if (((char)unaff_r11[0x9a] == '\0') || (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
              iVar8 = (int)*(short *)((int)unaff_r11 + 0x9a);
              if ((int)(uVar22 << 0x1f) < 0) {
                *(undefined1 *)(unaff_r11 + 0x9a) = 1;
                if (iVar8 != 0) goto LAB_0c2a4de8;
              }
              else {
                *(undefined1 *)((int)unaff_r11 + 0x269) = 1;
                if (iVar8 != 0) goto LAB_0c2a3684;
              }
            }
          }
          else {
            iVar8 = (int)*(short *)((int)unaff_r11 + 0x9a);
            if (iVar8 != 0) {
              if ((int)(uVar22 << 0x1f) < 0) {
LAB_0c2a4de8:
                iVar19 = unaff_r11[0x28];
                iVar21 = unaff_r11[0x27];
                *(int *)(unaff_r7 + 0xc) = iVar19;
                *(int *)(unaff_r7 + 0x30) = iVar19;
                unaff_r6 = 8;
                iVar19 = unaff_r11[0x29];
                *(int *)(unaff_r7 + 0x2c) = iVar21;
              }
              else {
LAB_0c2a3684:
                unaff_r6 = 0x10;
                iVar19 = unaff_r11[0x28];
                iVar21 = unaff_r11[0x27];
                *(int *)(unaff_r7 + 0xc) = iVar19 + 4;
                *(int *)(unaff_r7 + 0x30) = iVar19 + 4;
                iVar19 = unaff_r11[0x29];
                iVar21 = iVar21 + 4;
                *(int *)(unaff_r7 + 0x2c) = iVar21;
                iVar19 = iVar19 + 4;
              }
              *(int *)(unaff_r7 + 0x34) = iVar19;
              iVar19 = 0;
              unaff_r9 = 0;
              uVar22 = (uint)*(ushort *)(unaff_r11 + 0x26);
              *(int *)(unaff_r7 + 4) = iVar21;
              *(uint *)(unaff_r7 + 8) = uVar20;
              *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              *(uint *)(unaff_r7 + 0x38) = uVar22;
              *(uint *)(unaff_r7 + 0x18) = uVar22;
              goto LAB_0c2a36b2;
            }
          }
          break;
        case 0x32:
        case 0x33:
          if (unaff_r11[0x4d] <= unaff_r11[4]) {
            iVar8 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
            if (iVar8 == 0) {
              iVar19 = unaff_r11[0x4d];
              iVar8 = unaff_r11[7];
              while (0 < iVar19) {
                iVar8 = iVar8 + -1;
                unaff_r11[7] = iVar8;
                uVar23 = *(ushort *)(unaff_r11[6] + iVar8 * 4);
                if (uVar23 < *(ushort *)(unaff_r11 + 0x1d)) {
                  unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar23,*(undefined4 *)(unaff_r7 + 0x24),
                                                  *(undefined4 *)(unaff_r7 + 0x28));
                  iVar19 = unaff_r11[0x4d];
                  iVar8 = unaff_r11[7];
                }
                else if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
                  unaff_r11[3] = 0x86;
                  return 0x86;
                }
                iVar19 = iVar19 + -1;
                unaff_r11[0x4d] = iVar19;
              }
              goto LAB_0c2a4b68;
            }
            goto LAB_0c2a3550;
          }
LAB_0c2a4a20:
          uVar22 = (uint)*(byte *)((int)unaff_r11 + 0x235);
          if (uVar22 != 0) {
            uVar22 = 0x86;
            unaff_r11[3] = 0x86;
          }
          goto LAB_0c2a4a2c;
        case 0x34:
        case 0x35:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if ((short)unaff_r11[0x58] == 0) {
            uVar9 = 1;
          }
          else {
            uVar9 = (uint)*(ushort *)((int)unaff_r11 + 0x76);
          }
          if (uVar9 <= (uVar22 & 0xffff)) goto LAB_0c2a3806;
          iVar8 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
          if (iVar8 == 0) {
            iVar8 = (int)(short)uVar22;
            if (iVar8 == 0) {
              uVar22 = 0;
            }
            else {
              uVar22 = (1 - (uint)*(ushort *)(unaff_r11 + 0x23)) +
                       (uint)*(ushort *)(unaff_r11[0x22] + (iVar8 + 0x7fffffff) * 2) & 0xffff;
            }
            if ((short)unaff_r11[0x58] == 0) {
              uVar23 = *(ushort *)(unaff_r11 + 0x1d);
            }
            else {
              uVar23 = (1 - (short)unaff_r11[0x23]) + *(short *)(unaff_r11[0x22] + iVar8 * 2);
            }
            if (uVar22 < uVar23) {
              iVar8 = *(int *)(unaff_r7 + 0x3c);
              do {
                uVar28 = CONCAT44(uVar22,unaff_r11);
                if ((unaff_r11[0x1f] != iVar8) || (*(ushort *)(unaff_r7 + 0x22) != uVar22)) {
                  uVar28 = FUN_0c29d120(unaff_r11,uVar22,*(undefined4 *)(unaff_r7 + 0x24),
                                        *(undefined4 *)(unaff_r7 + 0x28));
                }
                unaff_r11 = (int *)uVar28;
                uVar22 = (int)((ulonglong)uVar28 >> 0x20) + 1U & 0xffff;
              } while (uVar22 != uVar23);
            }
          }
          goto LAB_0c2a3550;
        case 0x36:
        case 0x37:
          if (1 < *(uint *)(iVar5 + iVar8 * 4)) {
LAB_0c2a3806:
            if (*(char *)((int)unaff_r11 + 0x235) == '\0') goto LAB_0c2a3044;
            goto LAB_0c2a3810;
          }
          iVar8 = FUN_0c29e584(unaff_r11,unaff_r7 + 0x24,unaff_r7 + 0x28,unaff_r7 + 0x2c);
          if (iVar8 != 0) goto LAB_0c2a3550;
          if ((short)unaff_r11[0x58] == 0) {
            uVar23 = *(ushort *)(unaff_r11 + 0x1d);
          }
          else {
            if (((short)unaff_r11[0x58] != 1) || (*(short *)((int)unaff_r11 + 0x76) < 1))
            goto LAB_0c2a3550;
            uVar23 = *(short *)(unaff_r11[0x22] +
                               (*(short *)((int)unaff_r11 + 0x76) + 0x7fffffff) * 2) + 1;
          }
          if (uVar23 != 0) {
            uVar22 = 0;
            iVar8 = *(int *)(unaff_r7 + 0x3c);
            do {
              if ((unaff_r11[0x1f] != iVar8) ||
                 ((uint)*(ushort *)(unaff_r7 + 0x22) != (uVar22 & 0xffff))) {
                unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar22 & 0xffff,
                                                *(undefined4 *)(unaff_r7 + 0x24),
                                                *(undefined4 *)(unaff_r7 + 0x28));
              }
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar23);
          }
          goto LAB_0c2a3550;
        case 0x38:
          if (((short)unaff_r11[0x57] == 0) || (*(short *)((int)unaff_r11 + 0x15e) == 0)) {
            bVar27 = true;
          }
          else {
            bVar27 = (short)unaff_r11[0x58] == 0;
          }
          iVar19 = unaff_r11[0x4d];
          if (unaff_r11[4] <= iVar19) goto LAB_0c2a4a20;
          uVar22 = *puVar24;
          lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)(int)uVar22;
          lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
          *(uint *)(unaff_r7 + 0x1c) =
               (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
          lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)(int)uVar22;
          lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
          uVar22 = (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
          if (iVar19 < 1) goto LAB_0c2a4cfa;
          *(uint *)(unaff_r7 + 0x18) = uVar20;
          uVar6 = *(undefined4 *)(unaff_r7 + 0x1c);
          goto LAB_0c2a3f92;
        case 0x39:
          FUN_0c29e078(unaff_r11);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x3a:
        case 0x3b:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          uVar22 = uVar9 & 0xffff;
          if ((*(ushort *)(unaff_r11 + 0x14) <= uVar22) ||
             (uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48), *(ushort *)(unaff_r11 + 0xb) <= uVar15))
          goto LAB_0c2a3dc4;
          *(uint *)(unaff_r7 + 0x18) = uVar9 & 0xffff;
          iVar8 = (uVar9 & 0xffff) * 8;
          if (*(short *)((int)unaff_r11 + 0x15e) == 0) {
            iVar19 = unaff_r11[0x15];
            puVar14 = (undefined4 *)(unaff_r11[0xc] + uVar15 * 8);
            uVar6 = puVar14[1];
            *(undefined4 *)(iVar19 + iVar8) = *puVar14;
            ((undefined4 *)(iVar19 + iVar8))[1] = uVar6;
            *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
            (*(code *)unaff_r11[0x94])(unaff_r11,unaff_r11 + 0x12,uVar22,puVar24[1]);
            iVar19 = unaff_r11[0x16];
            uVar6 = ((undefined4 *)(unaff_r11[0x15] + iVar8))[1];
            *(undefined4 *)(iVar19 + iVar8) = *(undefined4 *)(unaff_r11[0x15] + iVar8);
            ((undefined4 *)(iVar19 + iVar8))[1] = uVar6;
            uVar15 = (uint)*(ushort *)(unaff_r11 + 0x48);
          }
          else {
            *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 0x12;
          }
          iVar8 = (*(code *)unaff_r11[0x90])
                            (unaff_r11,
                             *(int *)(unaff_r11[0x16] + *(int *)(unaff_r7 + 0x18) * 8) -
                             *(int *)(unaff_r11[0xd] + uVar15 * 8),
                             *(int *)(iVar8 + unaff_r11[0x16] + 4) -
                             *(int *)(unaff_r11[0xd] + uVar15 * 8 + 4));
          (*(code *)unaff_r11[0x93])
                    (unaff_r11,*(undefined4 *)(unaff_r7 + 0x1c),uVar22,puVar24[1] - iVar8);
          *(short *)(unaff_r11 + 0x49) = (short)uVar9;
          *(short *)((int)unaff_r11 + 0x122) = (short)unaff_r11[0x48];
          if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f)) goto LAB_0c2a3550;
          uVar22 = unaff_r11[3];
          *(short *)(unaff_r11 + 0x48) = (short)uVar9;
          goto LAB_0c2a31dc;
        case 0x3c:
          iVar19 = unaff_r11[0x4d];
          if ((unaff_r11[4] < iVar19) ||
             (*(ushort *)(unaff_r11 + 0xb) <= *(ushort *)(unaff_r11 + 0x48))) goto LAB_0c2a4a20;
          if (iVar19 < 1) goto LAB_0c2a4cfa;
          goto LAB_0c2a41e6;
        case 0x3d:
          unaff_r11[0x4f] = 2;
          unaff_r11[0x8f] = (int)&UNK_0c35b0e9;
          break;
        case 0x3e:
        case 0x3f:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          uVar9 = uVar22 & 0xffff;
          if ((uVar9 < *(ushort *)(unaff_r11 + 0xb)) && (puVar24[1] < (uint)unaff_r11[0x60])) {
            iVar8 = (*(code *)unaff_r11[0x96])(unaff_r11);
            uVar22 = uVar22 & 0xffff;
            iVar19 = uVar22 * 8;
            if ((short)unaff_r11[0x57] == 0) {
              lVar4 = (longlong)(int)*(short *)((int)unaff_r11 + 0x12e) * (longlong)iVar8;
              lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
              *(uint *)(unaff_r11[0xc] + uVar22 * 8) =
                   (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
              lVar4 = (longlong)(int)(short)unaff_r11[0x4c] * (longlong)iVar8;
              lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x2000);
              *(uint *)(unaff_r11[0xc] + iVar19 + 4) =
                   (uint)lVar4 >> 0xe | (int)((ulonglong)lVar4 >> 0x20) * 0x40000;
              iVar21 = unaff_r11[0xd];
              uVar6 = ((undefined4 *)(unaff_r11[0xc] + iVar19))[1];
              *(undefined4 *)(iVar21 + iVar19) = *(undefined4 *)(unaff_r11[0xc] + iVar19);
              ((undefined4 *)(iVar21 + iVar19))[1] = uVar6;
            }
            iVar19 = (*(code *)unaff_r11[0x90])
                               (unaff_r11,*(undefined4 *)(unaff_r11[0xd] + uVar22 * 8),
                                *(undefined4 *)(iVar19 + unaff_r11[0xd] + 4));
            if ((int)((uint)*(byte *)(unaff_r11 + 0x5d) << 0x1f) < 0) {
              iVar21 = iVar8 - iVar19;
              if (iVar21 < 0) {
                iVar21 = iVar19 - iVar8;
              }
              iVar5 = iVar19;
              if (iVar21 <= unaff_r11[0x51]) {
                iVar5 = iVar8;
              }
              iVar8 = (*(code *)unaff_r11[0x8f])(unaff_r11,iVar5,3);
            }
            (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 9,uVar9,iVar8 - iVar19);
            uVar22 = unaff_r11[3];
          }
          else {
            uVar22 = (uint)*(byte *)((int)unaff_r11 + 0x235);
            if (uVar22 != 0) {
              uVar22 = 0x86;
              unaff_r11[3] = 0x86;
            }
          }
          unaff_r11[0x48] = uVar9 | uVar9 << 0x10;
          goto LAB_0c2a31dc;
        case 0x40:
          uVar22 = (iVar19 + 1) - unaff_r11[4];
          uVar9 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
          if (uVar22 <= uVar9) goto LAB_0c2a50de;
          if (uVar9 == 0) {
            uVar22 = 0;
          }
          else {
            if (uVar9 != 1) {
              uVar22 = 2;
            }
            *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2);
            if (uVar9 != 1) {
              do {
                iVar8 = unaff_r11[0x5a] + uVar22;
                uVar22 = uVar22 + 1;
                puVar24 = puVar24 + 1;
                *puVar24 = (uint)*(byte *)(iVar8 + unaff_r11[0x5b] + 1);
              } while ((uVar22 & 0xffff) <= uVar9);
            }
            iVar21 = unaff_r11[8];
            uVar22 = unaff_r11[3];
          }
          unaff_r11[8] = uVar9 + iVar21;
          goto LAB_0c2a31dc;
        case 0x41:
          iVar5 = unaff_r11[0x5b];
          iVar8 = unaff_r11[0x5a] + iVar5;
          bVar10 = *(byte *)(iVar8 + 1);
          uVar9 = (uint)bVar10;
          if (uVar9 < (uint)((iVar19 + 1) - unaff_r11[4])) {
            unaff_r11[0x5b] = iVar5 + 2;
            if (uVar9 != 0) {
              unaff_r11[0x5b] = iVar5 + 4;
              *puVar24 = (int)(short)((ushort)*(byte *)(iVar8 + 3) +
                                     (ushort)*(byte *)(unaff_r11[0x5a] + iVar5 + 2) * 0x100);
              if (uVar9 != 1) {
                puVar7 = puVar24 + (uVar9 - 1 & 0xffff);
                do {
                  iVar8 = unaff_r11[0x5b];
                  unaff_r11[0x5b] = iVar8 + 2;
                  puVar24 = puVar24 + 1;
                  *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar8 + 1) +
                                         (ushort)*(byte *)(unaff_r11[0x5a] + iVar8) * 0x100);
                } while (puVar24 != puVar7);
              }
              *(undefined1 *)(unaff_r11 + 0x5f) = 0;
              uVar22 = unaff_r11[3];
              unaff_r11[8] = unaff_r11[8] + uVar9;
              goto LAB_0c2a397e;
            }
            *(byte *)(unaff_r11 + 0x5f) = bVar10;
            unaff_r11[8] = iVar21;
            goto LAB_0c2a3984;
          }
          goto LAB_0c2a50de;
        case 0x42:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (*(ushort *)(unaff_r11 + 0x76) <= uVar22) goto LAB_0c2a3dc4;
          *(uint *)(unaff_r11[0x77] + uVar22 * 4) = puVar24[1];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x43:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (*(ushort *)(unaff_r11 + 0x76) <= uVar22) goto LAB_0c2a3036;
          *puVar24 = *(uint *)(unaff_r11[0x77] + uVar22 * 4);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x44:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if ((uint)unaff_r11[0x60] <= uVar22) goto LAB_0c2a3dc4;
          (*(code *)unaff_r11[0x97])(unaff_r11,uVar22,puVar24[1]);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x45:
          if ((uint)unaff_r11[0x60] <= *(uint *)(iVar5 + iVar8 * 4)) {
LAB_0c2a3036:
            if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
              *puVar24 = 0;
LAB_0c2a3044:
              unaff_r11[4] = unaff_r11[8];
              if ((char)unaff_r11[0x5f] != '\0') goto LAB_0c2a30fc;
              goto LAB_0c2a3054;
            }
            goto LAB_0c2a3dce;
          }
          uVar22 = (*(code *)unaff_r11[0x96])(unaff_r11);
          *puVar24 = uVar22;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x46:
        case 0x47:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          if (uVar9 < *(ushort *)(unaff_r11 + 0x1d)) {
            if ((int)(uVar22 << 0x1f) < 0) {
              uVar22 = (*(code *)unaff_r11[0x91])
                                 (unaff_r11,*(undefined4 *)(unaff_r11[0x1e] + uVar9 * 8),
                                  *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1e] + 4));
            }
            else {
              uVar22 = (*(code *)unaff_r11[0x90])
                                 (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar9 * 8),
                                  *(undefined4 *)(uVar9 * 8 + unaff_r11[0x1f] + 4));
            }
          }
          else {
            if (*(char *)((int)unaff_r11 + 0x235) != '\0') {
              unaff_r11[3] = 0x86;
            }
            uVar22 = 0;
          }
          goto LAB_0c2a3898;
        case 0x48:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          uVar9 = uVar22 & 0xffff;
          if (*(ushort *)(unaff_r11 + 0x1d) <= uVar9) goto LAB_0c2a3dc4;
          uVar22 = uVar22 & 0xffff;
          iVar8 = (*(code *)unaff_r11[0x90])
                            (unaff_r11,*(undefined4 *)(unaff_r11[0x1f] + uVar22 * 8),
                             *(undefined4 *)(unaff_r11[0x1f] + uVar22 * 8 + 4));
          (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x1b,uVar9,puVar24[1] - iVar8);
          if ((short)unaff_r11[0x58] != 0) goto LAB_0c2a3550;
          puVar18 = (undefined4 *)(unaff_r11[0x1e] + uVar22 * 8);
          puVar14 = (undefined4 *)(unaff_r11[0x1f] + uVar22 * 8);
          uVar6 = puVar14[1];
          *puVar18 = *puVar14;
          puVar18[1] = uVar6;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x49:
        case 0x4a:
          FUN_0c29e668(unaff_r11,puVar24);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x4b:
          uVar6 = (*(code *)unaff_r11[0x95])(unaff_r11);
          *(undefined4 *)(iVar5 + iVar8 * 4) = uVar6;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x4c:
          if (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x23) {
            uVar22 = (*(code *)unaff_r11[0x95])(unaff_r11);
            *puVar24 = uVar22;
            uVar22 = unaff_r11[3];
          }
          else {
            *puVar24 = unaff_r11[0x36];
            uVar22 = unaff_r11[3];
          }
          goto LAB_0c2a31dc;
        case 0x4d:
          *(undefined1 *)(unaff_r11 + 0x50) = 1;
          break;
        case 0x4e:
          *(undefined1 *)(unaff_r11 + 0x50) = 0;
          break;
        case 0x4f:
          uVar22 = 0x87;
          goto LAB_0c2a38dc;
        case 0x50:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)(*(int *)(iVar5 + iVar8 * 4) < (int)puVar24[1]);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x51:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)(*(int *)(iVar5 + iVar8 * 4) <= (int)puVar24[1]);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x52:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)((int)puVar24[1] < *(int *)(iVar5 + iVar8 * 4));
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x53:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)((int)puVar24[1] <= *(int *)(iVar5 + iVar8 * 4));
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x54:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)(*(uint *)(iVar5 + iVar8 * 4) == puVar24[1]);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x55:
          iVar19 = *(int *)(iVar5 + iVar8 * 4) - puVar24[1];
          if (iVar19 != 0) {
            iVar19 = 1;
          }
          *(int *)(iVar5 + iVar8 * 4) = iVar19;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x56:
          uVar22 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar8 * 4),3);
          *(uint *)(iVar5 + iVar8 * 4) = (uint)((uVar22 & 0x7f) == 0x40);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x57:
          uVar22 = (*(code *)unaff_r11[0x8f])(unaff_r11,*(undefined4 *)(iVar5 + iVar8 * 4),3);
          *(uint *)(iVar5 + iVar8 * 4) = (uint)((uVar22 & 0x7f) == 0);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x58:
          if (*(int *)(iVar5 + iVar8 * 4) == 0) {
            iVar8 = unaff_r11[0x5c];
            iVar19 = unaff_r11[0x5e] + unaff_r11[0x5b];
            unaff_r11[0x5b] = iVar19;
            if (iVar19 < iVar8) {
              iVar21 = 1;
              do {
                bVar10 = *(byte *)(unaff_r11[0x5a] + iVar19);
                uVar22 = (uint)bVar10;
                *(byte *)(unaff_r11 + 0x5d) = bVar10;
                cVar2 = *(char *)(uVar22 + 0x2ccfc428);
                iVar5 = (int)cVar2;
                unaff_r11[0x5e] = iVar5;
                if (iVar5 < 0) {
                  if (iVar8 <= iVar19 + 1) break;
                  iVar5 = 2 - (int)(short)(ushort)*(byte *)(unaff_r11[0x5a] + iVar19 + 1) *
                              (int)(short)cVar2;
                  unaff_r11[0x5e] = iVar5;
                }
                if (iVar8 < iVar19 + iVar5) break;
                if (uVar22 == 0x58) {
                  iVar21 = iVar21 + 1;
                }
                else if (uVar22 == 0x59) {
                  iVar21 = iVar21 + -1;
                  if (iVar21 == 0) goto LAB_0c2a3044;
                }
                else if ((uVar22 == 0x1b) && (iVar21 == 1)) goto LAB_0c2a3044;
                iVar19 = iVar19 + iVar5;
                unaff_r11[0x5b] = iVar19;
                if (iVar8 <= iVar19) break;
              } while( true );
            }
LAB_0c2a3d16:
            uVar22 = 0x83;
            goto LAB_0c2a38dc;
          }
          break;
        case 0x5a:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (uVar22 != 0) {
LAB_0c2a3c74:
            uVar22 = puVar24[1];
            if (uVar22 != 0) {
              uVar22 = 1;
            }
          }
          goto LAB_0c2a32b4;
        case 0x5b:
          if (*(int *)(iVar5 + iVar8 * 4) == 0) goto LAB_0c2a3c74;
          uVar22 = 1;
          goto LAB_0c2a32b4;
        case 0x5c:
          *(uint *)(iVar5 + iVar8 * 4) = (uint)(*(int *)(iVar5 + iVar8 * 4) == 0);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x5d:
        case 0x71:
        case 0x72:
          FUN_0c29df60(unaff_r11,puVar24);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x5e:
          *(short *)(unaff_r11 + 0x54) = (short)*(undefined4 *)(iVar5 + iVar8 * 4);
          break;
        case 0x5f:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (6 < uVar22) goto LAB_0c2a38da;
          *(short *)((int)unaff_r11 + 0x152) = (short)uVar22;
          break;
        case 0x60:
          *(uint *)(iVar5 + iVar8 * 4) = *(int *)(iVar5 + iVar8 * 4) + puVar24[1];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x61:
          *(uint *)(iVar5 + iVar8 * 4) = *(int *)(iVar5 + iVar8 * 4) - puVar24[1];
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x62:
          if (puVar24[1] == 0) {
            uVar22 = 0x85;
            goto LAB_0c2a38dc;
          }
          uVar22 = FUN_0c27d7f4(*puVar24,0x40);
LAB_0c2a3898:
          *puVar24 = uVar22;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 99:
          uVar6 = pmu_rtc_calendar_data_valid_check
                            (*(undefined4 *)(iVar5 + iVar8 * 4),puVar24[1],0x40);
          *(undefined4 *)(iVar5 + iVar8 * 4) = uVar6;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 100:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 < 0) {
            uVar22 = -iVar8;
            goto LAB_0c2a32b4;
          }
          break;
        case 0x65:
          *(int *)(iVar5 + iVar8 * 4) = -*(int *)(iVar5 + iVar8 * 4);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x66:
          *(uint *)(iVar5 + iVar8 * 4) = *(uint *)(iVar5 + iVar8 * 4) & 0xffffffc0;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x67:
          *(uint *)(iVar5 + iVar8 * 4) = *(int *)(iVar5 + iVar8 * 4) + 0x3fU & 0xffffffc0;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
          uVar6 = (*(code *)unaff_r11[0x8f])
                            (unaff_r11,*(undefined4 *)(iVar5 + iVar8 * 4),uVar22 & 3);
          *(undefined4 *)(iVar5 + iVar8 * 4) = uVar6;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x6c:
        case 0x6d:
        case 0x6e:
        case 0x6f:
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          if (iVar8 < 0) {
            uVar22 = iVar8 - unaff_r11[(uVar22 & 3) + 0x43];
            uVar22 = uVar22 & (int)uVar22 >> 0x1f;
          }
          else {
            uVar22 = iVar8 + unaff_r11[(uVar22 & 3) + 0x43];
            uVar22 = uVar22 & ~((int)uVar22 >> 0x1f);
          }
          goto LAB_0c2a32b4;
        case 0x70:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (uVar22 < (uint)unaff_r11[0x60]) {
            lVar4 = (longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] +
                    (ulonglong)
                    ((int)((longlong)unaff_r11[0x42] * (longlong)(int)puVar24[1] >> 0x3f) + 0x8000);
            *(uint *)(unaff_r11[0x61] + uVar22 * 4) =
                 (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
            uVar22 = unaff_r11[3];
            goto LAB_0c2a31dc;
          }
LAB_0c2a3dc4:
          if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
          break;
        case 0x73:
        case 0x74:
        case 0x75:
          iVar19 = (*(code *)unaff_r11[0x95])(unaff_r11);
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (uVar22 == 0) {
            iVar21 = unaff_r11[7];
            goto LAB_0c2a3328;
          }
          uVar9 = 1;
          iVar8 = unaff_r11[7];
          goto LAB_0c2a32f2;
        case 0x76:
          FUN_0c29e7fc(unaff_r11,0x4000,*(undefined4 *)(iVar5 + iVar8 * 4));
          unaff_r11[0x4f] = 6;
          unaff_r11[0x8f] = (int)&UNK_0c35b125;
          break;
        case 0x77:
          FUN_0c29e7fc(unaff_r11,0x2d41,*(undefined4 *)(iVar5 + iVar8 * 4));
          unaff_r11[0x4f] = 7;
          unaff_r11[0x8f] = (int)&UNK_0c35b171;
          break;
        case 0x78:
          if (puVar24[1] != 0) goto LAB_0c2a38ac;
          break;
        case 0x79:
          if (puVar24[1] == 0) goto LAB_0c2a38ac;
          break;
        case 0x7a:
          unaff_r11[0x4f] = 5;
          unaff_r11[0x8f] = (int)&UNK_0c35afd1;
          break;
        case 0x7c:
          unaff_r11[0x4f] = 4;
          unaff_r11[0x8f] = (int)&UNK_0c35b0ad;
          break;
        case 0x7d:
          unaff_r11[0x4f] = 3;
          unaff_r11[0x8f] = (int)&UNK_0c35b075;
          break;
        case 0x80:
          if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
               (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
             (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
            iVar19 = unaff_r11[0x4d];
            if (unaff_r11[4] < iVar19) {
              uVar22 = (uint)*(byte *)((int)unaff_r11 + 0x235);
              if (uVar22 != 0) {
                uVar22 = 0x81;
                unaff_r11[3] = 0x81;
              }
              goto LAB_0c2a4a2c;
            }
            if (0 < iVar19) goto LAB_0c2a4052;
          }
LAB_0c2a4cfa:
          uVar22 = 0;
          goto LAB_0c2a4a2c;
        case 0x81:
          if (((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
              (*(char *)((int)unaff_r11 + 0x267) != '\0')) &&
             (((char)unaff_r11[0x9a] != '\0' && (*(char *)((int)unaff_r11 + 0x269) != '\0'))))
          break;
          uVar22 = (uint)(ushort)puVar24[1];
          if ((*(ushort *)(unaff_r11 + 0x26) <= uVar22) ||
             (uVar9 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9)) goto LAB_0c2a3dc4;
          if (uVar22 < uVar9) break;
          uVar9 = *puVar24 & 0xffff;
          do {
            *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) | 1;
            uVar9 = uVar9 + 1;
          } while ((uVar9 & 0xffff) <= uVar22);
          goto LAB_0c2a3550;
        case 0x82:
          if ((((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) != 0x28) ||
               (*(char *)((int)unaff_r11 + 0x267) == '\0')) || ((char)unaff_r11[0x9a] == '\0')) ||
             (*(char *)((int)unaff_r11 + 0x269) == '\0')) {
            uVar22 = (uint)(ushort)puVar24[1];
            if ((*(ushort *)(unaff_r11 + 0x26) <= uVar22) ||
               (uVar9 = *puVar24 & 0xffff, *(ushort *)(unaff_r11 + 0x26) <= uVar9))
            goto LAB_0c2a3dc4;
            if (uVar9 <= uVar22) {
              uVar9 = *puVar24 & 0xffff;
              do {
                *(byte *)(unaff_r11[0x2a] + uVar9) = *(byte *)(unaff_r11[0x2a] + uVar9) & 0xfe;
                uVar9 = uVar9 + 1;
              } while ((uVar9 & 0xffff) <= uVar22);
              goto LAB_0c2a3550;
            }
          }
          break;
        case 0x85:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          uVar22 = uVar9 & 0xff;
          if (uVar22 == 0xff) {
            *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
          }
          else if (uVar22 == 0) {
            *(char *)((int)unaff_r11 + 0x155) = (char)uVar9;
          }
          else {
            if (((int)(uVar9 << 0x17) < 0) && (*(ushort *)(unaff_r11 + 0x40) <= uVar22)) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
              uVar9 = *puVar24;
            }
            if (((int)(uVar9 << 0x16) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
              uVar9 = *puVar24;
            }
            if (((int)(uVar9 << 0x15) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 1;
              uVar9 = *puVar24;
            }
            if (((int)(uVar9 << 0x14) < 0) && (uVar22 < *(ushort *)(unaff_r11 + 0x40))) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
              uVar9 = *puVar24;
            }
            if (((int)(uVar9 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
              uVar9 = *puVar24;
            }
            if (((int)(uVar9 << 0x12) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
              *(undefined1 *)((int)unaff_r11 + 0x155) = 0;
            }
          }
          break;
        case 0x86:
        case 0x87:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          if (((uint)*(ushort *)(unaff_r11 + 0x14) <= (uVar9 & 0xffff)) ||
             ((uint)*(ushort *)(unaff_r11 + 0x1d) <= (puVar24[1] & 0xffff))) goto LAB_0c2a3dc4;
          uVar9 = uVar9 & 0xffff;
          uVar15 = puVar24[1] & 0xffff;
          iVar25 = *(int *)(unaff_r11[0x15] + uVar9 * 8 + 4);
          iVar21 = *(int *)(unaff_r11[0x1e] + uVar15 * 8 + 4);
          iVar5 = *(int *)(unaff_r11[0x15] + uVar9 * 8) - *(int *)(unaff_r11[0x1e] + uVar15 * 8);
          iVar8 = iVar25 - iVar21;
          iVar19 = iVar5;
          if (iVar5 == 0) {
            if (iVar8 == 0) {
              uVar22 = 0;
              iVar19 = 0x4000;
              goto LAB_0c2a3394;
            }
            if (((uVar22 & 1) == 0) || (iVar19 = iVar21 - iVar25, iVar8 = iVar5, iVar19 != 0))
            goto LAB_0c2a3394;
          }
          else {
            if ((uVar22 & 1) != 0) {
              iVar19 = iVar21 - iVar25;
              iVar8 = iVar5;
            }
LAB_0c2a3394:
            *(int *)(unaff_r7 + 0x2c) = iVar19;
            *(int *)(unaff_r7 + 0x30) = iVar8;
            *(uint *)(unaff_r7 + 0x1c) = uVar22;
            FUN_0c27dab4(unaff_r7 + 0x2c);
            iVar8 = *(int *)(unaff_r7 + 0x2c);
            uVar22 = *(uint *)(unaff_r7 + 0x1c);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)((int)unaff_r11 + 0x126) = (short)(iVar8 >> 2);
            iVar8 = *(int *)(unaff_r7 + 0x30);
            if (iVar8 < 0) {
              iVar8 = iVar8 + 3;
            }
            *(short *)(unaff_r11 + 0x4a) = (short)(iVar8 >> 2);
          }
          iVar21 = *(int *)(uVar15 * 8 + unaff_r11[0x1f] + 4);
          iVar25 = *(int *)(uVar9 * 8 + unaff_r11[0x16] + 4);
          iVar5 = *(int *)(unaff_r11[0x16] + uVar9 * 8) - *(int *)(unaff_r11[0x1f] + uVar15 * 8);
          iVar8 = iVar25 - iVar21;
          iVar19 = iVar5;
          if (iVar5 == 0) {
            if (iVar8 == 0) {
              iVar19 = 0x4000;
            }
            else if (((int)(uVar22 << 0x1f) < 0) &&
                    (iVar19 = iVar21 - iVar25, iVar8 = iVar5, iVar19 == 0)) goto LAB_0c2a3418;
          }
          else if ((int)(uVar22 << 0x1f) < 0) {
            iVar19 = iVar21 - iVar25;
            iVar8 = iVar5;
          }
          *(int *)(unaff_r7 + 0x2c) = iVar19;
          *(int *)(unaff_r7 + 0x30) = iVar8;
          FUN_0c27dab4(unaff_r7 + 0x2c);
          iVar8 = *(int *)(unaff_r7 + 0x2c);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 3;
          }
          *(short *)((int)unaff_r11 + 0x12a) = (short)(iVar8 >> 2);
          iVar8 = *(int *)(unaff_r7 + 0x30);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 3;
          }
          *(short *)(unaff_r11 + 0x4b) = (short)(iVar8 >> 2);
LAB_0c2a3418:
          FUN_0c29b24c(unaff_r11);
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x88:
          uVar15 = *(uint *)(iVar5 + iVar8 * 4);
          uVar9 = *(uint *)(*(int *)(*unaff_r11 + 0x60) + 0x40);
          uVar22 = uVar9;
          if ((uVar15 & 1) == 0) {
            uVar22 = 0;
          }
          if (((int)(uVar15 << 0x1e) < 0) && (*(char *)((int)unaff_r11 + 0x11d) != '\0')) {
            uVar22 = uVar22 | 0x100;
          }
          if (((int)(uVar15 << 0x1d) < 0) && (*(char *)((int)unaff_r11 + 0x11e) != '\0')) {
            uVar22 = uVar22 | 0x200;
          }
          if (((int)(uVar15 << 0x1c) < 0) && (*(int *)(*unaff_r11 + 0x2e0) != 0)) {
            uVar22 = uVar22 | 0x400;
          }
          if (((int)(uVar15 << 0x1a) < 0) && ((char)unaff_r11[0x99] != '\0')) {
            uVar22 = uVar22 | 0x1000;
          }
          if ((uVar9 == 0x28) && (*(char *)((int)unaff_r11 + 0x265) != '\0')) {
            if ((int)(uVar15 << 0x19) < 0) {
              uVar22 = uVar22 | 0x2000;
            }
            if (((int)(uVar15 << 0x17) < 0) && (*(char *)((int)unaff_r11 + 0x266) != '\0')) {
              uVar22 = uVar22 | 0x8000;
            }
            if ((int)(uVar15 << 0x15) < 0) {
              uVar22 = uVar22 | 0x20000;
            }
            if ((int)(uVar15 << 0x14) < 0) {
              uVar22 = uVar22 | 0x40000;
            }
            if (((int)(uVar15 << 0x13) < 0) && (*(char *)((int)unaff_r11 + 0x26a) != '\0')) {
              uVar22 = uVar22 | 0x80000;
            }
          }
LAB_0c2a32b4:
          *puVar24 = uVar22;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x89:
          if (unaff_r11[0x59] == 3) {
LAB_0c2a4bfc:
            uVar22 = 0x9c;
            goto LAB_0c2a38dc;
          }
          piVar16 = (int *)unaff_r11[0x69];
          uVar22 = unaff_r11[0x67];
          if (piVar16 == (int *)0x0) goto LAB_0c2a4f0c;
          piVar12 = piVar16 + uVar22 * 6;
          if (piVar12 <= piVar16) goto LAB_0c2a4516;
          goto LAB_0c2a4510;
        case 0x8a:
          uVar9 = *(uint *)(iVar5 + iVar8 * 4);
          uVar22 = puVar24[2];
          *(uint *)(iVar5 + iVar8 * 4) = puVar24[1];
          puVar24[1] = uVar22;
          puVar24[2] = uVar9;
          uVar22 = unaff_r11[3];
          goto LAB_0c2a31dc;
        case 0x8b:
          uVar22 = puVar24[1];
          if (*(int *)(iVar5 + iVar8 * 4) < (int)uVar22) goto LAB_0c2a32b4;
          break;
        case 0x8c:
          uVar22 = puVar24[1];
          if ((int)uVar22 < *(int *)(iVar5 + iVar8 * 4)) goto LAB_0c2a32b4;
          break;
        case 0x8d:
          uVar22 = *(uint *)(iVar5 + iVar8 * 4);
          if (-1 < (int)uVar22) {
            unaff_r11[0x56] = uVar22 & 0xffff;
          }
          break;
        case 0x8e:
          uVar22 = puVar24[1];
          iVar8 = *(int *)(iVar5 + iVar8 * 4);
          uVar9 = uVar22 - 1;
          if ((2 < uVar9) || ((iVar19 = 1 << (uVar9 & 0xff), iVar8 != 0 && (iVar8 != iVar19))))
          goto LAB_0c2a3dc4;
          *(byte *)(unaff_r11 + 0x55) = *(byte *)(unaff_r11 + 0x55) & ~(byte)iVar19 | (byte)iVar8;
          if ((uVar22 == 3) && (*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28)) {
            iVar8 = iVar8 + -4;
            if (iVar8 != 0) {
              iVar8 = 1;
            }
            *(char *)((int)unaff_r11 + 0x267) = (char)iVar8;
          }
          break;
        default:
          goto LAB_0c2a4a54;
        case 0x92:
          goto code_r0x0c2a40ae;
        }
LAB_0c2a30f8:
        unaff_r11[4] = iVar21;
LAB_0c2a30fc:
        unaff_r11[0x5b] = unaff_r11[0x5b] + unaff_r11[0x5e];
LAB_0c2a3054:
        uVar20 = uVar20 + 1;
        if (1000000 < uVar20) {
          return 0x8b;
        }
        iVar8 = unaff_r11[0x5b];
        iVar5 = unaff_r11[0x5c];
        goto LAB_0c2a3062;
      }
      uVar22 = (uint)*(ushort *)(unaff_r11 + 0x26);
LAB_0c2a36b2:
      unaff_r8 = (uint)*(ushort *)(unaff_r11[0x2b] + iVar19 * 2) -
                 (uint)*(ushort *)(unaff_r11 + 0x2c);
      if (uVar22 <= unaff_r8) {
        unaff_r8 = uVar22 - 1;
      }
      unaff_r5 = unaff_r9;
    } while (unaff_r8 < unaff_r9);
    iVar19 = unaff_r11[0x2a];
    pbVar17 = (byte *)((unaff_r9 - 1) + iVar19);
    unaff_r4 = unaff_r9;
    while (pbVar17 = pbVar17 + 1, (unaff_r6 & *pbVar17) == 0) {
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r4;
      if (unaff_r8 < unaff_r4) goto LAB_0c2a4928;
    }
    unaff_r5 = unaff_r4;
    if (unaff_r8 < unaff_r4) goto LAB_0c2a4928;
    param_2 = unaff_r4 + 1;
    unaff_r5 = param_2;
    if (unaff_r8 < param_2) goto LAB_0c2a4e54;
    *(uint *)(unaff_r7 + 0x14) = unaff_r4;
    uVar22 = *(uint *)(unaff_r7 + 0x18);
    *(uint *)(unaff_r7 + 0x10) = param_2;
    while( true ) {
      uVar20 = unaff_r4;
      if (((((unaff_r6 & *(byte *)(iVar19 + unaff_r5)) != 0) &&
           (uVar20 = unaff_r5, unaff_r4 + 1 <= unaff_r5 - 1)) && (unaff_r4 < uVar22)) &&
         (unaff_r5 < uVar22)) {
        FUN_0c29dc58(unaff_r7 + 0x2c);
      }
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r8 < unaff_r5) break;
      iVar19 = unaff_r11[0x2a];
      unaff_r4 = uVar20;
    }
    param_2 = *(uint *)(unaff_r7 + 0x10);
    unaff_r4 = *(uint *)(unaff_r7 + 0x14);
    if (uVar20 != unaff_r4) {
      uVar22 = uVar20 + 1 & 0xffff;
      if (uVar22 <= unaff_r8) goto code_r0x0c2a49e0;
      goto LAB_0c2a49fa;
    }
LAB_0c2a4e54:
    param_3 = *(int *)(*(int *)(unaff_r7 + 0xc) + unaff_r4 * 8);
    param_4 = *(int *)(*(int *)(unaff_r7 + 4) + unaff_r4 * 8);
  } while( true );
code_r0x0c2a40ae:
  if (*(int *)(*unaff_r11 + 0x2e0) != 0) {
    uVar22 = 0x11;
    goto LAB_0c2a32b4;
  }
LAB_0c2a31d2:
  FUN_0c29deac(unaff_r11);
  uVar22 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a4a54:
  if (0xdf < uVar22) {
    FUN_0c29b3d4(unaff_r11,puVar24);
    uVar22 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (0xbf < uVar22) {
    FUN_0c29e888(unaff_r11,*puVar24);
    uVar22 = unaff_r11[3];
    goto LAB_0c2a31dc;
  }
  if (uVar22 < 0xb8) {
    if (uVar22 < 0xb0) goto LAB_0c2a31d2;
    uVar22 = uVar22 - 0xaf & 0xffff;
    if (uVar22 < (uint)((iVar19 + 1) - unaff_r11[4])) {
      *puVar24 = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 1);
      if (((((uVar22 != 1) &&
            (puVar24[1] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 2), uVar22 != 2)) &&
           (puVar24[2] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 3), uVar22 != 3)) &&
          ((puVar24[3] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 4), uVar22 != 4 &&
           (puVar24[4] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 5), uVar22 != 5)))) &&
         ((puVar24[5] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 6), uVar22 != 6 &&
          (puVar24[6] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 7), uVar22 == 8)))) {
        puVar24[7] = (uint)*(byte *)(unaff_r11[0x5a] + unaff_r11[0x5b] + 8);
      }
      goto LAB_0c2a3550;
    }
  }
  else {
    uVar9 = uVar22 - 0xb7 & 0xffff;
    if (uVar9 < (uint)((iVar19 + 1) - unaff_r11[4])) {
      iVar8 = unaff_r11[0x5a] + unaff_r11[0x5b];
      unaff_r11[0x5b] = unaff_r11[0x5b] + 3;
      *puVar24 = (int)(short)((ushort)*(byte *)(iVar8 + 2) + (ushort)*(byte *)(iVar8 + 1) * 0x100);
      if (uVar9 != 1) {
        puVar7 = puVar24 + (uVar22 - 0xb9 & 0xffff);
        do {
          iVar8 = unaff_r11[0x5b];
          unaff_r11[0x5b] = iVar8 + 2;
          bVar27 = puVar24 != puVar7;
          puVar24 = puVar24 + 1;
          *puVar24 = (int)(short)((ushort)*(byte *)(unaff_r11[0x5a] + iVar8 + 1) +
                                 (ushort)*(byte *)(unaff_r11[0x5a] + iVar8) * 0x100);
        } while (bVar27);
      }
      uVar22 = unaff_r11[3];
      *(undefined1 *)(unaff_r11 + 0x5f) = 0;
      goto LAB_0c2a397e;
    }
  }
LAB_0c2a50de:
  uVar22 = 0x82;
  goto LAB_0c2a38dc;
LAB_0c2a4052:
  iVar8 = iVar8 + -1;
  unaff_r11[7] = iVar8;
  uVar22 = *(uint *)(iVar5 + iVar8 * 4);
  if ((uVar22 & 0xffff) < (uint)*(ushort *)(unaff_r11 + 0x26)) {
    uVar22 = uVar22 & 0xffff;
    *(byte *)(unaff_r11[0x2a] + uVar22) = *(byte *)(unaff_r11[0x2a] + uVar22) ^ 1;
    iVar19 = unaff_r11[0x4d];
    iVar8 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar19 = iVar19 + -1;
  unaff_r11[0x4d] = iVar19;
  if (iVar19 < 1) goto LAB_0c2a4b68;
  iVar5 = unaff_r11[6];
  goto LAB_0c2a4052;
  while( true ) {
    iVar21 = iVar8 + -2;
    unaff_r11[7] = iVar21;
    uVar11 = *(uint *)(unaff_r11[6] + (iVar8 + -1) * 4);
    uVar15 = *(uint *)(unaff_r11[6] + iVar21 * 4);
    if (uVar11 < (uint)unaff_r11[0x60]) {
      uVar26 = (uVar15 << 0x18) >> 0x1c;
      if ((char)unaff_r11[0x5d] == 't') {
        uVar26 = uVar26 + 0x10;
      }
      else if ((char)unaff_r11[0x5d] == 'u') {
        uVar26 = uVar26 + 0x20;
      }
      if (iVar19 == *(ushort *)(unaff_r11 + 0x54) + uVar26) {
        uVar15 = uVar15 & 0xf;
        iVar8 = uVar15 - 8;
        if (-1 < iVar8) {
          iVar8 = uVar15 - 7;
        }
        (*(code *)unaff_r11[0x98])
                  (unaff_r11,uVar11,iVar8 << (6 - *(ushort *)((int)unaff_r11 + 0x152) & 0xff));
        iVar21 = unaff_r11[7];
      }
    }
    else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
    uVar9 = uVar9 + 1;
    iVar8 = iVar21;
    if (uVar22 < uVar9) break;
LAB_0c2a32f2:
    if (iVar8 < 2) {
      if (*(char *)((int)unaff_r11 + 0x235) == '\0') {
        uVar22 = unaff_r11[3];
      }
      else {
        uVar22 = 0x81;
        unaff_r11[3] = 0x81;
      }
      iVar21 = 0;
      unaff_r11[7] = 0;
      goto LAB_0c2a332c;
    }
  }
LAB_0c2a3328:
  uVar22 = unaff_r11[3];
LAB_0c2a332c:
  unaff_r11[8] = iVar21;
  goto LAB_0c2a31dc;
LAB_0c2a41e6:
  iVar8 = iVar8 + -1;
  unaff_r11[7] = iVar8;
  uVar22 = *(uint *)(iVar5 + iVar8 * 4);
  uVar9 = uVar22 & 0xffff;
  if (uVar9 < *(ushort *)(unaff_r11 + 0x14)) {
    uVar22 = uVar22 & 0xffff;
    iVar8 = (*(code *)unaff_r11[0x90])
                      (unaff_r11,
                       *(int *)(unaff_r11[0x16] + uVar22 * 8) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8),
                       *(int *)(unaff_r11[0x16] + uVar22 * 8 + 4) -
                       *(int *)(unaff_r11[0xd] + (uint)*(ushort *)(unaff_r11 + 0x48) * 8 + 4));
    (*(code *)unaff_r11[0x93])(unaff_r11,unaff_r11 + 0x12,uVar9,-iVar8);
    iVar19 = unaff_r11[0x4d];
    iVar8 = unaff_r11[7];
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar19 = iVar19 + -1;
  unaff_r11[0x4d] = iVar19;
  if (iVar19 < 1) goto LAB_0c2a4b68;
  iVar5 = unaff_r11[6];
  goto LAB_0c2a41e6;
LAB_0c2a3f92:
  iVar8 = iVar8 + -1;
  unaff_r11[7] = iVar8;
  uVar9 = *(uint *)(iVar5 + iVar8 * 4);
  uVar20 = uVar9 & 0xffff;
  if (uVar20 < *(ushort *)(unaff_r11 + 0x1d)) {
    if ((*(int *)(*(int *)(*unaff_r11 + 0x60) + 0x40) == 0x28) &&
       (*(char *)((int)unaff_r11 + 0x267) != '\0')) {
      if ((bVar27) ||
         ((((char)unaff_r11[0x9a] == '\0' || (*(char *)((int)unaff_r11 + 0x269) == '\0')) &&
          ((((char)unaff_r11[0x8d] != '\0' && ((short)unaff_r11[0x4c] != 0)) ||
           ((int)((uint)*(byte *)(unaff_r11[0x21] + (uVar9 & 0xffff)) << 0x1b) < 0)))))) {
        unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar20,0,uVar22);
        iVar19 = unaff_r11[0x4d];
        iVar8 = unaff_r11[7];
      }
    }
    else {
      unaff_r11 = (int *)FUN_0c29d120(unaff_r11,uVar20,uVar6,uVar22);
      iVar19 = unaff_r11[0x4d];
      iVar8 = unaff_r11[7];
    }
  }
  else if (*(char *)((int)unaff_r11 + 0x235) != '\0') goto LAB_0c2a3dce;
  iVar19 = iVar19 + -1;
  unaff_r11[0x4d] = iVar19;
  if (iVar19 < 1) goto LAB_0c2a4c02;
  iVar5 = unaff_r11[6];
  goto LAB_0c2a3f92;
LAB_0c2a4c02:
  uVar20 = *(uint *)(unaff_r7 + 0x18);
  uVar22 = unaff_r11[3];
  goto LAB_0c2a4a2c;
LAB_0c2a4b68:
  uVar22 = unaff_r11[3];
LAB_0c2a4a2c:
  unaff_r11[8] = iVar8;
  unaff_r11[0x4d] = 1;
  goto LAB_0c2a31dc;
LAB_0c2a4bee:
  piVar16[2] = unaff_r11[0x5b];
  uVar22 = unaff_r11[3];
  goto LAB_0c2a31dc;
LAB_0c2a3a12:
  uVar22 = 0x89;
  goto LAB_0c2a38dc;
code_r0x0c2a3a16:
  uVar22 = *(uint *)(iVar5 + iVar8 * 4);
  if ((unaff_r11[0x6a] + 1U <= uVar22) || (piVar16 = (int *)unaff_r11[0x66], piVar16 == (int *)0x0))
  goto LAB_0c2a3dce;
  if ((unaff_r11[0x6a] + 1U != unaff_r11[100]) ||
     (piVar12 = piVar16 + uVar22 * 6, uVar22 != piVar12[3])) {
    for (piVar12 = piVar16; (piVar12 < piVar16 + unaff_r11[100] * 6 && (uVar22 != piVar12[3]));
        piVar12 = piVar12 + 6) {
    }
    if (piVar16 + unaff_r11[100] * 6 == piVar12) goto LAB_0c2a3dce;
  }
  if ((char)piVar12[4] == '\0') goto LAB_0c2a3dce;
  iVar8 = unaff_r11[0x6c];
  if (unaff_r11[0x6d] <= iVar8) goto LAB_0c2a50de;
  iVar19 = unaff_r11[0x6e];
  *(int *)(iVar19 + iVar8 * 0x10) = unaff_r11[0x59];
  iVar19 = iVar19 + iVar8 * 0x10;
  iVar8 = unaff_r11[0x5b];
  *(int **)(iVar19 + 0xc) = piVar12;
  *(int *)(iVar19 + 4) = iVar8 + 1;
  *(undefined4 *)(iVar19 + 8) = 1;
  unaff_r11[0x6c] = unaff_r11[0x6c] + 1;
  iVar19 = *piVar12;
  iVar8 = piVar12[1];
  if (2 < iVar19 - 1U) {
    unaff_r11[3] = 0x84;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x84;
  }
  if (unaff_r11[iVar19 * 2 + 0x6e] == 0) {
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    unaff_r11[3] = 0x8a;
    return 0x8a;
  }
  iVar21 = unaff_r11[iVar19 * 2 + 0x6f];
  if (iVar21 < iVar8) {
    unaff_r11[3] = 0x83;
    *(undefined1 *)(unaff_r11 + 0x5f) = 0;
    return 0x83;
  }
  unaff_r11[0x5a] = unaff_r11[iVar19 * 2 + 0x6e];
  unaff_r11[0x5b] = iVar8;
  unaff_r11[0x5c] = iVar21;
  unaff_r11[0x59] = iVar19;
  uVar22 = unaff_r11[3];
  *(undefined1 *)(unaff_r11 + 0x5f) = 0;
LAB_0c2a397e:
  if (uVar22 == 0) {
LAB_0c2a3984:
    unaff_r11[4] = unaff_r11[8];
    goto LAB_0c2a3054;
  }
  goto LAB_0c2a31e2;
LAB_0c2a3dce:
  uVar22 = 0x86;
  goto LAB_0c2a38dc;
code_r0x0c2a49e0:
  if ((uVar20 < *(uint *)(unaff_r7 + 0x18)) && (unaff_r4 < *(uint *)(unaff_r7 + 0x18))) {
    *(uint *)(unaff_r7 + 0x14) = uVar20;
    FUN_0c29dc58(unaff_r7 + 0x2c,uVar22,unaff_r8);
    uVar20 = *(uint *)(unaff_r7 + 0x14);
LAB_0c2a49fa:
    if (((unaff_r4 != 0) && (unaff_r9 <= unaff_r4 - 1)) &&
       ((uVar20 < *(uint *)(unaff_r7 + 0x18) && (unaff_r4 < *(uint *)(unaff_r7 + 0x18))))) {
      FUN_0c29dc58(unaff_r7 + 0x2c,unaff_r9);
    }
  }
  goto LAB_0c2a4a18;
  while (piVar16 = piVar16 + 6, piVar16 < piVar12) {
LAB_0c2a4510:
    if (piVar16[3] == *puVar24) break;
  }
LAB_0c2a4516:
  if (piVar16 == piVar12) {
LAB_0c2a4f0c:
    if (uVar22 < (uint)unaff_r11[0x68]) {
      unaff_r11[0x67] = uVar22 + 1;
      goto LAB_0c2a451c;
    }
  }
  else {
LAB_0c2a451c:
    if (*puVar24 < 0x100) {
      piVar16[3] = *puVar24;
      piVar16[1] = unaff_r11[0x5b] + 1;
      iVar8 = unaff_r11[0x59];
      *(undefined1 *)(piVar16 + 4) = 1;
      *piVar16 = iVar8;
      if ((uint)unaff_r11[0x6b] < *puVar24) {
        unaff_r11[0x6b] = *puVar24 & 0xff;
      }
      while (iVar8 = FUN_0c29b358(unaff_r11), iVar8 == 0) {
        cVar2 = (char)unaff_r11[0x5d];
        if (cVar2 == '-') goto LAB_0c2a4bee;
        if ((cVar2 == -0x77) || (cVar2 == ',')) goto LAB_0c2a3a12;
      }
LAB_0c2a3550:
      uVar22 = unaff_r11[3];
      goto LAB_0c2a31dc;
    }
  }
  uVar22 = 0x8d;
LAB_0c2a38dc:
  unaff_r11[3] = uVar22;
  return uVar22;
}


