// FUN_0c1ed920 @ 0xc1ed920  (thumb)

/* WARNING: Instruction at (ram,0x0c2ae93e) overlaps instruction at (ram,0x0c2ae93c)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1ed920(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *extraout_r1;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  uint *puVar19;
  undefined *puVar20;
  int iVar21;
  code *pcVar22;
  undefined4 *puVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int in_r3;
  int iVar27;
  byte *pbVar28;
  byte *pbVar29;
  code *pcVar30;
  undefined4 *puVar31;
  int unaff_r4;
  uint *puVar32;
  uint *puVar33;
  int iVar34;
  undefined4 *puVar35;
  int iVar36;
  int unaff_r5;
  byte *pbVar37;
  uint *puVar38;
  undefined4 *puVar39;
  uint uVar40;
  uint *puVar41;
  uint *puVar42;
  undefined4 *puVar43;
  byte *pbVar44;
  undefined1 *puVar45;
  int *unaff_r7;
  byte *pbVar46;
  int *piVar47;
  uint **ppuVar48;
  int unaff_r9;
  ushort *puVar49;
  ushort *puVar50;
  undefined2 uVar51;
  uint unaff_r10;
  uint uVar52;
  undefined4 *puVar53;
  byte *pbVar54;
  uint *unaff_r11;
  uint **ppuVar55;
  uint in_r12;
  undefined4 *puVar56;
  undefined *puVar57;
  undefined *puVar58;
  bool bVar59;
  undefined8 uVar60;
  uint *puStack_ac;
  undefined4 uStack_a8;
  uint **ppuStack_a4;
  uint **ppuStack_9c;
  int iStack_98;
  uint *puStack_8c;
  uint *puStack_88;
  uint uStack_84;
  int iStack_80;
  uint *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  byte *pbStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  int iStack_54;
  byte *pbStack_50;
  uint uStack_48;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  
code_r0x0c1ed920:
  uVar51 = (undefined2)unaff_r10;
  unaff_r7[0xc] = in_r3;
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
  if (*(int *)(unaff_r5 + 0xc) == 0x7e) goto LAB_0c1edb0e;
  if (unaff_r4 == 2) goto LAB_0c1edb6e;
FUN_0c1ed93c:
  do {
    FUN_0c21a21c(unaff_r7 + 0xd,0x39);
    iVar27 = *(int *)(unaff_r5 + 0xc);
    if (0xd3 < iVar27) {
      piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
      *piVar15 = *piVar15 + 1;
    }
    unaff_r7[0xc] = iVar27;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
    do {
      iVar27 = *(int *)(unaff_r5 + 0xc);
LAB_0c1ed96c:
      if ((0xd3 < iVar27) &&
         (piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4),
         iVar27 = *piVar15 + -1, *piVar15 = iVar27, iVar27 < 1)) {
        FUN_0c1b3ab0();
      }
      unaff_r9 = unaff_r9 + 1;
      if ((int)unaff_r11[0x3d] <= unaff_r9) {
        uVar40 = unaff_r7[2];
        unaff_r5 = unaff_r7[3];
        iVar27 = *unaff_r7;
        uVar52 = unaff_r7[1];
LAB_0c1ed986:
        if (unaff_r11[0x65] != 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,0x29);
          FUN_0c21a21c(unaff_r7 + 0xd,0xb4);
          unaff_r7[0xc] = uVar52;
          FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
          *(int *)(unaff_r11[0x49] + iVar27 + 8) = unaff_r7[0xe];
        }
LAB_0c1ed9bc:
        (**(code **)(*(int *)(unaff_r7[7] + 0x10) + 4))
                  (*(int *)(unaff_r7[7] + 0x10) + 0x10,unaff_r11[0x3f]);
        unaff_r11[0x3d] = 0;
        unaff_r11[0x3e] = 0;
        unaff_r11[0x3f] = 0;
LAB_0c1ed0b4:
        uVar52 = *(uint *)(unaff_r11[0x33] + uVar40 * 8 + 4);
        while ((-1 < (int)uVar52 &&
               (iVar27 = unaff_r11[0x1d] + uVar52 * 0x10, *(uint *)(iVar27 + 4) == uVar40))) {
          if (unaff_r11[0x27] != uVar52) {
            bVar24 = *(byte *)(iVar27 + 0xc) & 0x78;
            if ((bVar24 == 8) || (bVar24 == 0x10)) {
              FUN_0c21a21c(unaff_r7 + 0xd,3);
              unaff_r7[0xc] = (*(int *)(iVar27 + 0xc) << 1) >> 8;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              uVar14 = 0x59;
            }
            else {
              uVar14 = 0x61;
            }
            FUN_0c21a21c(unaff_r7 + 0xd,uVar14);
            *(short *)(unaff_r7 + 0xc) = (short)uVar52;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
          }
          uVar52 = *(uint *)(iVar27 + 8);
        }
LAB_0c1ecf38:
        unaff_r9 = unaff_r5;
LAB_0c1ecf3a:
        if (unaff_r7[9] <= unaff_r9) goto LAB_0c1ed016;
        uVar40 = (uint)*(byte *)(unaff_r7[8] + unaff_r9);
        pbVar46 = (byte *)(unaff_r7[8] + unaff_r9);
        uVar25 = (uint)*(byte *)(uVar40 * 4 + 0x2cce9038);
        unaff_r5 = uVar25 + unaff_r9;
        if (0xc0 < uVar40) goto LAB_0c1ecf2c;
        uVar52 = uVar25;
        if (0x4c < uVar40) {
          switch(uVar40) {
          case 0x4d:
            goto code_r0x0c1ed08e;
          default:
            goto LAB_0c1ecf2c;
          case 0x69:
          case 0x6a:
          case 0x6c:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
            FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
            goto LAB_0c1ecf38;
          case 0x6b:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
          case 0x6e:
LAB_0c1ecfee:
            unaff_r7[0xb] = -1;
            FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
            if (unaff_r5 < unaff_r7[9]) {
              unaff_r5 = FUN_0c1b57a4();
            }
            else {
              unaff_r7[0xb] = unaff_r7[6] + 1;
            }
            if (unaff_r7[9] < unaff_r5) {
LAB_0c1ed016:
              FUN_0c21a344(unaff_r11 + 0x40);
              uVar52 = unaff_r7[0xe];
              uVar40 = unaff_r7[0xf];
              uVar25 = unaff_r7[0x10];
              unaff_r11[0x40] = unaff_r7[0xd];
              unaff_r11[0x41] = uVar52;
              unaff_r11[0x42] = uVar40;
              unaff_r11[0x43] = uVar25;
              uVar52 = unaff_r7[0x12];
              unaff_r11[0x44] = unaff_r7[0x11];
              unaff_r11[0x45] = uVar52;
              if ((undefined4 *)unaff_r11[0x43] == (undefined4 *)0x0) {
                return (undefined4 *)0x0;
              }
LAB_0c1eddb4:
              FUN_0c1cfe3c(unaff_r7[7]);
              return (undefined4 *)0xffffffff;
            }
            iVar27 = unaff_r7[0xb];
            if (-1 < iVar27) {
              if (iVar27 == unaff_r7[6]) {
                unaff_r7[6] = iVar27;
              }
              else {
                unaff_r11[0x57] = unaff_r11[0x57] + 1;
                FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                unaff_r7[0xc] = iVar27;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                unaff_r7[6] = iVar27;
              }
            }
            goto LAB_0c1ecf38;
          case 0x6d:
            unaff_r11[0x54] = unaff_r11[0x54] + 1;
            iVar27 = *(int *)(pbVar46 + 1);
            if ((iVar27 < 0) || ((int)unaff_r11[0x4b] <= iVar27)) goto LAB_0c1edba0;
            uVar52 = unaff_r11[0x49];
            iVar26 = FUN_0c1b3c68(unaff_r7 + 0x13,*(undefined4 *)(uVar52 + iVar27 * 0x14 + 4),0x6e,
                                  0xffffffff);
            if (iVar26 != 0) {
              *(int *)(uVar52 + iVar27 * 0x14) = *(int *)(uVar52 + iVar27 * 0x14) + -1;
              goto LAB_0c1ecf38;
            }
            goto LAB_0c1ecf2c;
          case 0xb1:
          case 0xbf:
            goto LAB_0c1ecf38;
          case 0xb2:
            uVar40 = (uint)*(ushort *)(pbVar46 + 1);
            if (unaff_r11[0x3c] != uVar40) goto LAB_0c1ed0b4;
            uVar52 = unaff_r11[0x22];
            if (0 < (int)uVar52) {
              iVar27 = 0;
              do {
                while (iVar26 = unaff_r11[0x20] + iVar27 * 0x10, *(int *)(iVar26 + 0xc) << 1 < 0) {
                  iVar27 = iVar27 + 1;
                  if ((int)uVar52 <= iVar27) goto LAB_0c1ed7a2;
                }
                FUN_0c21a21c(unaff_r7 + 0xd,3);
                unaff_r7[0xc] = (*(int *)(iVar26 + 0xc) << 1) >> 8;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                FUN_0c21a21c(unaff_r7 + 0xd,0x5c);
                *(short *)(unaff_r7 + 0xc) = (short)iVar27;
                FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                uVar52 = unaff_r11[0x22];
                iVar27 = iVar27 + 1;
              } while (iVar27 < (int)uVar52);
            }
LAB_0c1ed7a2:
            uVar52 = unaff_r11[0x1f];
            if (0 < (int)uVar52) {
              iVar27 = 0;
              do {
                iVar26 = unaff_r11[0x1d] + iVar27 * 0x10;
                if ((*(int *)(iVar26 + 4) == 0) && (-1 < *(int *)(iVar26 + 0xc) << 1)) {
                  FUN_0c21a21c(unaff_r7 + 0xd,3);
                  unaff_r7[0xc] = (*(int *)(iVar26 + 0xc) << 1) >> 8;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  FUN_0c21a21c(unaff_r7 + 0xd,0x59);
                  *(short *)(unaff_r7 + 0xc) = (short)iVar27;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
                  uVar52 = unaff_r11[0x1f];
                }
                iVar27 = iVar27 + 1;
              } while (iVar27 < (int)uVar52);
            }
            if (unaff_r11[0x65] == 0) {
              if (0 < (int)unaff_r11[0x3d]) {
                iVar27 = -0x14;
                uVar52 = 0xffffffff;
LAB_0c1ed8ae:
                unaff_r9 = 0;
                unaff_r7[2] = uVar40;
                unaff_r7[3] = unaff_r5;
                *unaff_r7 = iVar27;
                unaff_r7[1] = uVar52;
                goto LAB_0c1ed8ba;
              }
              goto LAB_0c1ed9bc;
            }
            uVar52 = unaff_r11[0x4b];
            uVar12 = uVar52 + 1;
            if ((int)unaff_r11[0x4a] < (int)uVar12) {
              iVar27 = FUN_0c1d05bc(*unaff_r11,unaff_r11 + 0x49,0x14,unaff_r11 + 0x4a);
              if (iVar27 == 0) {
                uVar52 = unaff_r11[0x4b];
                uVar12 = uVar52 + 1;
                goto LAB_0c1ed824;
              }
LAB_0c1edc14:
              FUN_0c21a21c(unaff_r7 + 0xd,8);
              FUN_0c21a21c(unaff_r7 + 0xd,0x69);
              unaff_r7[0xc] = -1;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              uVar52 = uVar25;
LAB_0c1edc3c:
              FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1edc48:
              FUN_0c21a21c(unaff_r7 + 0xd,0x58);
            }
            else {
LAB_0c1ed824:
              in_r12 = 0;
              unaff_r11[0x4b] = uVar12;
              uVar25 = unaff_r11[0x49];
              *(undefined4 *)(uVar25 + uVar52 * 0x14) = 0;
              iVar27 = uVar25 + uVar52 * 0x14;
              *(undefined4 *)(iVar27 + 4) = 0xffffffff;
              *(undefined4 *)(iVar27 + 8) = 0xffffffff;
              *(undefined4 *)(iVar27 + 0xc) = 0xffffffff;
              *(undefined4 *)(iVar27 + 0x10) = 0;
              FUN_0c21a21c(unaff_r7 + 0xd,8);
              FUN_0c21a21c(unaff_r7 + 0xd,0x69);
              unaff_r7[0xc] = uVar52;
              FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
              iVar27 = uVar52 * 0x14;
              if (((int)uVar52 < 0) || ((int)unaff_r11[0x4b] <= (int)uVar52)) goto LAB_0c1edc3c;
              iVar26 = *(int *)(unaff_r11[0x49] + uVar52 * 0x14) + 1;
              *(int *)(unaff_r11[0x49] + uVar52 * 0x14) = iVar26;
              if (-1 < iVar26) {
                unaff_r11[0x54] = unaff_r11[0x54] + 1;
                if (0 < (int)unaff_r11[0x3d]) goto LAB_0c1ed8ae;
                goto LAB_0c1ed986;
              }
LAB_0c1edd0e:
              FUN_0c124180(0x2cb3a3ec,0x556c,0);
LAB_0c1edd1a:
              FUN_0c21a21c(unaff_r7 + 0xd,0x11);
LAB_0c1ed5a6:
              if (unaff_r7[0xb] == 0) goto LAB_0c1edc48;
              FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
            }
            *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
            FUN_0c21a21c(unaff_r7 + 0xd,0x24);
            uVar51 = 0;
LAB_0c1ed5e2:
            *(undefined2 *)(unaff_r7 + 0xc) = uVar51;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
LAB_0c1ed5f0:
            if (0xd3 < (int)uVar52) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),uVar52);
            }
            goto LAB_0c1ecf38;
          case 0xb3:
            uVar4 = *(ushort *)(pbVar46 + 1);
            iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
            if (iVar27 < 0) goto LAB_0c1ecf38;
            uVar52 = unaff_r11[0x1d];
            goto LAB_0c1ed1de;
          case 0xb4:
            iVar27 = *(int *)(pbVar46 + 1);
            if ((-1 < iVar27) && (iVar27 < (int)unaff_r11[0x4b])) {
              *(uint *)(unaff_r11[0x49] + iVar27 * 0x14 + 8) = unaff_r7[0xe] + uVar25;
              FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
              goto LAB_0c1ecf38;
            }
            FUN_0c124180(0x2cb3a3ec,0x7a86,0);
LAB_0c1edba0:
            FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
            goto LAB_0c1edbac;
          case 0xb5:
          case 0xb6:
          case 0xb7:
          case 0xb8:
          case 0xba:
          case 0xbb:
            in_r12 = 0;
            iVar27 = *(int *)(pbVar46 + 1);
            unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
            if (0xd3 < iVar27) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar27);
            }
            goto LAB_0c1ecf3a;
          case 0xb9:
            goto code_r0x0c1ed136;
          case 0xbc:
          case 0xbd:
          case 0xbe:
            goto code_r0x0c1ecf94;
          case 0xc0:
            uVar52 = unaff_r11[0x57];
            unaff_r7[6] = *(int *)(pbVar46 + 1);
            unaff_r11[0x57] = uVar52 + 1;
            FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
            goto LAB_0c1ecf38;
          }
        }
        if (uVar40 < 0x33) {
          if (uVar40 < 0x23) {
            if (uVar40 != 0x11) {
              if ((uVar40 != 0x16) ||
                 (iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,0x3d49,0xe), iVar27 == 0))
              goto LAB_0c1ecf2c;
              FUN_0c21a21c(unaff_r7 + 0xd,(char)unaff_r7[0x17]);
              unaff_r9 = unaff_r7[0x15];
              iVar27 = unaff_r7[0x16];
              if (iVar27 != -1) {
                if (iVar27 == unaff_r7[6]) {
                  unaff_r7[6] = iVar27;
                }
                else {
                  unaff_r11[0x57] = unaff_r11[0x57] + 1;
                  FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
                  unaff_r7[0xc] = iVar27;
                  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
                  unaff_r7[6] = iVar27;
                }
              }
              goto LAB_0c1ecf3a;
            }
            iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,unaff_r5,0x6a69,0xe);
            if (iVar27 != 0) {
              iVar27 = unaff_r7[0x19];
              unaff_r7[5] = iVar27;
              if ((-1 < iVar27) && (iVar27 < (int)unaff_r11[0x4b])) {
                iVar26 = unaff_r7[0x17];
                unaff_r9 = unaff_r7[0x15];
                unaff_r7[2] = unaff_r7[0x16];
                unaff_r7[3] = unaff_r5;
                unaff_r7[4] = iVar26;
                do {
                  iVar9 = 0x14;
                  do {
                    for (iVar36 = *(int *)(unaff_r11[0x49] + iVar27 * 0x14 + 4);
                        (cVar2 = *(char *)(unaff_r11[0x40] + iVar36), cVar2 == -0x4c ||
                        (cVar2 == -0x40)); iVar36 = iVar36 + 5) {
                    }
                    if (cVar2 != 'k') break;
                    iVar9 = iVar9 + -1;
                    iVar27 = *(int *)(unaff_r11[0x40] + iVar36 + 1);
                  } while (iVar9 != 0);
                  iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar36,0x11,iVar26);
                  if (iVar27 == 0) goto LAB_0c1ed4ba;
                  iVar27 = unaff_r7[0x19];
                } while( true );
              }
              FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
              goto LAB_0c1edc14;
            }
            goto LAB_0c1ecf2c;
          }
          if ((1 << (uVar40 - 0x23 & 0xff) & 0x3065U) != 0) goto LAB_0c1ecfee;
          if (uVar40 == 0x32) {
            uVar4 = *(ushort *)(pbVar46 + 1);
            iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4);
            while (-1 < iVar27) {
              iVar26 = unaff_r11[0x1d] + iVar27 * 0x10;
              iVar27 = *(int *)(iVar26 + 8);
              *(byte *)(iVar26 + 0xc) = *(byte *)(iVar26 + 0xc) | 4;
            }
            FUN_0c21a21c(unaff_r7 + 0xd,0x32);
            *(short *)(unaff_r7 + 0xc) =
                 (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4) + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            goto LAB_0c1ecf38;
          }
          if (uVar40 == 0x31) {
            uVar4 = *(ushort *)(pbVar46 + 3);
            uVar51 = *(undefined2 *)(pbVar46 + 1);
            for (iVar27 = *(int *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4); -1 < iVar27;
                iVar27 = *(int *)(iVar27 + 8)) {
              iVar27 = unaff_r11[0x1d] + iVar27 * 0x10;
              *(byte *)(iVar27 + 0xc) = *(byte *)(iVar27 + 0xc) | 4;
            }
            FUN_0c21a21c(unaff_r7 + 0xd,0x31);
            *(undefined2 *)(unaff_r7 + 0xc) = uVar51;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            *(short *)(unaff_r7 + 0xc) =
                 (short)*(undefined4 *)(unaff_r11[0x33] + (uint)uVar4 * 8 + 4) + 1;
            FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
            goto LAB_0c1ecf38;
          }
        }
        goto LAB_0c1ecf2c;
      }
LAB_0c1ed8ba:
      uVar40 = unaff_r11[0x3f];
      uVar52 = unaff_r11[0x50];
      unaff_r5 = uVar40 + unaff_r9 * 0x10;
      bVar24 = *(byte *)(unaff_r5 + 4);
      in_r12 = (uint)bVar24;
      iVar26 = unaff_r9 * 0x10;
      unaff_r7[4] = in_r12 & 1;
      if (0 < (int)uVar52) {
        unaff_r10 = 0;
        iVar27 = *(int *)(unaff_r5 + 0xc);
LAB_0c1ed8fa:
        iVar9 = *(int *)(unaff_r11[0x52] + 4 + unaff_r10 * 8);
        if (iVar9 == iVar27) {
          if (*(int *)(uVar40 + iVar26) < 0) goto LAB_0c1ed96c;
          unaff_r4 = 2;
          unaff_r7[5] = (int)(unaff_r7 + 0xc);
          uVar52 = unaff_r10;
          goto LAB_0c1ed912;
        }
        if (1 < iVar9 - 0x54U) goto code_r0x0c1ed8f0;
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r10;
        unaff_r7[5] = (int)(unaff_r7 + 0xc);
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        if (*(int *)(uVar40 + iVar26) < 0) goto LAB_0c1edbac;
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(uVar40 + iVar26);
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
        if (*(int *)(unaff_r5 + 0xc) != 0x7e) goto LAB_0c1edb32;
        unaff_r4 = 1;
LAB_0c1edb0e:
        uVar51 = (undefined2)unaff_r10;
        FUN_0c21a21c(unaff_r7 + 0xd,0x4d);
        unaff_r7[0xc] = 0x16;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
        if (unaff_r4 != 2) {
          if (unaff_r4 == 1) goto LAB_0c1edb32;
          goto FUN_0c1ed93c;
        }
LAB_0c1edb6e:
        FUN_0c21a21c(unaff_r7 + 0xd,0x5f);
        *(undefined2 *)(unaff_r7 + 0xc) = uVar51;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],2);
        iVar27 = *(int *)(unaff_r5 + 0xc);
        goto LAB_0c1ed96c;
      }
      uVar52 = 0;
LAB_0c1eda2a:
      uVar25 = unaff_r11[9];
      if (uVar25 != 0) {
        uVar25 = 1;
      }
      if (-1 < *(int *)(uVar40 + iVar26)) {
        if ((bVar24 & 2) != 0) goto LAB_0c1eda4a;
        unaff_r7[4] = uVar25;
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        unaff_r7[0xc] = *(int *)(uVar40 + iVar26);
        unaff_r7[5] = (int)(unaff_r7 + 0xc);
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
        FUN_0c21a21c(unaff_r7 + 0xd,0x40);
        iVar27 = *(int *)(unaff_r5 + 0xc);
        iVar26 = unaff_r7[4];
        if (0xd3 < iVar27) {
          piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
          *piVar15 = *piVar15 + 1;
        }
        unaff_r7[0xc] = iVar27;
        unaff_r7[4] = iVar26;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
        FUN_0c21a21c(unaff_r7 + 0xd,unaff_r7[4]);
        iVar27 = *(int *)(unaff_r5 + 0xc);
        goto LAB_0c1ed96c;
      }
      if ((bVar24 & 2) == 0) goto LAB_0c1eda58;
LAB_0c1eda4a:
      if ((bVar24 & 4) == 0) {
        uVar25 = uVar25 | 0x82;
      }
      else {
        uVar25 = uVar25 | 0x80;
      }
LAB_0c1eda58:
      FUN_0c21a21c(unaff_r7 + 0xd,0x3e);
      iVar27 = *(int *)(unaff_r5 + 0xc);
      if (0xd3 < iVar27) {
        piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
        *piVar15 = *piVar15 + 1;
      }
      unaff_r7[0xc] = iVar27;
      unaff_r7[5] = (int)(unaff_r7 + 0xc);
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      FUN_0c21a21c(unaff_r7 + 0xd,uVar25);
      if (-1 < *(int *)(uVar40 + iVar26)) {
        unaff_r4 = 0;
LAB_0c1ed912:
        FUN_0c21a21c(unaff_r7 + 0xd,3);
        in_r3 = *(int *)(uVar40 + iVar26);
        unaff_r10 = uVar52;
        goto code_r0x0c1ed920;
      }
    } while (unaff_r7[4] == 0);
    FUN_0c21a21c(unaff_r7 + 0xd,6);
  } while( true );
code_r0x0c1ecf94:
  uVar52 = *(uint *)(pbVar46 + 1);
  uVar4 = *(ushort *)(pbVar46 + 5);
  iVar27 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
  unaff_r7[5] = iVar27;
  if (iVar27 < 0) goto LAB_0c1edd5c;
  iVar27 = unaff_r7[10];
  if (iVar27 == 0) {
    FUN_0c124180(0x2cb3a3ec,0x7700);
LAB_0c1edbd6:
    FUN_0c21a21c(unaff_r7 + 0xd,0x30);
    if (0xd3 < (int)uVar52) {
      FUN_0c1b4a74(*(undefined4 *)(unaff_r7[7] + 0x10),uVar52);
    }
LAB_0c1ed6c0:
    unaff_r7[0xc] = uVar52;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    FUN_0c21a21c(unaff_r7 + 0xd,0);
    goto LAB_0c1ed5f0;
  }
  if (uVar40 == 0xbe) {
    if (iVar27 < 8) {
      if (5 < iVar27) goto LAB_0c1edbd6;
      if (iVar27 == 5) {
        if (unaff_r7[0xb] == 0) {
          FUN_0c21a21c(unaff_r7 + 0xd,0x58);
        }
        else {
          FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
        }
        *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
        FUN_0c21a21c(unaff_r7 + 0xd,0x45);
        goto LAB_0c1ed5f0;
      }
    }
    else if (iVar27 - 8U < 2) {
      iVar27 = FUN_0c1de4c0(unaff_r7[7],uVar52,0x2cb3b808);
      if (iVar27 == 0) {
LAB_0c1edd5c:
        if (unaff_r9 < unaff_r7[9]) {
          while( true ) {
            unaff_r9 = unaff_r9 + (uint)*(byte *)((uint)*pbVar46 * 4 + 0x2cce9038);
            FUN_0c21a158(unaff_r7 + 0xd);
            if (unaff_r7[9] <= unaff_r9) break;
            pbVar46 = (byte *)(unaff_r7[8] + unaff_r9);
          }
        }
        FUN_0c21a344(unaff_r11 + 0x40);
        uVar52 = unaff_r7[0xe];
        uVar40 = unaff_r7[0xf];
        uVar25 = unaff_r7[0x10];
        unaff_r11[0x40] = unaff_r7[0xd];
        unaff_r11[0x41] = uVar52;
        unaff_r11[0x42] = uVar40;
        unaff_r11[0x43] = uVar25;
        uVar52 = unaff_r7[0x12];
        unaff_r11[0x44] = unaff_r7[0x11];
        unaff_r11[0x45] = uVar52;
        return (undefined4 *)0xffffffff;
      }
      iVar26 = FUN_0c1d32c8(unaff_r7[7],unaff_r7 + 0xb,unaff_r7 + 10);
      if (0xd3 < iVar27) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar27);
      }
      if (iVar26 < 0) goto LAB_0c1edd5c;
      if (unaff_r7[10] != 8) {
        FUN_0c124180(0x2cb3a3ec,0x773d,0);
        goto LAB_0c1eddb4;
      }
      if (unaff_r7[0xb] == 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)iVar26;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1b);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1e);
      FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
      FUN_0c21a21c(unaff_r7 + 0xd,0x1d);
      FUN_0c21a21c(unaff_r7 + 0xd,0x24);
      uVar51 = 1;
      goto LAB_0c1ed5e2;
    }
  }
  else {
    switch(iVar27) {
    case 5:
      if (uVar40 == 0xbd) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x11);
      }
      if (unaff_r7[0xb] == 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c21a21c(unaff_r7 + 0xd,0x44);
      goto LAB_0c1ed5f0;
    case 6:
      if (unaff_r7[0xb] == 0) {
        FUN_0c21a21c(unaff_r7 + 0xd,0x58);
      }
      else {
        FUN_0c21a21c(unaff_r7 + 0xd,0x5e);
      }
      *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[5];
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      FUN_0c21a21c(unaff_r7 + 0xd,0x2c);
      if (uVar40 != 0xbd) {
        FUN_0c21a21c(unaff_r7 + 0xd,0xf);
      }
      goto LAB_0c1ed5f0;
    case 7:
    case 9:
      if (uVar40 == 0xbd) goto LAB_0c1edd1a;
      goto LAB_0c1ed5a6;
    case 8:
      FUN_0c21a21c(unaff_r7 + 0xd,0x30);
      if (0xd3 < (int)uVar52) {
        piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + uVar52 * 4);
        *piVar15 = *piVar15 + 1;
      }
      goto LAB_0c1ed6c0;
    }
  }
  uVar60 = heapcheck();
  piVar15 = (int *)((ulonglong)uVar60 >> 0x20);
  pbVar44 = (byte *)uVar60;
  if (0 < piVar15[0x32]) {
    iVar27 = 0;
    do {
      *(undefined4 *)(piVar15[0x33] + iVar27 * 8 + 4) = 0xffffffff;
      iVar27 = iVar27 + 1;
    } while (iVar27 < piVar15[0x32]);
  }
  if (piVar15[0xf] != 0) {
    *(undefined4 *)(piVar15[0x33] + 0xc) = 0xfffffffe;
  }
  if (piVar15[0x1f] < 1) {
    iVar27 = piVar15[0x32];
    if (2 < iVar27) {
LAB_0c1ede46:
      iVar26 = 2;
      do {
        iVar9 = piVar15[0x33];
        while (iVar36 = iVar9 + iVar26 * 8, -1 < *(int *)(iVar36 + 4)) {
          iVar26 = iVar26 + 1;
          if (iVar27 <= iVar26) goto LAB_0c1ede5c;
        }
        iVar27 = iVar26 * 8;
        iVar26 = iVar26 + 1;
        *(undefined4 *)(iVar36 + 4) = *(undefined4 *)(iVar9 + *(int *)(iVar9 + iVar27) * 8 + 4);
        iVar27 = piVar15[0x32];
      } while (iVar26 < iVar27);
LAB_0c1ede5c:
      iVar26 = piVar15[0x1f];
      goto LAB_0c1ede60;
    }
  }
  else {
    iVar27 = 0;
    do {
      iVar9 = piVar15[0x1d] + iVar27 * 0x10;
      iVar26 = *(int *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(piVar15[0x33] + iVar26 * 8 + 4);
      *(int *)(piVar15[0x33] + iVar26 * 8 + 4) = iVar27;
      iVar26 = piVar15[0x1f];
      iVar27 = iVar27 + 1;
    } while (iVar27 < iVar26);
    iVar27 = piVar15[0x32];
    if (2 < iVar27) goto LAB_0c1ede46;
LAB_0c1ede60:
    if (0 < iVar26) {
      iVar27 = 0;
      do {
        while ((iVar9 = piVar15[0x1d] + iVar27 * 0x10, -1 < *(int *)(iVar9 + 8) ||
               (*(int *)(iVar9 + 4) < 2))) {
          iVar27 = iVar27 + 1;
          if (iVar26 <= iVar27) goto LAB_0c1ede9e;
        }
        iVar27 = iVar27 + 1;
        *(undefined4 *)(iVar9 + 8) =
             *(undefined4 *)
              (piVar15[0x33] + *(int *)(piVar15[0x33] + *(int *)(iVar9 + 4) * 8) * 8 + 4);
        iVar26 = piVar15[0x1f];
      } while (iVar27 < iVar26);
    }
  }
LAB_0c1ede9e:
  uStack_24 = (uint)uVar4;
  iStack_20 = unaff_r5;
  uStack_1c = uVar40;
  if (piVar15[0x11] != 0) {
    FUN_0c1dca54(pbVar44,piVar15);
  }
  iVar27 = piVar15[0x65];
  if (iVar27 != 0) {
    if (0 < piVar15[0x3d]) {
      iVar9 = 0;
      iVar26 = piVar15[0x50];
      do {
        iVar36 = piVar15[0x3f] + iVar9 * 0x10;
        uVar52 = (uint)*(byte *)(iVar36 + 4);
        iVar36 = *(int *)(iVar36 + 0xc);
        unaff_r11 = (uint *)((uVar52 << 0x1e) >> 0x1f);
        if (0xffff < iVar26) {
          FUN_0c1cfd50(pbVar44,0x2cb3b2a0);
          goto LAB_0c1edfc2;
        }
        iVar18 = iVar26 + 1;
        if (piVar15[0x51] < iVar18) {
          iVar26 = FUN_0c1d05bc(pbVar44,piVar15 + 0x52,8,piVar15 + 0x51,iVar18);
          if (iVar26 != 0) goto LAB_0c1edfc2;
          iVar26 = piVar15[0x50];
          iVar18 = iVar26 + 1;
        }
        iVar10 = piVar15[0x52] + iVar26 * 8;
        piVar15[0x50] = iVar18;
        *(byte *)(piVar15[0x52] + iVar26 * 8) =
             (byte)(((uVar52 << 0x1d) >> 0x1f) << 2) | 1 | (byte)((int)unaff_r11 << 3);
        *(short *)(iVar10 + 2) = (short)iVar9;
        if (0xd3 < iVar36) {
          piVar17 = *(int **)(*(int *)(*(int *)(pbVar44 + 0x10) + 0x38) + iVar36 * 4);
          *piVar17 = *piVar17 + 1;
        }
        *(int *)(iVar10 + 4) = iVar36;
        iVar26 = piVar15[0x50];
        if (iVar26 < 1) goto LAB_0c1edfc2;
        iVar9 = iVar9 + 1;
        pbVar46 = pbVar44;
      } while (iVar9 < piVar15[0x3d]);
    }
    iVar26 = *(int *)(iVar27 + 0x20);
    if (0 < iVar26) {
      iVar9 = 0;
      in_r12 = 0;
      do {
        piVar17 = (int *)(*(int *)(iVar27 + 0x1c) + iVar9);
        if ((char)piVar17[2] == '\0') {
          if (0 < piVar15[0x50]) {
            iVar26 = 0;
            do {
              if (piVar17[3] == *(int *)(piVar15[0x52] + 4 + iVar26 * 8)) {
                *piVar17 = iVar26;
                iVar26 = *(int *)(iVar27 + 0x20);
                goto LAB_0c1edff0;
              }
              iVar26 = iVar26 + 1;
            } while (iVar26 != piVar15[0x50]);
          }
          uVar14 = FUN_0c1b4970(*(undefined4 *)(pbVar44 + 0x10),&puStack_68,piVar17[3]);
          FUN_0c1c9e88(pbVar44,0x2cb3b810,uVar14);
          goto LAB_0c1edfc2;
        }
LAB_0c1edff0:
        in_r12 = in_r12 + 1;
        iVar9 = iVar9 + 0x14;
      } while ((int)in_r12 < iVar26);
    }
  }
  puVar19 = (uint *)((uint *)piVar15[5])[1];
  puVar41 = (uint *)piVar15[5];
  while (puVar32 = puVar19, (uint *)(piVar15 + 4) != puVar41) {
    uVar52 = puVar41[-4];
    uVar60 = FUN_0c1eddc8(pbVar44,puVar41 + -6);
    iVar27 = (int)((ulonglong)uVar60 >> 0x20);
    if (iVar27 == 6) goto LAB_0c1edfc2;
    if ((int)uVar52 < 0) {
      FUN_0c124180(0x2cb3a3ec,0x807d,0);
      break;
    }
    iVar26 = piVar15[0x4d];
    *(int *)(iVar26 + uVar52 * 8) = (int)uVar60;
    *(int *)(iVar26 + uVar52 * 8 + 4) = iVar27;
    puVar19 = (uint *)puVar32[1];
    puVar41 = puVar32;
  }
  iVar27 = FUN_0c1ecd58(pbVar44,piVar15);
  if (iVar27 != 0) goto LAB_0c1edfc2;
  puStack_88 = (uint *)piVar15[0x5c];
  iVar26 = piVar15[0x49];
  puVar41 = (uint *)piVar15[0x40];
  puVar19 = (uint *)piVar15[0x41];
  puVar57 = (undefined *)0xc1ee059;
  puStack_68 = puVar41;
  puStack_64 = puVar19;
  iVar27 = FUN_0c21a0f4(&iStack_80,*(undefined4 *)(pbVar44 + 0x10),&UNK_0c272f11);
  if (piVar15[0x54] != 0) {
    puVar57 = (undefined *)0xc1eedcd;
    iVar27 = FUN_0c1d4020(*piVar15,piVar15[0x54] << 4);
    piVar15[0x53] = iVar27;
    if (iVar27 == 0) goto LAB_0c1edfc2;
  }
  iVar9 = piVar15[0x57];
  uVar60 = CONCAT44(iVar9,iVar27);
  if ((iVar9 != 0) &&
     (puVar32 = (uint *)(*(byte *)((int)piVar15 + 0x6e) & 2), uVar60 = CONCAT44(iVar9,iVar27),
     (*(byte *)((int)piVar15 + 0x6e) & 2) == 0)) {
    puVar57 = (undefined *)0xc1ef1ff;
    uVar60 = FUN_0c1d4020(*piVar15,iVar9 << 3);
    piVar15[0x56] = (int)uVar60;
    if ((int)uVar60 == 0) goto LAB_0c1edfc2;
    piVar15[0x5a] = (int)puVar32;
    piVar15[0x59] = piVar15[0x5c];
  }
  if (-1 < piVar15[0x2d]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,4);
    puVar32 = (uint *)piVar15[0x2d];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef13;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eed41;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efc01;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x2c]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,2);
    puVar32 = (uint *)piVar15[0x2c];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef25;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eed05;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efc1f;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x2b]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,3);
    puVar32 = (uint *)piVar15[0x2b];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef5b;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eec51;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efcb9;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x2a]) {
    if (piVar15[0x18] == 0) {
      FUN_0c21a21c(&iStack_80,8);
      puVar32 = (uint *)piVar15[0x2a];
      if ((int)puVar32 < 4) {
        puVar57 = (undefined *)0xc1ee0c7;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
      }
      else {
        if (0xff < (int)puVar32) goto LAB_0c1efd2a;
        FUN_0c21a21c(&iStack_80,0xc1);
        puVar57 = (undefined *)0xc1ef2ad;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
      }
    }
    else {
      FUN_0c21a21c(&iStack_80,0x61);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)piVar15[0x2a]);
      puVar57 = (undefined *)0xc1eee0b;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
LAB_0c1ee0c6:
  if (-1 < piVar15[0x26]) {
    if (((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1f) < 0) || (piVar15[0xe] == 0)) {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,0);
    }
    else {
      FUN_0c21a21c(&iStack_80,0xc);
      FUN_0c21a21c(&iStack_80,1);
    }
    if (-1 < piVar15[0x27]) {
      FUN_0c1b3e24(&iStack_80,0x5a);
    }
    puVar32 = (uint *)piVar15[0x26];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eede9;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1ee12b;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1ef2f1;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x28]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,2);
    puVar32 = (uint *)piVar15[0x28];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef37;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eecc9;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efc9b;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x24]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,5);
    puVar32 = (uint *)piVar15[0x24];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef49;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eec8d;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efc3d;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if (-1 < piVar15[0x25]) {
    FUN_0c21a21c(&iStack_80,0xc);
    FUN_0c21a21c(&iStack_80,5);
    puVar32 = (uint *)piVar15[0x25];
    if ((int)puVar32 < 4) {
      puVar57 = (undefined *)0xc1eef01;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x39) & 0xff);
    }
    else if ((int)puVar32 < 0x100) {
      FUN_0c21a21c(&iStack_80,0xc1);
      puVar57 = (undefined *)0xc1eec15;
      uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
    }
    else {
      FUN_0c21a21c(&iStack_80,0x59);
      uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
      puVar57 = (undefined *)0xc1efcd7;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    }
  }
  if ((int)puVar19 < 1) goto LAB_0c1ee282;
  pbVar54 = (byte *)0x0;
  unaff_r11 = puVar41;
LAB_0c1ee156:
  iVar27 = (int)((ulonglong)uVar60 >> 0x20);
  puVar32 = (uint *)(uint)*(byte *)((int)unaff_r11 + (int)pbVar54);
  pbVar37 = (byte *)(uint)*(byte *)((int)puVar32 * 4 + 0x2cce9038);
  puVar41 = (uint *)((int)unaff_r11 + (int)pbVar54);
  pbVar46 = pbVar37 + (int)pbVar54;
  pbVar11 = pbVar46;
  if ((uint *)0x5f < puVar32) {
    pbVar28 = (byte *)((int)puVar32 + -0x69);
    if (0x57 < ((uint)pbVar28 & 0xff)) goto LAB_0c1ee310;
    bVar59 = pbVar28 == (byte *)0x57;
    puVar20 = &UNK_0c1ee53c;
    switch(pbVar28) {
    case (byte *)0x0:
    case (byte *)0x1:
      if (bVar59) goto code_r0x0c2ae944;
      goto code_r0x0c2ae79e;
    case (byte *)0x2:
      break;
    case (byte *)0x3:
      iVar27 = (**(code **)(pbVar46 + 0xc))();
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      break;
    case (byte *)0x4:
      puVar41[6] = (uint)pbVar28;
      puVar41[7] = (uint)*(byte *)((int)puVar32 + 0x11d);
      puVar41[8] = (uint)(ushort)puVar32[0x48];
      puVar41[9] = (uint)*(ushort *)((int)puVar32 + 0x122);
      puVar41[10] = (uint)*(byte *)((int)puVar32 + 0x11e);
      *(undefined4 *)(*puVar32 + 0x14) = 0x57;
      puVar53 = (undefined4 *)(**(code **)(*puVar32 + 4))(puVar32,1);
      if (pbVar46[0xc] == 0 && pbVar46[0xd] == 0) {
        bVar5 = 0;
        bVar24 = 0;
      }
      else {
        *(undefined4 *)(*puVar32 + 0x14) = 0x5a;
        *(uint *)(*puVar32 + 0x18) = (uint)pbVar46[0xc];
        *(uint *)(*puVar32 + 0x1c) = (uint)pbVar46[0xd];
        puVar53 = (undefined4 *)(**(code **)(*puVar32 + 4))(puVar32,1);
        bVar24 = pbVar46[0xc];
        bVar5 = pbVar46[0xd];
      }
      pbVar37 = pbVar37 + -0xe;
      if ((byte *)((int)(short)(ushort)bVar24 * (int)(short)(ushort)bVar5 * 3) == pbVar37) {
        return puVar53;
      }
      *(undefined4 *)(*puVar32 + 0x14) = 0x58;
      goto code_r0x0c2aea36;
    case (byte *)0x5:
    case (byte *)0x6:
    case (byte *)0xf:
    case (byte *)0x10:
    case (byte *)0x11:
    case (byte *)0x12:
    case (byte *)0x13:
    case (byte *)0x14:
    case (byte *)0x15:
    case (byte *)0x16:
    case (byte *)0x17:
    case (byte *)0x18:
    case (byte *)0x19:
    case (byte *)0x1a:
    case (byte *)0x1b:
    case (byte *)0x1c:
    case (byte *)0x1d:
    case (byte *)0x1e:
    case (byte *)0x1f:
    case (byte *)0x20:
    case (byte *)0x21:
    case (byte *)0x22:
    case (byte *)0x23:
    case (byte *)0x24:
    case (byte *)0x25:
    case (byte *)0x26:
    case (byte *)0x29:
    case (byte *)0x2a:
    case (byte *)0x2b:
    case (byte *)0x2c:
    case (byte *)0x2d:
    case (byte *)0x2f:
    case (byte *)0x30:
    case (byte *)0x31:
    case (byte *)0x32:
    case (byte *)0x33:
    case (byte *)0x34:
    case (byte *)0x35:
    case (byte *)0x36:
    case (byte *)0x37:
    case (byte *)0x38:
    case (byte *)0x39:
    case (byte *)0x3a:
    case (byte *)0x3b:
    case (byte *)0x3c:
    case (byte *)0x3d:
    case (byte *)0x3e:
    case (byte *)0x3f:
    case (byte *)0x40:
    case (byte *)0x41:
    case (byte *)0x42:
    case (byte *)0x43:
    case (byte *)0x44:
    case (byte *)0x45:
    case (byte *)0x46:
    case (byte *)0x47:
    case (byte *)0x48:
    case (byte *)0x49:
    case (byte *)0x4a:
    case (byte *)0x4c:
    case (byte *)0x4d:
    case (byte *)0x4e:
    case (byte *)0x4f:
    case (byte *)0x50:
    case (byte *)0x51:
    case (byte *)0x52:
    case (byte *)0x53:
    case (byte *)0x54:
    case (byte *)0x55:
    case (byte *)0x56:
      uVar52 = (uint)uVar60 >> 0x10;
code_r0x0c2ae312:
      iVar27 = (int)uVar60;
      puVar58 = puVar57;
      uVar8 = uVar60;
      if ((int)in_r12 <= (int)puVar20) goto code_r0x0c2ae33c;
      do {
        puVar19 = (uint *)(puVar20 + iVar27);
        do {
          puVar32 = puVar19 + 1;
          *puVar19 = *puVar41;
          puVar19 = puVar32;
          puVar58 = puVar57;
        } while (puVar32 != (uint *)(iVar27 + (int)piVar15 * 4));
        while( true ) {
          do {
            pbVar28 = pbVar28 + 1;
            puVar57 = puVar58 + 0x54;
            if (*(int *)(pbVar37 + 0x24) <= (int)pbVar28) {
              uRam00000044 = 1;
              puVar53 = (undefined4 *)
                        (**(code **)(*(int *)(pbVar37 + 0x1b0) + 4))
                                  (pbVar37,*(undefined4 *)((uRam00000040 + 0xe) * 4),pbVar54,
                                   uRam00000048,uStack_a8,puStack_ac,pbVar46);
              if (uRam00000048 <= uRam00000034) {
                if (iRam0000004c == 1) {
                  iVar26 = *(int *)(pbVar37 + 0x24);
                  iVar27 = *(int *)(pbVar37 + 0x1a8);
                  puVar53 = *(undefined4 **)(pbVar37 + 0x13c);
                  iVar9 = *(int *)(pbVar37 + 0xd8);
                  if (0 < iVar26) {
                    iVar18 = 0;
                    iVar36 = (int)puVar53 + 1;
                    while( true ) {
                      iVar10 = (*(int *)(iVar9 + 0x24) * *(int *)(iVar9 + 0xc)) / (int)puVar53;
                      puVar13 = *(undefined4 **)(*(int *)(iVar27 + 0x38) + iVar18 * 4);
                      iVar21 = *(int *)(*(int *)(iVar27 + 0x3c) + iVar18 * 4);
                      puVar53 = puVar13;
                      if (0 < iVar10) {
                        uVar52 = ~(iVar10 << 2 ^ 3U);
                        iVar26 = iVar10 * iVar36;
                        iVar34 = iVar26 + 0x3fffffff;
                        iVar26 = iVar10 + iVar26 + 0x3fffffff;
                        puVar56 = puVar13 + iVar34;
                        puVar43 = puVar13 + iVar26;
                        puVar35 = (undefined4 *)(iVar21 + iVar34 * 4);
                        puVar23 = puVar13 + -1;
                        puVar31 = (undefined4 *)(iVar21 + iVar26 * 4);
                        puVar53 = (undefined4 *)((int)puVar13 + uVar52);
                        puVar16 = (undefined4 *)(uVar52 + iVar21);
                        puVar39 = (undefined4 *)(iVar21 + -4);
                        do {
                          puVar56 = puVar56 + 1;
                          puVar53 = puVar53 + 1;
                          *puVar53 = *puVar56;
                          puVar35 = puVar35 + 1;
                          puVar16 = puVar16 + 1;
                          *puVar16 = *puVar35;
                          puVar23 = puVar23 + 1;
                          puVar43 = puVar43 + 1;
                          *puVar43 = *puVar23;
                          puVar39 = puVar39 + 1;
                          puVar31 = puVar31 + 1;
                          *puVar31 = *puVar39;
                        } while (puVar13 + iVar10 + -1 != puVar23);
                        iVar26 = *(int *)(pbVar37 + 0x24);
                      }
                      iVar18 = iVar18 + 1;
                      iVar9 = iVar9 + 0x54;
                      if (iVar26 <= iVar18) break;
                      puVar53 = *(undefined4 **)(pbVar37 + 0x13c);
                    }
                  }
                }
                uRam00000030 = 0;
                uRam00000040 = uRam00000040 ^ 1;
                uRam00000034 = *(int *)(pbVar37 + 0x13c) + 1;
                uRam00000044 = 2;
                uRam00000048 = *(int *)(pbVar37 + 0x13c) + 2;
              }
              return puVar53;
            }
            uVar40 = *(int *)(puVar58 + 0x78) * *(int *)(puVar58 + 0x60);
            iVar26 = (int)uVar40 / *(int *)(pbVar37 + 0x13c);
            uVar52 = *(uint *)(puVar58 + 0x80) - uVar40 * (*(uint *)(puVar58 + 0x80) / uVar40);
            if (uVar52 != 0) {
              uVar40 = uVar52;
            }
            if (pbVar28 == (byte *)0x0) {
              unaff_r11[0x12] = (int)(uVar40 - 1) / iVar26 + 1;
            }
            uVar52 = iVar26 * 2;
            iVar27 = *(int *)(unaff_r11[unaff_r11[0x10] + 0xe] + (int)pbVar28 * 4);
            puVar58 = puVar57;
          } while (iVar26 < 1);
          iVar26 = uVar40 + 0x3fffffff;
          uVar8 = CONCAT44(iVar26,iVar27);
          uVar60 = CONCAT44(iVar26,iVar27);
          iVar9 = iVar26 * 4;
          piVar15 = (int *)(uVar40 + uVar52);
          puVar41 = (uint *)(iVar27 + iVar26 * 4);
          puVar20 = (undefined *)(uVar40 << 2);
          if (uVar52 - 1 < 6) break;
          if (iVar9 + (int)piVar15 * -4 < 0 != SBORROW4(iVar9,(int)piVar15 * 4)) {
            in_r12 = iVar9 + 4;
            goto code_r0x0c2ae312;
          }
code_r0x0c2ae33c:
          puVar53 = (undefined4 *)(puVar20 + (int)uVar8);
          uVar14 = *(undefined4 *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20) * 4);
          puVar13 = puVar53 + uVar52;
          do {
            *puVar53 = uVar14;
            puVar53[1] = uVar14;
            puVar53 = puVar53 + 2;
          } while (puVar53 != puVar13);
        }
      } while( true );
    case (byte *)0x7:
    case (byte *)0x8:
      *(undefined4 *)(*(int *)pbVar37 + 0x14) = 0x2f;
      (*(code *)**(undefined4 **)pbVar37)(pbVar37);
      iVar27 = *(int *)(pbVar37 + 0x13c);
      unaff_r11 = *(uint **)(pbVar37 + 0x1a8);
      uVar52 = (*(code *)**(undefined4 **)(pbVar37 + 4))(pbVar37,1,*(int *)(pbVar37 + 0x24) << 3);
      unaff_r11[0xe] = uVar52;
      puVar53 = (undefined4 *)(uVar52 + *(int *)(pbVar37 + 0x24) * 4);
      unaff_r11[0xf] = (uint)puVar53;
      piVar15 = *(int **)(pbVar37 + 0xd8);
      if (0 < *(int *)(pbVar37 + 0x24)) {
        pbVar46 = (byte *)0x0;
        puVar32 = (uint *)(iVar27 + 4);
        puStack_ac = puVar41;
        do {
          pbVar28 = (byte *)piVar15[9];
          puVar41 = (uint *)piVar15[3];
          puVar20 = *(undefined **)(pbVar37 + 0x13c);
FUN_0c2ae69c:
          iVar26 = ((int)pbVar28 * (int)puVar41) / (int)puVar20;
          iVar9 = (int)puVar32 * iVar26;
          iVar27 = (*(code *)**(undefined4 **)(pbVar37 + 4))(pbVar37,1,iVar9 * 8);
          iVar27 = iVar27 + iVar26 * 4;
          *(int *)(unaff_r11[0xe] + (int)pbVar46 * 4) = iVar27;
          puVar53 = (undefined4 *)(iVar27 + iVar9 * 4);
          *(undefined4 **)(unaff_r11[0xf] + (int)pbVar46 * 4) = puVar53;
          pbVar46 = pbVar46 + 1;
          piVar15 = piVar15 + 0x15;
        } while ((int)pbVar46 < *(int *)(pbVar37 + 0x24));
        iVar27 = *(int *)(pbVar37 + 0x13c);
        iVar26 = *(int *)(pbVar37 + 0xd8);
        iVar9 = iVar27 + 2;
        if (0 < *(int *)(pbVar37 + 0x24)) {
          puVar41 = puStack_ac + 1;
          iVar36 = 0;
          while( true ) {
            puVar53 = (undefined4 *)
                      (**(code **)(*(int *)(pbVar37 + 4) + 8))
                                (pbVar37,1,*(int *)(iVar26 + 0x24) * *(int *)(iVar26 + 0x1c),
                                 iVar9 * ((*(int *)(iVar26 + 0x24) * *(int *)(iVar26 + 0xc)) /
                                         iVar27));
            puVar41 = puVar41 + 1;
            *puVar41 = (uint)puVar53;
            iVar36 = iVar36 + 1;
            iVar26 = iVar26 + 0x54;
            if (*(int *)(pbVar37 + 0x24) <= iVar36) break;
            iVar27 = *(int *)(pbVar37 + 0x13c);
          }
        }
      }
      return puVar53;
    case (byte *)0x9:
    case (byte *)0xa:
    case (byte *)0xb:
    case (byte *)0xc:
    case (byte *)0xd:
    case (byte *)0xe:
      goto FUN_0c2ae69c;
    case (byte *)0x27:
    case (byte *)0x28:
      goto FUN_0c2ae8bc;
    case (byte *)0x2e:
      goto FUN_0c2ae9bc;
    case (byte *)0x4b:
FUN_0c2aea70:
      if (bVar59) {
        uVar52 = 0x6d;
      }
      else if (pbVar28 == (byte *)0x13) {
        uVar52 = 0x6e;
      }
      else {
        if (pbVar28 != (byte *)0x10) {
          puVar41[5] = 0x59;
          *(uint *)(*puVar32 + 0x18) = (uint)pbVar46[5];
          *(byte **)(*puVar32 + 0x1c) = pbVar37;
          puVar53 = (undefined4 *)(**(code **)(*puVar32 + 4))(puVar32,1);
          return puVar53;
        }
        uVar52 = 0x6c;
      }
      goto code_r0x0c2aea30;
    case (byte *)0x57:
      if ((((pbVar28 == (byte *)0x46) && (*(char *)(iVar27 + 2) == 'X')) && (pbVar46[3] == 0x58)) &&
         (pbVar46[4] == 0)) {
        pbVar28 = (byte *)(uint)pbVar46[5];
        bVar59 = pbVar28 == (byte *)0x11;
        goto FUN_0c2aea70;
      }
      uVar52 = 0x4d;
code_r0x0c2aea30:
      puVar41[5] = uVar52;
code_r0x0c2aea36:
      *(byte **)(*puVar32 + 0x18) = pbVar37;
      puVar53 = (undefined4 *)(**(code **)(*puVar32 + 4))(puVar32,1);
      return puVar53;
    default:
      goto LAB_0c1ee310;
    }
    puVar32 = *(uint **)pbVar46;
    pbVar28 = (byte *)(*(int *)(pbVar46 + 4) + -1);
    pbVar54 = (byte *)(uint)(byte)*puVar32;
    if (pbVar28 == (byte *)0x0) {
code_r0x0c2ae944:
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar44 = *(byte **)pbVar46;
      pbVar28 = *(byte **)(pbVar46 + 4);
    }
    else {
code_r0x0c2ae79e:
      pbVar44 = (byte *)((int)puVar32 + 1);
    }
    pbVar28 = pbVar28 + -1;
    puVar41[0x35] = (uint)*pbVar44;
    if (pbVar28 == (byte *)0x0) {
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar44 = *(byte **)pbVar46;
      pbVar28 = *(byte **)(pbVar46 + 4);
    }
    else {
      pbVar44 = pbVar44 + 1;
    }
    bVar24 = *pbVar44;
    puVar41[8] = (uint)bVar24 << 8;
    if (pbVar28 == (byte *)0x1) {
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar11 = *(byte **)pbVar46;
      pbVar28 = (byte *)(*(int *)(pbVar46 + 4) + -1);
      puVar41[8] = puVar41[8] + (uint)*pbVar11;
      if (pbVar28 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar11 = *(byte **)pbVar46;
      pbVar28 = (byte *)(*(int *)(pbVar46 + 4) + -1);
      uVar52 = (uint)*pbVar11 << 8;
      puVar41[7] = uVar52;
      if (pbVar28 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      pbVar44 = *(byte **)pbVar46;
      pbVar28 = *(byte **)(pbVar46 + 4);
      puVar41[7] = puVar41[7] + (uint)*pbVar44;
    }
    else {
      pbVar28 = pbVar28 + -2;
      pbVar11 = pbVar44 + 1;
      puVar41[8] = (uint)CONCAT11(bVar24,pbVar44[1]);
      if (pbVar28 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
      pbVar28 = pbVar28 + -1;
      uVar52 = (uint)pbVar11[1] << 8;
      pbVar11 = pbVar11 + 1;
      puVar41[7] = uVar52;
      if (pbVar28 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
      pbVar44 = pbVar11 + 1;
      puVar41[7] = uVar52 + pbVar11[1];
    }
    pbVar28 = pbVar28 + -1;
    if (pbVar28 == (byte *)0x0) {
      iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
FUN_0c2ae9bc:
      pbVar44 = *(byte **)pbVar46;
      pbVar28 = *(byte **)(pbVar46 + 4);
    }
    else {
      pbVar44 = pbVar44 + 1;
    }
    uVar52 = *puVar41;
    pbVar37 = pbVar44 + 1;
    pbVar28 = pbVar28 + -1;
    puVar41[9] = (uint)*pbVar44;
    *(uint *)(uVar52 + 0x18) = puVar41[0x68];
    *(uint *)(uVar52 + 0x1c) = puVar41[7];
    *(uint *)(uVar52 + 0x20) = puVar41[8];
    *(uint *)(uVar52 + 0x24) = puVar41[9];
    *(undefined4 *)(*puVar41 + 0x14) = 100;
    (**(code **)(*puVar41 + 4))(puVar41,1);
    if (*(int *)(puVar41[0x6e] + 0x10) != 0) {
      *(undefined4 *)(*puVar41 + 0x14) = 0x3a;
      (**(code **)*puVar41)(puVar41);
    }
    if (((puVar41[8] == 0) || (puVar41[7] == 0)) || (uVar52 = puVar41[9], (int)uVar52 < 1)) {
      *(undefined4 *)(*puVar41 + 0x14) = 0x20;
      (**(code **)*puVar41)(puVar41);
      uVar52 = puVar41[9];
    }
    if ((byte *)(uVar52 * 3) != pbVar54 + (int)piVar15 * 0x100 + -8) {
      *(undefined4 *)(*puVar41 + 0x14) = 0xb;
      (**(code **)*puVar41)(puVar41);
      uVar52 = puVar41[9];
    }
    puVar19 = (uint *)puVar41[0x36];
    if (puVar19 == (uint *)0x0) {
      puVar19 = (uint *)(**(code **)puVar41[1])(puVar41,1,uVar52 * 0x54);
      uVar52 = puVar41[9];
      puVar41[0x36] = (uint)puVar19;
    }
    if (0 < (int)uVar52) {
      piVar15 = (int *)0x0;
      pbVar54 = (byte *)0x65;
      do {
        unaff_r11 = puVar19 + 0x15;
        puVar19[1] = (uint)piVar15;
        if (pbVar28 == (byte *)0x0) {
          iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
          if (iVar27 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar37 = *(byte **)pbVar46;
          pbVar28 = *(byte **)(pbVar46 + 4);
        }
        pbVar28 = pbVar28 + -1;
        *puVar19 = (uint)*pbVar37;
        if (pbVar28 == (byte *)0x0) {
          iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
          if (iVar27 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar44 = *(byte **)pbVar46;
          pbVar28 = *(byte **)(pbVar46 + 4);
        }
        else {
          pbVar44 = pbVar37 + 1;
        }
        bVar24 = *pbVar44;
        puVar32 = (uint *)(pbVar28 + -1);
        puVar19[2] = (int)(uint)bVar24 >> 4;
        puVar19[3] = bVar24 & 0xf;
        if (puVar32 == (uint *)0x0) {
          iVar27 = (**(code **)(pbVar46 + 0xc))(puVar41);
          if (iVar27 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar44 = *(byte **)pbVar46;
          puVar32 = *(uint **)(pbVar46 + 4);
        }
        else {
          pbVar44 = pbVar44 + 1;
        }
        pbVar37 = pbVar44 + 1;
        puVar19[4] = (uint)*pbVar44;
        puVar20 = (undefined *)*puVar41;
        iVar27 = 1;
        *(uint *)(puVar20 + 0x18) = *puVar19;
        pbVar28 = (byte *)puVar19[2];
FUN_0c2ae8bc:
        *(byte **)(puVar20 + 0x1c) = pbVar28;
        piVar15 = (int *)((int)piVar15 + 1);
        *(uint *)(puVar20 + 0x20) = unaff_r11[-0x12];
        pbVar28 = (byte *)((int)puVar32 + -1);
        *(uint *)(puVar20 + 0x24) = unaff_r11[-0x11];
        *(byte **)(*puVar41 + 0x14) = pbVar54;
        (**(code **)(*puVar41 + 4))(puVar41,iVar27);
        puVar19 = unaff_r11;
      } while ((int)piVar15 < (int)puVar41[9]);
    }
    *(undefined4 *)(puVar41[0x6e] + 0x10) = 1;
    *(byte **)pbVar46 = pbVar37;
    *(byte **)(pbVar46 + 4) = pbVar28;
    return (undefined4 *)0x1;
  }
  if ((uint *)0x57 < puVar32) {
    uVar52 = 1 << ((uint)(puVar32 + -0x16) & 0xff);
    if ((uVar52 & 0x92) != 0) {
      uVar51 = *(undefined2 *)((int)puVar41 + 1);
      iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,(byte *)((int)puVar32 + -1),uVar51,0xffffffff);
      if (iVar27 == 0) goto LAB_0c1ee318;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      FUN_0c1b31e4(piVar15,puStack_7c);
      puVar57 = (undefined *)0xc1eebd5;
      uVar60 = FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar32 + 1),uVar51);
      pbVar11 = pbStack_60;
      goto LAB_0c1ee27a;
    }
    if ((uVar52 & 0x48) != 0) {
      uVar51 = *(undefined2 *)((int)puVar41 + 1);
      goto LAB_0c1ee318;
    }
    if ((int)(uVar52 << 0x1f) < 0) {
      uVar4 = *(ushort *)((int)puVar41 + 1);
      puVar32 = (uint *)(uint)uVar4;
      if (puVar32 < (uint *)0x100) {
        iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x9190,0x59,puVar32,0xe,0xffffffff);
        puVar41 = (uint *)0xe;
        if ((iVar27 == 0) &&
           (iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x8f8e,0x11,0x59,puVar32,0xe,0xffffffff),
           iVar27 == 0)) {
          iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,4,0x9d,0x11,0x59,puVar32,0xe,0xffffffff);
          if (iVar27 == 0) {
            iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,1,0x9d,0x11,0x59,puVar32,0xe,0xffffffff);
            if (iVar27 == 0) {
              iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x5e5b58,0xffffffff,0x9d,0x11,0x59,puVar32,
                                    0xe,0xffffffff);
              if (iVar27 == 0) {
                FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
                puVar57 = (undefined *)0xc1f016d;
                uVar60 = FUN_0c1b3e24(&iStack_80,0x58,puVar32);
                goto LAB_0c1ee27a;
              }
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
              FUN_0c1b3e24(&iStack_80,puStack_58,iStack_54);
            }
            else {
              if (-1 < (int)puStack_5c) {
                puStack_88 = puStack_5c;
              }
              FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
              system_tz(&iStack_80,pbStack_50);
            }
          }
          else {
            if (-1 < (int)puStack_5c) {
              puStack_88 = puStack_5c;
            }
            FUN_0c1b31e4(piVar15,puStack_7c);
            uVar52 = uStack_48;
            if (uStack_48 == 0x31) {
              FUN_0c21a21c(&iStack_80,0xbf);
            }
            else {
              FUN_0c21a21c(&iStack_80,4);
              uStack_84 = uVar52;
              FUN_0c21a158(&iStack_80,&uStack_84,4);
            }
          }
          uVar14 = 0x94;
        }
        else {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
          if (puStack_58 == (uint *)0x8f) {
            uVar14 = 0x93;
          }
          else if (puStack_58 == (uint *)0x91) {
            uVar14 = 0x93;
          }
          else {
            uVar14 = 0x92;
          }
        }
        FUN_0c21a21c(&iStack_80,uVar14);
        puVar57 = (undefined *)0xc1eeb81;
        uVar60 = FUN_0c21a21c(&iStack_80,(char)uVar4);
        pbVar11 = pbStack_60;
        goto LAB_0c1ee27a;
      }
    }
LAB_0c1ee310:
LAB_0c1ee22c:
    if ((((piVar15[0x56] != 0) && (piVar15[0x58] < piVar15[0x57])) &&
        ((uint *)piVar15[0x5a] <= puStack_7c)) &&
       (puVar32 = puStack_88, puStack_88 != (uint *)piVar15[0x59])) {
      *(uint **)(piVar15[0x56] + piVar15[0x58] * 8) = puStack_7c;
      *(uint **)(piVar15[0x56] + piVar15[0x58] * 8 + 4) = puStack_88;
      piVar15[0x59] = (int)puStack_88;
      piVar15[0x5a] = (int)puStack_7c;
      piVar15[0x58] = piVar15[0x58] + 1;
    }
    puVar57 = (undefined *)0xc1ee27b;
    uVar60 = FUN_0c21a158(&iStack_80,puVar41,pbVar37);
    goto LAB_0c1ee27a;
  }
  if (0x40 < ((uint)((int)puVar32 + -1) & 0xff)) goto LAB_0c1ee310;
  switch((byte *)((int)puVar32 + -1)) {
  case (byte *)0x0:
    puVar32 = *(uint **)((int)puVar41 + 1);
    if (((puVar32 == (uint *)0x80000000) || (puVar32 == (uint *)0x0)) ||
       (iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x8c,0xffffffff), iVar27 == 0)) {
      puVar57 = &UNK_0c1ee4d5;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbVar46,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        puVar57 = &UNK_0c1ee4e9;
        iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x6a69,0xffffffff);
        if (iVar27 == 0) {
          FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
          puVar57 = &UNK_0c1efd13;
          uVar60 = system_tz(&iStack_80,puVar32);
          break;
        }
        if (puVar32 != (uint *)0x0) {
          puVar32 = (uint *)0x1;
        }
        goto code_r0x0c1eee34;
      }
    }
    else {
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      puVar57 = &UNK_0c1ef0e3;
      uVar60 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff);
      if ((int)uVar60 == 0) {
        FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
        puVar57 = &UNK_0c1ef0fd;
        uVar60 = system_tz(&iStack_80,-(int)puVar32);
        pbVar11 = pbStack_60;
        break;
      }
    }
    goto code_r0x0c1ee428;
  case (byte *)0x1:
  case (byte *)0x2:
    uVar52 = *(uint *)((int)puVar41 + 1);
    if (0xff < (int)uVar52) goto LAB_0c1ee310;
    FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
    FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + -0x45) & 0xff);
    puVar57 = &UNK_0c1eeecd;
    uVar60 = FUN_0c21a21c(&iStack_80,uVar52 & 0xff);
    break;
  case (byte *)0x3:
    puVar32 = *(uint **)((int)puVar41 + 1);
    puVar57 = &UNK_0c1ee49b;
    uVar60 = FUN_0c1b3c68(&puStack_68,pbVar46,0xe,0xffffffff);
    if ((int)uVar60 == 0) {
      if (puVar32 == (uint *)0x31) {
        FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
        puVar57 = &UNK_0c1eeeed;
        uVar60 = FUN_0c21a21c(&iStack_80,0xbf);
        break;
      }
      goto LAB_0c1ee310;
    }
    if (0xd3 < (int)puVar32) {
      puVar57 = &UNK_0c1ee4af;
      uVar60 = FUN_0c1b64b4(*(undefined4 *)(pbVar44 + 0x10),puVar32);
    }
code_r0x0c1ee428:
    pbVar11 = pbStack_60;
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    break;
  default:
    goto LAB_0c1ee310;
  case (byte *)0x5:
    puVar57 = &UNK_0c1ee423;
    uVar60 = FUN_0c1b3c68(&puStack_68,pbVar46,0xe,0xffffffff);
    if ((int)uVar60 != 0) goto code_r0x0c1ee428;
    puVar32 = (uint *)FUN_0c1b3c68(&puStack_68,pbVar46,0x28,0xffffffff);
    if (puVar32 == (uint *)0x0) {
      puVar57 = &UNK_0c1efd59;
      iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x6a69,0xffffffff);
      if (iVar27 != 0) goto code_r0x0c1eee34;
      iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0xab,0xffffffff);
      if (iVar27 == 0) {
        iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0xac,0x6a69,0xffffffff);
        if (iVar27 != 0) {
          if (-1 < (int)puStack_5c) {
            puStack_88 = puStack_5c;
          }
          puVar41 = puStack_88;
          FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
          uVar14 = 0xf0;
          goto code_r0x0c1ef014;
        }
        goto LAB_0c1ee310;
      }
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      FUN_0c1b31e4(piVar15,puStack_7c);
      puVar57 = &UNK_0c1efd91;
      uVar60 = FUN_0c21a21c(&iStack_80,0xf0);
      pbVar11 = pbStack_60;
    }
    else {
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      FUN_0c1b31e4(piVar15,puStack_7c);
      puVar57 = &UNK_0c1eefdb;
      uVar60 = FUN_0c21a21c(&iStack_80,0x29);
      pbVar11 = pbStack_60;
    }
    break;
  case (byte *)0x6:
    iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0xab,0xffffffff);
    if (iVar27 == 0) {
      iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0xac,0x6a69,0xffffffff);
      if (iVar27 == 0) goto code_r0x0c1eee14;
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      puVar41 = puStack_88;
      FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
      uVar14 = 0xf1;
code_r0x0c1ef014:
      FUN_0c21a21c(&iStack_80,uVar14);
      pbVar28 = (byte *)piVar15[0x56];
      puVar32 = (uint *)((uint)puStack_58 ^ 3);
      pbVar37 = pbStack_50;
      pbVar46 = pbStack_60;
      if ((pbVar28 != (byte *)0x0) && (iVar27 = piVar15[0x58], iVar27 < piVar15[0x57])) {
code_r0x0c1ee808:
        puVar38 = puStack_7c;
        if ((uint *)piVar15[0x5a] <= puStack_7c) goto code_r0x0c1eee80;
      }
code_r0x0c1ee812:
      if (puVar32 == (uint *)0x6b) goto code_r0x0c1ef150;
      goto code_r0x0c1ee818;
    }
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    FUN_0c1b31e4(piVar15,puStack_7c);
    puVar57 = &UNK_0c1ee409;
    uVar60 = FUN_0c21a21c(&iStack_80,0xf1);
    pbVar11 = pbStack_60;
    break;
  case (byte *)0x8:
  case (byte *)0x9:
code_r0x0c1eee14:
    ppuStack_9c = &puStack_68;
    puVar57 = &UNK_0c1eee25;
    iVar27 = FUN_0c1b3c68(ppuStack_9c,pbVar46,0x6a69,0xffffffff);
    if (iVar27 == 0) goto LAB_0c1ee310;
    puVar32 = (uint *)(uint)(puVar32 == (uint *)0xa);
code_r0x0c1eee34:
    pbVar46 = pbStack_60;
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    pbVar11 = pbVar46;
    if ((uint *)((int)puStack_58 + -0x69) == puVar32) {
      uStack_84 = 0xffffffff;
      pbVar37 = (byte *)FUN_0c1b59f4(piVar15,pbStack_50,&puStack_8c,&uStack_84);
      puVar33 = puStack_88;
      puVar38 = puStack_8c;
      if ((int)pbVar46 < (int)puStack_64) {
        pbVar29 = pbVar46 + 1 + (int)puStack_68;
        pbVar28 = pbVar46;
        do {
          pbVar28 = pbVar28 + 5;
          bVar24 = pbVar29[-1];
          if (bVar24 != 0xc0) {
            if (bVar24 == 0xb4) {
              puVar32 = puStack_68;
              if (pbVar37 != *(byte **)pbVar29) goto code_r0x0c1ee980;
            }
            else if ((bVar24 != 0x6b) ||
                    (puVar32 = (uint *)((int)puStack_68 + (int)pbVar28),
                    pbVar37 != (byte *)puVar32[-1])) break;
            puVar57 = &UNK_0c1ef1ef;
            uVar60 = FUN_0c1b4584(piVar15,pbVar37,0xffffffff);
            goto LAB_0c1ee27a;
          }
code_r0x0c1ee980:
          pbVar29 = pbVar29 + 5;
        } while ((int)pbVar28 < (int)puStack_64);
      }
      if ((puStack_8c + -10 < (uint *)0x2) || (puStack_8c == (uint *)0x2f)) {
        FUN_0c1b4584(piVar15,pbVar37,0xffffffff);
        FUN_0c1b31e4(piVar15,puStack_7c,puVar33);
        FUN_0c21a21c(&iStack_80,(uint)puVar38 & 0xff);
        puVar57 = &UNK_0c1ef13b;
        uVar60 = FUN_0c1b57a4(piVar15,unaff_r11,puVar19,pbVar46,&puStack_88);
        puVar32 = puVar38;
        puVar41 = puVar33;
        pbVar11 = (byte *)uVar60;
        break;
      }
      pbVar28 = (byte *)piVar15[0x56];
      puVar41 = puStack_88;
      if ((pbVar28 != (byte *)0x0) && (iVar27 = piVar15[0x58], iVar27 < piVar15[0x57])) {
        puVar32 = (uint *)0x6b;
        goto code_r0x0c1ee808;
      }
code_r0x0c1ef150:
      pbVar28 = pbVar46;
      pbVar46 = (byte *)FUN_0c1b57a4(piVar15,unaff_r11,puVar19,pbVar28,&puStack_88);
      puVar32 = (uint *)0x6b;
code_r0x0c1ee818:
      pbVar11 = pbVar46;
      if ((-1 < (int)pbVar37) && (pbVar28 = (byte *)piVar15[0x4b], (int)pbVar37 < (int)pbVar28)) {
        iVar36 = piVar15[0x55];
        iVar9 = piVar15[0x53];
        piVar15[0x55] = iVar36 + 1;
        iVar27 = iVar9 + iVar36 * 0x10;
        uVar60 = CONCAT44(iVar9,iVar27);
        pbVar28 = (byte *)(iVar36 * 0x10);
        *(uint **)(pbVar28 + iVar9) = puVar32;
        *(undefined4 *)(iVar27 + 4) = 4;
        *(byte **)(iVar27 + 0xc) = pbVar37;
        pbVar37 = (byte *)(iVar26 + (int)pbVar37 * 0x14);
        *(byte **)(iVar27 + 8) = (byte *)((int)puStack_7c + 1);
        if (*(int *)(pbVar37 + 0xc) != -1) {
          puVar41 = (uint *)((*(int *)(pbVar37 + 0xc) - (int)puStack_7c) + -1);
          if (puVar41 == (uint *)(int)(char)puVar41) goto code_r0x0c1ef176;
          if ((puVar41 == (uint *)(int)(short)puVar41) && (puVar32 == (uint *)0x6b)) {
            pbVar28 = pbVar28 + iVar9;
            pbVar28[0] = 0xeb;
            pbVar28[1] = 0;
            pbVar28[2] = 0;
            pbVar28[3] = 0;
            *(undefined4 *)(iVar27 + 4) = 2;
            FUN_0c21a21c(&iStack_80,0xeb);
            uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar41);
            puVar57 = &UNK_0c1ef269;
            uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
            puVar32 = (uint *)0x2;
            break;
          }
          goto code_r0x0c1ee872;
        }
        iVar36 = (*(int *)(pbVar37 + 8) - (int)pbVar54) + -1;
        puVar41 = puStack_7c;
        if (iVar36 < 0x80) {
          if ((byte *)((int)puVar32 + -0x69) < (byte *)0x3) {
            *(undefined4 *)(iVar27 + 4) = 1;
            *(byte **)(pbVar28 + iVar9) = (byte *)((int)puVar32 + 0x7f);
            FUN_0c21a21c(&iStack_80,(uint)((int)puVar32 + 0x7f) & 0xff);
            FUN_0c21a21c(&iStack_80,0);
            puVar32 = (uint *)((int)puStack_7c + -1);
            puVar57 = &UNK_0c1eef91;
            uVar60 = FUN_0c1d3ac4(pbVar44,0xc);
            puVar53 = (undefined4 *)uVar60;
            if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
            puVar53[1] = puVar32;
            puVar53[2] = 1;
            *puVar53 = *(undefined4 *)(pbVar37 + 0x10);
            *(undefined4 **)(pbVar37 + 0x10) = puVar53;
            puVar41 = (uint *)0x1;
            break;
          }
          goto code_r0x0c1ee872;
        }
        if ((0x7fff < iVar36) || (puVar32 != (uint *)0x6b)) goto code_r0x0c1ee872;
        pbVar28 = pbVar28 + iVar9;
        pbVar28[0] = 0xeb;
        pbVar28[1] = 0;
        pbVar28[2] = 0;
        pbVar28[3] = 0;
        *(undefined4 *)(iVar27 + 4) = 2;
        FUN_0c21a21c(&iStack_80,0xeb);
        uStack_84 = uStack_84 & 0xffff0000;
        FUN_0c21a158(&iStack_80,&uStack_84,2);
        puVar41 = (uint *)((int)puStack_7c + -2);
        puVar57 = &UNK_0c1eed91;
        uVar60 = FUN_0c1d3ac4(pbVar44,0xc);
        puVar53 = (undefined4 *)uVar60;
        if (puVar53 != (undefined4 *)0x0) {
          puVar53[1] = puVar41;
          puVar53[2] = 2;
          *puVar53 = *(undefined4 *)(pbVar37 + 0x10);
          *(undefined4 **)(pbVar37 + 0x10) = puVar53;
          puVar32 = (uint *)0x2;
          break;
        }
code_r0x0c1efcda:
        FUN_0c21a344(&iStack_80);
        goto LAB_0c1edfc2;
      }
      uVar60 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
      if ((byte *)((int)puVar32 + -0x69) < (byte *)0x3) {
        puVar32 = (uint *)((int)puVar32 + 0x7f);
        *(undefined4 *)((int)uVar60 + 4) = 1;
        *(uint **)(pbVar28 + (int)((ulonglong)uVar60 >> 0x20)) = puVar32;
        FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
        puVar57 = &UNK_0c1ef19d;
        uVar60 = FUN_0c21a21c(&iStack_80,(uint)puVar41 & 0xff);
        break;
      }
code_r0x0c1ee872:
      FUN_0c21a21c(&iStack_80,(uint)puVar32 & 0xff);
      uStack_84 = *(int *)(pbVar37 + 0xc) - (int)puStack_7c;
      puVar57 = &UNK_0c1ee893;
      uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
      if (*(int *)(pbVar37 + 0xc) == -1) {
        puVar32 = puStack_7c + -1;
        puVar57 = &UNK_0c1ee8a7;
        uVar60 = FUN_0c1d3ac4(pbVar44,0xc);
        puVar53 = (undefined4 *)uVar60;
        if (puVar53 == (undefined4 *)0x0) goto code_r0x0c1efcda;
        puVar53[1] = puVar32;
        puVar53[2] = 4;
        *puVar53 = *(undefined4 *)(pbVar37 + 0x10);
        *(undefined4 **)(pbVar37 + 0x10) = puVar53;
      }
      break;
    }
    if ((-1 < (int)pbStack_50) && ((int)pbStack_50 < piVar15[0x4b])) {
      uVar60 = CONCAT44((int)pbStack_50 * 5,iVar27);
      pbVar28 = (byte *)(*(int *)(piVar15[0x49] + (int)pbStack_50 * 0x14) + -1);
      *(byte **)(piVar15[0x49] + (int)pbStack_50 * 0x14) = pbVar28;
      if (-1 < (int)pbVar28) break;
      iVar27 = 0;
      FUN_0c124180(0x2cb3a3ec,0x556c);
      puVar38 = extraout_r1;
code_r0x0c1eee80:
      if (puVar41 != (uint *)piVar15[0x59]) {
        *(uint **)(pbVar28 + iVar27 * 8) = puVar38;
        *(uint **)(piVar15[0x56] + piVar15[0x58] * 8 + 4) = puVar41;
        piVar15[0x59] = (int)puVar41;
        piVar15[0x5a] = (int)puVar38;
        pbVar28 = (byte *)(piVar15[0x58] + 1);
        piVar15[0x58] = (int)pbVar28;
      }
      goto code_r0x0c1ee812;
    }
    FUN_0c124180(0x2cb3a3ec,0x5569,0);
LAB_0c1efd2a:
    FUN_0c21a21c(&iStack_80,0x59);
    uStack_84 = CONCAT22(uStack_84._2_2_,(short)puVar32);
    puVar57 = (undefined *)0xc1efd45;
    uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,2);
    goto LAB_0c1ee0c6;
  case (byte *)0xd:
    puVar57 = &UNK_0c1ee3c1;
    uVar60 = FUN_0c1b3c68(&puStack_68,pbVar46,0x29,0xffffffff);
    if ((int)uVar60 == 0) goto LAB_0c1ee310;
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    break;
  case (byte *)0x10:
    uVar14 = 0xffffffff;
    iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x5f5c59,0xffffffff,0xffffffff);
    puVar38 = puStack_58;
    pbVar54 = pbStack_60;
    if (iVar27 == 0) goto LAB_0c1ee310;
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    puVar41 = (uint *)((int)puStack_58 + 1);
    iVar27 = FUN_0c1b3c68(&puStack_68,pbStack_60,0xe,0xffffffff,uVar14);
    pbVar37 = pbStack_60;
    puVar33 = puStack_88;
    puVar42 = puVar41;
    if (iVar27 != 0) {
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      puVar33 = puStack_88;
      iVar27 = FUN_0c1b3c68(&puStack_68,pbStack_60,(byte *)((int)puVar38 + -1),iStack_54,0xffffffff)
      ;
      puVar32 = puStack_5c;
      pbVar11 = pbStack_60;
      puVar42 = puVar38;
      pbVar54 = pbVar37;
      if (iVar27 != 0) {
        FUN_0c1b31e4(piVar15,puStack_7c,puVar33);
        puVar57 = &UNK_0c1ef233;
        uVar60 = FUN_0c1b3e24(&iStack_80,puVar41,iStack_54);
        if (-1 < (int)puVar32) {
          puStack_88 = puVar32;
        }
        break;
      }
    }
    FUN_0c1b31e4(piVar15,puStack_7c,puVar33);
    puVar57 = &UNK_0c1ee3af;
    uVar60 = FUN_0c1b3e24(&iStack_80,puVar42,iStack_54);
    puVar32 = puVar33;
    puVar41 = puVar42;
    pbVar11 = pbVar54;
    break;
  case (byte *)0x14:
    iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x3b43,0xe,0xffffffff);
    if (iVar27 == 0) goto LAB_0c1ee310;
    if (-1 < (int)puStack_5c) {
      puStack_88 = puStack_5c;
    }
    FUN_0c1b31e4(piVar15,puStack_7c);
    FUN_0c21a21c(&iStack_80,(uint)puStack_58 & 0xff);
    uStack_84 = uStack_48;
    puVar57 = &UNK_0c1ee485;
    uVar60 = FUN_0c21a158(&iStack_80,&uStack_84,4);
    pbVar11 = pbStack_60;
    break;
  case (byte *)0x21:
  case (byte *)0x23:
    goto code_r0x0c1ee2b4;
  case (byte *)0x27:
  case (byte *)0x28:
  case (byte *)0x2d:
  case (byte *)0x2e:
  case (byte *)0x2f:
    pbVar11 = (byte *)FUN_0c1b57a4(piVar15,unaff_r11,puVar19,pbVar46,&puStack_88);
    goto LAB_0c1ee22c;
  case (byte *)0x40:
    if (*(int *)((int)puVar41 + 1) != 0x32) goto LAB_0c1ee310;
    FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
    puVar57 = &UNK_0c1ee517;
    uVar60 = FUN_0c21a21c(&iStack_80,0xe7);
  }
LAB_0c1ee27a:
  pbVar54 = pbVar11;
  if ((int)puVar19 <= (int)pbVar11) {
LAB_0c1ee282:
    if (piVar15[0x4b] < 1) {
LAB_0c1ef300:
      iVar27 = piVar15[0x55];
      piVar17 = (int *)piVar15[0x53];
      if (iVar27 < 1) goto LAB_0c1ef470;
      iVar26 = 0;
      iStack_98 = 0;
      goto LAB_0c1ef35a;
    }
    iVar27 = 0;
    while (*(int *)(iVar26 + 0x10 + iVar27 * 4) == 0) {
      iVar27 = iVar27 + 5;
      if (piVar15[0x4b] * 5 == iVar27) goto LAB_0c1ef300;
    }
    FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
    uVar51 = *(undefined2 *)((int)puVar41 + 1);
    iVar27 = FUN_0c1b3c68(&puStack_68,pbVar46,0x28,0xffffffff);
    if (iVar27 == 0) {
LAB_0c1ee318:
      FUN_0c1b31e4(piVar15,puStack_7c,puStack_88);
      puVar57 = (undefined *)0xc1ee32f;
      uVar60 = FUN_0c1b3e24(&iStack_80,puVar32,uVar51);
      pbVar11 = pbVar46;
    }
    else {
      if (-1 < (int)puStack_5c) {
        puStack_88 = puStack_5c;
      }
      FUN_0c1b31e4(piVar15,puStack_7c);
      FUN_0c1b3e24(&iStack_80,(byte *)((int)puVar32 + 1),uVar51);
      puVar57 = (undefined *)0xc1ee2fd;
      uVar60 = FUN_0c1b57a4(piVar15,unaff_r11,puVar19,pbStack_60,&puStack_88);
      pbVar11 = (byte *)uVar60;
    }
    goto LAB_0c1ee27a;
  }
  goto LAB_0c1ee156;
LAB_0c1ef35a:
  do {
    iVar9 = *piVar17;
    iVar26 = iVar26 + 1;
    if (iVar9 < 0x6c) {
      if (iVar9 < 0x69) goto LAB_0c1ef350;
      iVar36 = 3;
      iVar18 = 0x82;
      iVar10 = 3;
LAB_0c1ef326:
      uVar52 = piVar17[2];
      iVar21 = *(int *)(piVar15[0x49] + piVar17[3] * 0x14 + 0xc) - uVar52;
      if ((iVar21 + 0x80 < 0 == SCARRY4(iVar21,0x80)) && (iVar21 <= iVar18)) {
        if (iVar9 == 0xeb) {
          iVar9 = 0xea;
        }
        else {
          iVar9 = iVar9 + 0x7f;
        }
        piVar17[1] = 1;
        *piVar17 = iVar9;
        *(char *)(iStack_80 + (uVar52 - 1)) = (char)iVar9;
      }
      else {
        if ((iVar21 != (short)iVar21) || (iVar9 != 0x6b)) goto LAB_0c1ef350;
        iVar36 = 2;
        iVar10 = 2;
        *piVar17 = 0xeb;
        piVar17[1] = 2;
        *(undefined1 *)(iStack_80 + uVar52 + -1) = 0xeb;
      }
      iVar27 = piVar17[1] + uVar52;
      iVar27 = func_0x0c4c7d80(iVar27 + iStack_80,iVar27 + iVar36 + iStack_80,
                               (byte *)((int)puStack_7c + (-iVar27 - iVar36)));
      iStack_98 = iStack_98 + 1;
      iVar9 = piVar15[0x4b];
      puStack_7c = (uint *)((int)puStack_7c - iVar36);
      if (0 < iVar9) {
        iVar27 = 0;
      }
      iVar18 = piVar15[0x49];
      if (0 < iVar9) {
        do {
          while (*(int *)(iVar18 + 0xc) <= (int)uVar52) {
            iVar27 = iVar27 + 1;
            iVar18 = iVar18 + 0x14;
            if (iVar9 <= iVar27) goto LAB_0c1ef3e8;
          }
          *(int *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) - iVar10;
          iVar9 = piVar15[0x4b];
          iVar27 = iVar27 + 1;
          iVar18 = iVar18 + 0x14;
        } while (iVar27 < iVar9);
      }
LAB_0c1ef3e8:
      iVar27 = piVar15[0x55];
      iVar9 = iVar26;
      piVar47 = piVar17 + 4;
      if (iVar26 < iVar27) {
        do {
          while ((int)uVar52 < piVar47[2]) {
            piVar47[2] = piVar47[2] - iVar10;
            iVar27 = piVar15[0x55];
            iVar9 = iVar9 + 1;
            piVar47 = piVar47 + 4;
            if (iVar27 <= iVar9) goto LAB_0c1ef414;
          }
          iVar9 = iVar9 + 1;
          piVar47 = piVar47 + 4;
        } while (iVar9 < iVar27);
LAB_0c1ef414:
        iVar9 = piVar15[0x58];
        if (0 < iVar9) goto LAB_0c1ef41c;
        goto LAB_0c1ef350;
      }
      iVar9 = piVar15[0x58];
      if (0 < iVar9) {
LAB_0c1ef41c:
        iVar27 = 0;
        do {
          while (uVar40 = *(uint *)(piVar15[0x56] + iVar27 * 8), uVar40 <= uVar52) {
            iVar27 = iVar27 + 1;
            if (iVar9 <= iVar27) goto LAB_0c1ef444;
          }
          *(uint *)(piVar15[0x56] + iVar27 * 8) = uVar40 - iVar36;
          iVar9 = piVar15[0x58];
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar9);
LAB_0c1ef444:
        iVar27 = piVar15[0x55];
        goto LAB_0c1ef350;
      }
      break;
    }
    if (iVar9 == 0xeb) {
      iVar36 = 1;
      iVar10 = 1;
      iVar18 = 0x80;
      goto LAB_0c1ef326;
    }
LAB_0c1ef350:
    piVar17 = piVar17 + 4;
  } while (iVar26 < iVar27);
  piVar17 = (int *)piVar15[0x53];
  if ((iStack_98 != 0) && (0 < iVar27)) {
    iVar26 = 0;
    do {
      iVar9 = piVar17[1];
      iVar18 = piVar17[2];
      iVar36 = *(int *)(piVar15[0x49] + piVar17[3] * 0x14 + 0xc) - iVar18;
      if (iVar9 == 2) {
        *(short *)(iStack_80 + iVar18) = (short)iVar36;
        iVar27 = piVar15[0x55];
      }
      else if (iVar9 == 4) {
        *(int *)(iStack_80 + iVar18) = iVar36;
        iVar27 = piVar15[0x55];
      }
      else if (iVar9 == 1) {
        *(char *)(iStack_80 + iVar18) = (char)iVar36;
        iVar27 = piVar15[0x55];
      }
      iVar26 = iVar26 + 1;
      piVar17 = piVar17 + 4;
    } while (iVar26 < iVar27);
    piVar17 = (int *)piVar15[0x53];
  }
LAB_0c1ef470:
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar17);
  piVar15[0x53] = 0;
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x49]);
  piVar15[0x49] = 0;
  uVar52 = *(byte *)((int)piVar15 + 0x6e) & 2;
  iVar27 = piVar15[0x56];
  if (((*(byte *)((int)piVar15 + 0x6e) & 2) == 0) && (iVar27 != 0)) {
    piVar17 = piVar15 + 0x5d;
    uVar40 = piVar15[0x5c];
    FUN_0c21a0f4(piVar17,*(undefined4 *)(*piVar15 + 0x10),&UNK_0c272f11);
    iVar26 = piVar15[0x58];
    if (iVar26 < 1) {
      iVar27 = piVar15[0x56];
    }
    else {
      iVar27 = piVar15[0x56];
      iVar9 = 0;
      do {
        puVar41 = (uint *)(iVar27 + iVar9 * 8);
        uVar25 = puVar41[1];
        if ((-1 < (int)uVar25) && (iVar36 = uVar25 - uVar40, iVar36 != 0)) {
          uVar12 = *puVar41;
          iVar18 = uVar12 - uVar52;
          if (-1 < iVar18) {
            uVar52 = uVar12;
            uVar40 = uVar25;
            if ((iVar36 + 1U < 5) && (iVar18 < 0x33)) {
              FUN_0c21a21c(piVar17,iVar36 + 2 + iVar18 * 5 & 0xff);
              iVar26 = piVar15[0x58];
              iVar27 = piVar15[0x56];
            }
            else {
              FUN_0c21a21c(piVar17,0);
              FUN_0c1b3df8(piVar17,iVar18);
              FUN_0c1b3df8(piVar17,iVar36 >> 0x1f ^ iVar36 * 2);
              iVar26 = piVar15[0x58];
              iVar27 = piVar15[0x56];
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar26);
    }
  }
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,iVar27);
  piVar15[0x56] = 0;
  FUN_0c21a344(piVar15 + 0x40);
  piVar15[0x40] = iStack_80;
  piVar15[0x41] = (int)puStack_7c;
  piVar15[0x42] = iStack_78;
  piVar15[0x43] = iStack_74;
  piVar15[0x44] = iStack_70;
  piVar15[0x45] = iStack_6c;
  piVar15[0x48] = 1;
  if (piVar15[0x43] != 0) {
    FUN_0c1cfe3c(pbVar44);
    goto LAB_0c1edfc2;
  }
  puVar41 = (uint *)piVar15[0x41];
  iVar27 = piVar15[0x40];
  puStack_68 = puVar41;
  pbVar46 = (byte *)(*(code *)**(undefined4 **)(pbVar44 + 0x10))
                              (*(undefined4 **)(pbVar44 + 0x10) + 4,(int)puVar41 << 1);
  if (pbVar46 == (byte *)0x0) {
    iVar27 = *(int *)(pbVar44 + 0x10);
    if (*(char *)(iVar27 + 0x88) == '\0') {
      *(undefined1 *)(iVar27 + 0x88) = 1;
      FUN_0c1cfd50(pbVar44,0x2cb4f760);
      *(undefined1 *)(iVar27 + 0x88) = 0;
      if (*(code **)(iVar27 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar27 + 0xdc))(pbVar44);
      }
    }
    goto LAB_0c1edfc2;
  }
  pbStack_60 = pbVar46;
  if (0 < (int)puVar41) {
    func_0x0c4c8980(pbVar46,0xff,(int)puVar41 << 1);
  }
  ppuVar55 = &puStack_68;
  puStack_58 = (uint *)0x0;
  iStack_54 = 0;
  puStack_64 = (uint *)0x0;
  puStack_5c = (uint *)0x0;
  iVar26 = FUN_0c1d2ab8(pbVar44,ppuVar55,0,0,0);
  pbVar46 = pbStack_60;
  puVar41 = puStack_5c;
  if (iVar26 != 0) goto LAB_0c1ef720;
  puVar53 = (undefined4 *)0x2cce9038;
  ppuStack_9c = (uint **)puStack_68;
  do {
    puVar41 = puStack_5c;
    puVar19 = puStack_5c + (int)puStack_58;
    puVar32 = puStack_58;
LAB_0c1ef5c6:
    if ((int)puVar32 < 1) {
      (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,pbVar46);
      (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,puVar41);
      puVar41 = puStack_64;
      if ((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) {
        iVar26 = piVar15[0x4e] * 8 + 0x40;
        if (piVar15[0x11] != 0) {
          iVar27 = 0x40;
          goto LAB_0c1ef860;
        }
        iVar27 = 0x40;
        iVar9 = iVar26;
      }
      else {
        iVar27 = 0x58;
        iVar26 = piVar15[0x4e] * 8 + 0x58;
LAB_0c1ef860:
        iVar9 = iVar26 + (piVar15[0x22] + piVar15[0x1f]) * 0x10;
      }
      iVar36 = iVar9 + piVar15[0x50] * 8;
      puVar53 = (undefined4 *)FUN_0c1d4020(pbVar44,piVar15[0x41] + iVar36);
      if (puVar53 == (undefined4 *)0x0) goto LAB_0c1edfc2;
      iVar36 = (int)puVar53 + iVar36;
      puVar53[5] = iVar36;
      *puVar53 = 1;
      puVar53[6] = piVar15[0x41];
      func_0x0c4c8db0(iVar36,piVar15[0x40],piVar15[0x41]);
      (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x40]);
      piVar15[0x40] = 0;
      puVar53[7] = piVar15[0x1c];
      iVar36 = piVar15[0x1f];
      iVar18 = piVar15[0x22];
      if (iVar36 + iVar18 < 1) goto LAB_0c1ef972;
      if (((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) && (piVar15[0x11] == 0)) {
        if (iVar36 < 1) goto LAB_0c1ef8fe;
        iVar26 = 0;
        goto LAB_0c1ef8e6;
      }
      iVar26 = (int)puVar53 + iVar26;
      puVar53[8] = iVar26;
      iVar36 = piVar15[0x22] << 4;
      if (iVar36 != 0) {
        func_0x0c4c8db0(iVar26,piVar15[0x20],iVar36);
        iVar26 = puVar53[8];
        iVar36 = piVar15[0x22] << 4;
      }
      uVar52 = piVar15[0x1f];
      if ((uVar52 & 0xfffffff) != 0) {
        func_0x0c4c8db0(iVar26 + iVar36,piVar15[0x1d]);
        goto LAB_0c1ef946;
      }
      goto LAB_0c1ef94a;
    }
    puVar19 = puVar19 + -1;
    uVar52 = *puVar19;
    pcVar30 = (code *)(uint)*(byte *)(iVar27 + uVar52);
    puVar32 = (uint *)((int)puVar32 + -1);
    if (0xf2 < ((uint)(pcVar30 + -1) & 0xff)) {
      FUN_0c1cfd50(pbVar44,0x2cb3b838,pcVar30,uVar52);
      goto LAB_0c1ef720;
    }
    pcVar22 = pcVar30;
    if ((code *)0xb1 < pcVar30) {
      pcVar22 = pcVar30 + 0xf;
    }
    puVar38 = (uint *)(*(byte *)((int)pcVar22 * 4 + 0x2cce9038) + uVar52);
    if ((int)ppuStack_9c < (int)puVar38) {
      FUN_0c1cfd50(pbVar44,0x2cb3b1e4,pcVar30,uVar52);
      goto LAB_0c1ef720;
    }
    bVar24 = *(byte *)((int)pcVar22 * 4 + 0x2cce903b);
    ppuStack_a4 = (uint **)(uint)*(byte *)((int)pcVar22 * 4 + 0x2cce9039);
    if ((bVar24 & 0xfd) == 0xd) {
      ppuVar48 = (uint **)((int)ppuStack_a4 + (uint)*(ushort *)(iVar27 + uVar52 + 1));
    }
    else {
      ppuVar48 = ppuStack_a4;
      if (bVar24 == 0xe) {
        ppuVar48 = (uint **)((int)ppuStack_a4 + (int)(pcVar30 + -0xec));
      }
    }
    if ((int)(uint)*(ushort *)(pbVar46 + uVar52 * 2) < (int)ppuVar48) {
      FUN_0c1cfd50(pbVar44,0x2cb3b858,pcVar30,uVar52);
      goto LAB_0c1ef720;
    }
    puVar33 = (uint *)((uint)*(ushort *)(pbVar46 + uVar52 * 2) +
                      ((uint)*(byte *)((int)pcVar22 * 4 + 0x2cce903a) - (int)ppuVar48));
    if (((int)puStack_64 < (int)puVar33) && (puStack_64 = puVar33, 0xfffe < (int)puVar33)) {
      FUN_0c1cfd50(pbVar44,0x2cb3b20c,pcVar30,uVar52);
      goto LAB_0c1ef720;
    }
    if (pcVar30 < (code *)0x78) {
      if ((code *)0x68 < pcVar30) {
        pcVar22 = pcVar30 + -0x69;
        bVar59 = pcVar22 == (code *)0xe;
        switch(pcVar22) {
        case (code *)0x0:
        case (code *)0x1:
        case (code *)0x3:
          goto FUN_0c2af700;
        case (code *)0x2:
          goto FUN_0c2af7c0;
        case (code *)0x4:
FUN_0c2af794:
          puVar32 = *ppuVar55;
          puVar41 = (uint *)((int)ppuVar55[1] + -1);
          pbVar46 = pbVar46 + (byte)*puVar32;
          if (puVar41 == (uint *)0x0) {
code_r0x0c2af7a4:
            iVar27 = (*(code *)ppuVar55[3])(puVar33);
            if (iVar27 == 0) {
              return (undefined4 *)0x0;
            }
            puVar32 = *ppuVar55;
            puVar41 = ppuVar55[1];
          }
          else {
code_r0x0c2af3f4:
            puVar32 = (uint *)((int)puVar32 + 1);
          }
          puVar41 = (uint *)((int)puVar41 + -1);
          puVar19 = (uint *)((int)puVar32 + 1);
          uVar52 = (uint)(byte)*puVar32;
          *(undefined4 *)(*puVar33 + 0x14) = 0x67;
          *(uint *)(*puVar33 + 0x18) = uVar52;
          (**(code **)(*puVar33 + 4))(puVar33,1);
          if (pbVar46 == (byte *)((uVar52 + 3) * 2)) {
            if (uVar52 == 0) {
              *(undefined4 *)(*puVar33 + 0x14) = 0xb;
              (**(code **)*puVar33)(puVar33);
              puVar33[0x52] = 0;
              puVar33[0x53] = 0;
              puVar33[0x54] = 0;
              puVar33[0x55] = 0;
              puVar33[0x56] = 0;
              goto code_r0x0c2af560;
            }
            if (4 < uVar52) {
              *(undefined4 *)(*puVar33 + 0x14) = 0xb;
              (**(code **)*puVar33)(puVar33);
            }
            puVar33[0x52] = uVar52;
            puVar33[0x53] = 0;
            puVar33[0x54] = 0;
            puVar33[0x55] = 0;
            puVar33[0x56] = 0;
          }
          else {
            *(undefined4 *)(*puVar33 + 0x14) = 0xb;
            (**(code **)*puVar33)(puVar33);
            puVar33[0x54] = 0;
            puVar33[0x55] = 0;
            puVar33[0x52] = uVar52;
            puVar33[0x53] = 0;
            puVar33[0x56] = 0;
            if (uVar52 == 0) goto code_r0x0c2af560;
          }
          iVar27 = 0;
          ppuStack_a4 = (uint **)(puVar33 + 0x52);
          do {
            if (puVar41 == (uint *)0x0) {
              iVar26 = (*(code *)ppuVar55[3])(puVar33);
              if (iVar26 == 0) {
                return (undefined4 *)0x0;
              }
              puVar19 = *ppuVar55;
              puVar41 = ppuVar55[1];
            }
            puVar41 = (uint *)((int)puVar41 + -1);
            uVar40 = (uint)(byte)*puVar19;
            if (puVar41 == (uint *)0x0) {
              iVar26 = (*(code *)ppuVar55[3])(puVar33);
              if (iVar26 == 0) {
                return (undefined4 *)0x0;
              }
              puVar32 = *ppuVar55;
              puVar41 = ppuVar55[1];
            }
            else {
              puVar32 = (uint *)((int)puVar19 + 1);
            }
            puVar41 = (uint *)((int)puVar41 + -1);
            uVar12 = puVar33[9];
            puVar38 = (uint *)puVar33[0x36];
            puVar19 = (uint *)((int)puVar32 + 1);
            uVar25 = *puVar32;
            puVar32 = puVar38;
            if ((int)uVar12 < 1) {
code_r0x0c2af4ce:
              *(undefined4 *)(*puVar33 + 0x14) = 5;
              *(uint *)(*puVar33 + 0x18) = uVar40;
              (**(code **)*puVar33)(puVar33);
            }
            else {
              if (uVar40 == *puVar38) {
                if (puVar33[0x53] == 0) goto code_r0x0c2af4e4;
                puVar32 = puVar38 + 0x15;
                if (uVar12 != 1) goto code_r0x0c2af49a;
                goto code_r0x0c2af4ce;
              }
              puVar32 = puVar38 + 0x15;
              if (uVar12 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
              puVar32 = puVar38 + 0x15;
              if ((uVar40 != *puVar32) || (puVar33[0x54] != 0)) {
                puVar32 = puVar38 + 0x2a;
                if (uVar12 != 2) {
                  if ((uVar40 == puVar38[0x2a]) && (puVar33[0x55] == 0)) goto code_r0x0c2af4e4;
                  puVar32 = puVar38 + 0x3f;
                  if (uVar12 != 3) {
                    if ((uVar40 == puVar38[0x3f]) && (puVar33[0x56] == 0)) goto code_r0x0c2af4e4;
                    puVar32 = puVar38 + 0x54;
                  }
                }
                goto code_r0x0c2af4ce;
              }
            }
code_r0x0c2af4e4:
            ppuStack_a4 = ppuStack_a4 + 1;
            *ppuStack_a4 = puVar32;
            puVar32[6] = (byte)uVar25 & 0xf;
            puVar32[5] = (int)(uint)(byte)uVar25 >> 4;
            uVar25 = *puVar33;
            *(uint *)(uVar25 + 0x18) = uVar40;
            *(uint *)(uVar25 + 0x1c) = puVar32[5];
            *(uint *)(uVar25 + 0x20) = puVar32[6];
            *(undefined4 *)(*puVar33 + 0x14) = 0x68;
            (**(code **)(*puVar33 + 4))(puVar33,1);
            if (iVar27 != 0) {
              if (puVar32 == (uint *)puVar33[0x53]) {
                *(undefined4 *)(*puVar33 + 0x14) = 5;
                *(uint *)(*puVar33 + 0x18) = uVar40;
                (**(code **)*puVar33)(puVar33);
              }
              if (iVar27 != 1) {
                if (puVar32 == (uint *)puVar33[0x54]) {
                  *(undefined4 *)(*puVar33 + 0x14) = 5;
                  *(uint *)(*puVar33 + 0x18) = uVar40;
                  (**(code **)*puVar33)(puVar33);
                }
                if (iVar27 != 2) {
                  if (puVar32 == (uint *)puVar33[0x55]) {
                    *(undefined4 *)(*puVar33 + 0x14) = 5;
                    *(uint *)(*puVar33 + 0x18) = uVar40;
                    (**(code **)*puVar33)(puVar33);
                  }
                  if ((iVar27 == 4) && (puVar32 == (uint *)puVar33[0x56])) {
                    *(undefined4 *)(*puVar33 + 0x14) = 5;
                    *(uint *)(*puVar33 + 0x18) = uVar40;
                    (**(code **)*puVar33)(puVar33);
                  }
                }
              }
            }
            iVar27 = iVar27 + 1;
            if ((int)uVar52 <= iVar27) {
code_r0x0c2af560:
              if (puVar41 == (uint *)0x0) {
                iVar27 = (*(code *)ppuVar55[3])(puVar33);
                if (iVar27 == 0) {
                  return (undefined4 *)0x0;
                }
                puVar19 = *ppuVar55;
                puVar41 = ppuVar55[1];
              }
              puVar33[100] = (uint)(byte)*puVar19;
              puVar41 = (uint *)((int)puVar41 + -1);
              if (puVar41 == (uint *)0x0) {
                iVar27 = (*(code *)ppuVar55[3])(puVar33);
                if (iVar27 == 0) {
                  return (undefined4 *)0x0;
                }
                puVar19 = *ppuVar55;
                puVar41 = ppuVar55[1];
              }
              else {
                puVar19 = (uint *)((int)puVar19 + 1);
              }
              puVar41 = (uint *)((int)puVar41 + -1);
              puVar33[0x65] = (uint)(byte)*puVar19;
              if (puVar41 == (uint *)0x0) {
                iVar27 = (*(code *)ppuVar55[3])(puVar33);
                if (iVar27 == 0) {
                  return (undefined4 *)0x0;
                }
                puVar19 = *ppuVar55;
                puVar41 = ppuVar55[1];
              }
              else {
                puVar19 = (uint *)((int)puVar19 + 1);
              }
              uVar52 = *puVar19;
              uVar40 = *puVar33;
              puVar33[0x66] = (int)(uint)(byte)uVar52 >> 4;
              puVar33[0x67] = (byte)uVar52 & 0xf;
              *(uint *)(uVar40 + 0x18) = puVar33[100];
              *(uint *)(uVar40 + 0x1c) = puVar33[0x65];
              *(uint *)(uVar40 + 0x20) = puVar33[0x66];
              *(uint *)(uVar40 + 0x24) = puVar33[0x67];
              *(undefined4 *)(*puVar33 + 0x14) = 0x69;
              (**(code **)(*puVar33 + 4))(puVar33,1);
              *(undefined4 *)(puVar33[0x6e] + 0x14) = 0;
              puVar33[0x24] = puVar33[0x24] + 1;
              *ppuVar55 = (uint *)((int)puVar19 + 1);
              ppuVar55[1] = (uint *)((int)puVar41 + -1);
              puVar33[0x68] = 0;
              return (undefined4 *)0x1;
            }
          } while( true );
        case (code *)0x5:
          goto code_r0x0c2af5c8;
        case (code *)0x6:
        case (code *)0x7:
        case (code *)0x8:
          goto FUN_0c2af762;
        case (code *)0x9:
        case (code *)0xb:
          return (undefined4 *)0x0;
        case (code *)0xa:
          goto FUN_0c2af766;
        case (code *)0xc:
        case (code *)0xd:
        case (code *)0xe:
          goto FUN_0c2af6a8;
        default:
          goto LAB_0c1ef762;
        }
      }
      if ((0xd < ((uint)(pcVar30 + -0x23) & 0xff)) ||
         (-1 < (int)((0x3865U >> ((uint)(pcVar30 + -0x23) & 0xff)) << 0x1f))) {
LAB_0c1ef762:
        puStack_58 = puVar32;
        goto LAB_0c1ef6ca;
      }
      goto LAB_0c1ef5c6;
    }
    if (pcVar30 == (code *)0xea) {
      puStack_58 = puVar32;
      puVar38 = (uint *)((int)*(char *)(iVar27 + uVar52 + 1) + uVar52 + 1);
    }
    else if (pcVar30 < (code *)0xeb) {
      if (1 < ((uint)(pcVar30 + 0x18) & 0xff)) goto LAB_0c1ef762;
      puStack_58 = puVar32;
      iVar26 = FUN_0c1d2ab8(pbVar44,ppuVar55,(int)*(char *)(iVar27 + uVar52 + 1) + uVar52 + 1,pcVar30,puVar33)
      ;
      pbVar46 = pbStack_60;
      puVar41 = puStack_5c;
      if (iVar26 != 0) goto LAB_0c1ef720;
      ppuStack_9c = (uint **)puStack_68;
    }
    else {
      if (pcVar30 != (code *)0xeb) goto LAB_0c1ef762;
      puStack_58 = puVar32;
      puVar38 = (uint *)((int)*(short *)(iVar27 + uVar52 + 1) + uVar52 + 1);
    }
LAB_0c1ef6ca:
    puVar41 = puStack_5c;
    if (ppuStack_9c <= puVar38) {
      FUN_0c1cfd50(pbVar44,0x2cb3b1e4,pcVar30,puVar38);
      puVar41 = puStack_5c;
      goto LAB_0c1ef720;
    }
    if (((int)puStack_64 < (int)puVar33) && (puStack_64 = puVar33, 0xfffe < (int)puVar33)) {
      FUN_0c1cfd50(pbVar44,0x2cb3b20c,pcVar30,puVar38);
      puVar41 = puStack_5c;
      goto LAB_0c1ef720;
    }
    puVar19 = (uint *)(uint)*(ushort *)(pbVar46 + (int)puVar38 * 2);
    if (puVar19 == (uint *)0xffff) {
      *(short *)(pbVar46 + (int)puVar38 * 2) = (short)puVar33;
      puVar19 = (uint *)((int)puStack_58 + 1);
      puVar41 = puStack_58;
      if (iStack_54 < (int)puVar19) {
        iVar26 = FUN_0c1d05bc(pbVar44,&puStack_5c,4,&iStack_54,puVar19);
        pbVar46 = pbStack_60;
        puVar41 = puStack_5c;
        if (iVar26 != 0) goto LAB_0c1ef720;
        ppuStack_9c = (uint **)puStack_68;
        puVar19 = (uint *)((int)puStack_58 + 1);
        puVar41 = puStack_58;
      }
      puStack_58 = puVar19;
      puStack_5c[(int)puVar41] = (uint)puVar38;
    }
    else if (puVar33 != puVar19) {
      FUN_0c1cfd50(pbVar44,0x2cb3b22c,puVar19,puVar33,puVar38);
LAB_0c1ef720:
      (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,pbVar46);
      (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,puVar41);
LAB_0c1edfc2:
      FUN_0c1b8534(pbVar44,piVar15);
      return (undefined4 *)0x0;
    }
  } while( true );
FUN_0c2af700:
  puVar33[0x3f] = uVar52;
  puVar33[0x40] = uVar52;
  puVar33[0x48] = (uint)pbVar46;
  puVar33[0x45] = (uint)pcVar30;
  bVar24 = (byte)pcVar30;
  *(byte *)(puVar33 + 10) = bVar24;
  puVar33[0x4b] = (uint)pcVar30;
  puVar33[0x46] = (uint)pcVar30;
  *(short *)(puVar33 + 0x47) = (short)puVar38;
  *(byte *)((int)puVar33 + 0x11e) = bVar24;
  puVar33[0x49] = (uint)pcVar30;
  *(byte *)(puVar33 + 0x4a) = bVar24;
  puVar32[3] = (uint)pcVar22;
code_r0x0c2af0f4:
  while (puVar33[0x68] = 0, *(int *)(puVar33[0x6e] + 0xc) != 0) {
    iVar27 = FUN_0c2aec10(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    uVar52 = puVar33[0x68];
    if (uVar52 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*puVar33 + 0x14) = 0x5c;
    *(uint *)(*puVar33 + 0x18) = puVar33[0x68];
    (**(code **)(*puVar33 + 4))(puVar33,1);
  }
  puVar53 = (undefined4 *)puVar33[6];
  pbVar46 = (byte *)*puVar53;
  iVar27 = puVar53[1];
  if (iVar27 == 0) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    pbVar46 = (byte *)*puVar53;
    iVar27 = puVar53[1];
  }
  uVar52 = (uint)*pbVar46;
  if (iVar27 == 1) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    pbVar44 = (byte *)*puVar53 + 1;
    uVar40 = (uint)*(byte *)*puVar53;
    iVar27 = puVar53[1] + -1;
    if (uVar52 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
    *(undefined4 *)(*puVar33 + 0x14) = 0x35;
    *(uint *)(*puVar33 + 0x18) = uVar52;
    *(uint *)(*puVar33 + 0x1c) = uVar40;
    (**(code **)*puVar33)(puVar33);
  }
  else {
    pbVar44 = pbVar46 + 2;
    uVar40 = (uint)pbVar46[1];
    iVar27 = iVar27 + -2;
    if (uVar52 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
    if (uVar40 != 0xd8) goto code_r0x0c2af136;
  }
  puVar33[0x68] = uVar40;
  *puVar53 = pbVar44;
  puVar53[1] = iVar27;
  uVar52 = puVar33[0x68];
  if (uVar52 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(uVar52) {
  case 0xc0:
  case 0xc1:
    iVar27 = FUN_0c2ae760(puVar33,0);
    break;
  case 0xc2:
    iVar27 = FUN_0c2ae760(puVar33,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar14 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar27 = FUN_0c2aed7c(puVar33);
    break;
  case 0xc9:
    iVar27 = FUN_0c2ae760(puVar33,0,1);
    break;
  case 0xca:
    iVar27 = FUN_0c2ae760(puVar33,1);
    bVar59 = iVar27 == 0;
FUN_0c2af6a8:
    if (bVar59) {
      return (undefined4 *)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar53 = (undefined4 *)puVar33[6];
    puVar45 = (undefined1 *)*puVar53;
    iVar27 = puVar53[1];
    if (iVar27 == 0) {
      iVar27 = (*(code *)puVar53[3])(puVar33);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      puVar45 = (undefined1 *)*puVar53;
      iVar27 = puVar53[1];
    }
    uVar1 = *puVar45;
    iVar27 = iVar27 + -1;
    if (iVar27 == 0) {
      iVar27 = (*(code *)puVar53[3])(puVar33);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      puVar45 = (undefined1 *)*puVar53;
      iVar27 = puVar53[1];
    }
    else {
      puVar45 = puVar45 + 1;
    }
    pbVar46 = puVar45 + 1;
    iVar27 = iVar27 + -1;
    uVar52 = (uint)CONCAT11(uVar1,*puVar45);
    ppuStack_a4 = (uint **)(uVar52 - 2);
    if (0 < (int)ppuStack_a4) {
      ppuVar55 = ppuStack_a4;
      ppuStack_a4 = (uint **)((uVar52 - 4) - (uVar52 - 3 & 0xfffffffe));
      do {
        if (iVar27 == 0) {
          iVar27 = (*(code *)puVar53[3])(puVar33);
          if (iVar27 == 0) {
            return (undefined4 *)0x0;
          }
          pbVar46 = (byte *)*puVar53;
          iVar27 = puVar53[1];
        }
        iVar27 = iVar27 + -1;
        puVar38 = (uint *)(uint)*pbVar46;
        if (iVar27 == 0) {
          puVar32 = (uint *)(*(code *)puVar53[3])(puVar33);
FUN_0c2af7c0:
          if (puVar32 == (uint *)0x0) {
            return (undefined4 *)0x0;
          }
          pbVar44 = (byte *)*puVar53;
          iVar27 = puVar53[1];
        }
        else {
          pbVar44 = pbVar46 + 1;
        }
        pbVar46 = pbVar44 + 1;
        bVar24 = *pbVar44;
        uVar52 = (uint)bVar24;
        *(undefined4 *)(*puVar33 + 0x14) = 0x4f;
        *(uint **)(*puVar33 + 0x18) = puVar38;
        *(uint *)(*puVar33 + 0x1c) = uVar52;
        iVar27 = iVar27 + -1;
        (**(code **)(*puVar33 + 4))(puVar33,1);
        ppuVar55 = (uint **)((int)ppuVar55 + -2);
        if (puVar38 < (uint *)0x20) {
          if (0xf < (int)puVar38) goto code_r0x0c2af674;
          ((byte *)((int)puVar38 + (int)puVar33))[0xe4] = (byte)(uVar52 & 0xf);
          ((byte *)((int)puVar38 + (int)puVar33))[0xf4] = bVar24 >> 4;
          if ((uint)(bVar24 >> 4) < (uVar52 & 0xf)) {
            *(undefined4 *)(*puVar33 + 0x14) = 0x1d;
            *(uint *)(*puVar33 + 0x18) = uVar52;
            (**(code **)*puVar33)(puVar33);
          }
        }
        else {
          *(undefined4 *)(*puVar33 + 0x14) = 0x1c;
          *(uint **)(*puVar33 + 0x18) = puVar38;
          (**(code **)*puVar33)(puVar33);
code_r0x0c2af674:
          ((byte *)((int)puVar38 + (int)puVar33))[0xf4] = bVar24;
        }
      } while (ppuVar55 != ppuStack_a4);
    }
    if (ppuStack_a4 != (uint **)0x0) {
      *(undefined4 *)(*puVar33 + 0x14) = 0xb;
      (**(code **)*puVar33)(puVar33);
    }
    *puVar53 = pbVar46;
    puVar53[1] = iVar27;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*puVar33 + 0x14) = 0x55;
    (**(code **)(*puVar33 + 4))(puVar33,1);
    puVar33[0x68] = 0;
    return (undefined4 *)0x2;
  case 0xda:
    ppuVar55 = (uint **)puVar33[6];
    puVar19 = *ppuVar55;
    puVar41 = ppuVar55[1];
    if (*(int *)(puVar33[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*puVar33 + 0x14) = 0x3e;
      (**(code **)*puVar33)(puVar33);
    }
    if (puVar41 == (uint *)0x0) {
      iVar27 = (*(code *)ppuVar55[3])(puVar33);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      puVar19 = *ppuVar55;
      puVar41 = ppuVar55[1];
    }
    pbVar46 = (byte *)((uint)(byte)*puVar19 * 0x100);
    if (puVar41 == (uint *)0x1) {
      iVar27 = (*(code *)ppuVar55[3])(puVar33);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      goto FUN_0c2af794;
    }
    puVar41 = (uint *)((int)puVar41 + -2);
    puVar32 = (uint *)((int)puVar19 + 1);
    pbVar46 = pbVar46 + *(byte *)((int)puVar19 + 1);
    if (puVar41 == (uint *)0x0) goto code_r0x0c2af7a4;
    goto code_r0x0c2af3f4;
  case 0xdb:
    ppuVar48 = (uint **)puVar33[6];
    puVar19 = *ppuVar48;
    puVar41 = ppuVar48[1];
    if (puVar41 == (uint *)0x0) {
      iVar27 = (*(code *)ppuVar48[3])(puVar33);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      puVar19 = *ppuVar48;
      puVar41 = ppuVar48[1];
    }
    puVar41 = (uint *)((int)puVar41 + -1);
    piVar15 = (int *)((uint)(byte)*puVar19 << 8);
    puVar32 = puVar33;
    if (puVar41 == (uint *)0x0) {
FUN_0c2af762:
      pcVar30 = (code *)ppuVar48[3];
FUN_0c2af766:
      iVar27 = (*pcVar30)(puVar32);
      if (iVar27 == 0) {
        return (undefined4 *)0x0;
      }
      puVar19 = *ppuVar48;
      puVar41 = ppuVar48[1];
    }
    else {
      puVar19 = (uint *)((int)puVar19 + 1);
    }
    puVar41 = (uint *)((int)puVar41 + -1);
    iVar27 = (int)piVar15 + ((byte)*puVar19 - 2);
    puVar19 = (uint *)((int)puVar19 + 1);
    while (0 < iVar27) {
      if (puVar41 == (uint *)0x0) {
        iVar26 = (*(code *)ppuVar48[3])(puVar33);
        if (iVar26 == 0) {
          return (undefined4 *)0x0;
        }
        puVar19 = *ppuVar48;
        puVar41 = ppuVar48[1];
      }
      puVar32 = (uint *)((int)puVar19 + 1);
      bVar24 = (byte)*puVar19;
      *(undefined4 *)(*puVar33 + 0x14) = 0x51;
      uVar52 = bVar24 & 0xf;
      *(uint *)(*puVar33 + 0x18) = uVar52;
      iVar26 = (int)(uint)bVar24 >> 4;
      *(int *)(*puVar33 + 0x1c) = iVar26;
      (**(code **)(*puVar33 + 4))(puVar33,1);
      puVar41 = (uint *)((int)puVar41 + -1);
      if ((bVar24 & 0xc) != 0) {
        *(undefined4 *)(*puVar33 + 0x14) = 0x1f;
        *(uint *)(*puVar33 + 0x18) = uVar52;
        (**(code **)*puVar33)(puVar33);
      }
      puVar49 = (ushort *)puVar33[uVar52 + 0x29];
      if (puVar49 == (ushort *)0x0) {
        puVar49 = (ushort *)FUN_0c2a6404(puVar33);
        puVar33[uVar52 + 0x29] = (uint)puVar49;
      }
      piVar15 = (int *)0x2ccfd1d0;
      puVar19 = puVar32;
      if (iVar26 == 0) {
        do {
          if (puVar41 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar48[3])(puVar33);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar19 = *ppuVar48;
            puVar41 = ppuVar48[1];
          }
          piVar17 = piVar15 + 1;
          puVar32 = (uint *)((int)puVar19 + 1);
          puVar41 = (uint *)((int)puVar41 + -1);
          puVar49[*piVar15] = (ushort)(byte)*puVar19;
          puVar19 = puVar32;
          piVar15 = piVar17;
        } while (piVar17 != (int *)0x2ccfd2d0);
        uVar52 = *puVar33;
        if (1 < *(int *)(uVar52 + 0x68)) {
code_r0x0c2af95c:
          puVar50 = puVar49;
          while( true ) {
            *(uint *)(uVar52 + 0x18) = (uint)*puVar50;
            *(uint *)(uVar52 + 0x1c) = (uint)puVar50[1];
            *(uint *)(uVar52 + 0x20) = (uint)puVar50[2];
            *(uint *)(uVar52 + 0x24) = (uint)puVar50[3];
            *(uint *)(uVar52 + 0x28) = (uint)puVar50[4];
            *(uint *)(uVar52 + 0x2c) = (uint)puVar50[5];
            *(uint *)(uVar52 + 0x30) = (uint)puVar50[6];
            *(uint *)(uVar52 + 0x34) = (uint)puVar50[7];
            *(undefined4 *)(*puVar33 + 0x14) = 0x5d;
            (**(code **)(*puVar33 + 4))(puVar33,2);
            if (puVar50 + 8 == puVar49 + 0x40) break;
            uVar52 = *puVar33;
            puVar50 = puVar50 + 8;
          }
          if (iVar26 != 0) goto code_r0x0c2af902;
        }
        iVar27 = iVar27 + -0x41;
        puVar19 = puVar32;
      }
      else {
        do {
          if (puVar41 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar48[3])(puVar33);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar32 = *ppuVar48;
            puVar41 = ppuVar48[1];
          }
          uVar52 = *puVar32;
          puVar41 = (uint *)((int)puVar41 + -1);
          puVar19 = (uint *)((int)puVar32 + 1);
          if (puVar41 == (uint *)0x0) {
            iVar9 = (*(code *)ppuVar48[3])(puVar33);
            if (iVar9 == 0) {
              return (undefined4 *)0x0;
            }
            puVar19 = *ppuVar48;
            puVar41 = ppuVar48[1];
          }
          piVar17 = piVar15 + 1;
          puVar32 = (uint *)((int)puVar19 + 1);
          puVar41 = (uint *)((int)puVar41 + -1);
          puVar49[*piVar15] = CONCAT11((byte)uVar52,(byte)*puVar19);
          piVar15 = piVar17;
        } while (piVar17 != (int *)0x2ccfd2d0);
        uVar52 = *puVar33;
        if (1 < *(int *)(uVar52 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
        iVar27 = iVar27 + -0x81;
        puVar19 = puVar32;
      }
    }
    if (iVar27 != 0) {
      *(undefined4 *)(*puVar33 + 0x14) = 0xb;
      (**(code **)*puVar33)(puVar33);
    }
    *ppuVar48 = puVar19;
    ppuVar48[1] = puVar41;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar27 = FUN_0c2aeb8c(puVar33);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar14 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*puVar33 + 0x14) = uVar14;
    *(uint *)(*puVar33 + 0x18) = puVar33[0x68];
    (**(code **)*puVar33)(puVar33);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar27 = (**(code **)(puVar33[0x6e] + (uVar52 - 0xd8) * 4))(puVar33);
    break;
  case 0xfe:
    iVar27 = (**(code **)(puVar33[0x6e] + 0x1c))(puVar33);
  }
  if (iVar27 == 0) {
    return (undefined4 *)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar53 = (undefined4 *)puVar33[6];
  puVar45 = (undefined1 *)*puVar53;
  iVar27 = puVar53[1];
  if (iVar27 == 0) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    puVar45 = (undefined1 *)*puVar53;
    iVar27 = puVar53[1];
  }
  uVar1 = *puVar45;
  iVar27 = iVar27 + -1;
  if (iVar27 == 0) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    puVar45 = (undefined1 *)*puVar53;
    iVar27 = puVar53[1];
  }
  else {
    puVar45 = puVar45 + 1;
  }
  iVar27 = iVar27 + -1;
  if (CONCAT11(uVar1,*puVar45) != 4) {
    *(undefined4 *)(*puVar33 + 0x14) = 0xb;
    (**(code **)*puVar33)(puVar33);
  }
  if (iVar27 == 0) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    puVar45 = (undefined1 *)*puVar53;
    iVar27 = puVar53[1];
  }
  else {
    puVar45 = puVar45 + 1;
  }
  uVar1 = *puVar45;
  iVar27 = iVar27 + -1;
  if (iVar27 == 0) {
    iVar27 = (*(code *)puVar53[3])(puVar33);
    if (iVar27 == 0) {
      return (undefined4 *)0x0;
    }
    puVar45 = (undefined1 *)*puVar53;
    iVar27 = puVar53[1];
  }
  else {
    puVar45 = puVar45 + 1;
  }
  uVar3 = *puVar45;
  *(undefined4 *)(*puVar33 + 0x14) = 0x52;
  *(uint *)(*puVar33 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
  (**(code **)(*puVar33 + 4))(puVar33,1);
  puVar33[0x45] = (uint)CONCAT11(uVar1,uVar3);
  *puVar53 = puVar45 + 1;
  puVar53[1] = iVar27 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*puVar33 + 0x14) = 0x66;
  (**(code **)(*puVar33 + 4))(puVar33,1);
  puVar32 = (uint *)puVar33[0x6e];
  if (puVar32[3] != 0) {
    *(undefined4 *)(*puVar33 + 0x14) = 0x3d;
    (**(code **)*puVar33)(puVar33);
    puVar32 = (uint *)puVar33[0x6e];
  }
  pcVar30 = (code *)0x0;
  uVar52 = 0x1010101;
  puVar33[0x41] = 0x5050505;
  puVar33[0x42] = 0x5050505;
  puVar33[0x43] = 0x5050505;
  puVar33[0x44] = 0x5050505;
  puVar38 = (uint *)0x101;
  pbVar46 = (byte *)0x10001;
  pcVar22 = (code *)0x1;
  puVar33[0x39] = 0;
  puVar33[0x3a] = 0;
  puVar33[0x3b] = 0;
  puVar33[0x3c] = 0;
  puVar33[0x3d] = 0x1010101;
  puVar33[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ed136:
  in_r12 = 0xb9;
  iVar27 = *(int *)(pbVar46 + 1);
  *(int *)(unaff_r11[0x49] + *(int *)(pbVar46 + 5) * 0x14) =
       *(int *)(unaff_r11[0x49] + *(int *)(pbVar46 + 5) * 0x14) + -1;
  unaff_r9 = FUN_0c1ebe80(unaff_r7[7]);
  if (0xd3 < iVar27) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[7] + 0x10),iVar27);
  }
  goto LAB_0c1ecf3a;
  while (iVar27 = *(int *)(iVar26 + 8), -1 < iVar27) {
LAB_0c1ed1de:
    iVar26 = uVar52 + iVar27 * 0x10;
    if (*(uint *)(iVar26 + 4) != (uint)uVar4) break;
    if ((int)((uint)*(byte *)(iVar26 + 0xc) << 0x1d) < 0) {
      FUN_0c21a21c(unaff_r7 + 0xd,0x68);
      *(short *)(unaff_r7 + 0xc) = (short)iVar27;
      FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,2);
      iVar27 = *(int *)(iVar26 + 8);
      if (iVar27 < 0) break;
      uVar52 = unaff_r11[0x1d];
      goto LAB_0c1ed1de;
    }
  }
  goto LAB_0c1ecf38;
code_r0x0c1ed08e:
  if (*(int *)(pbVar46 + 1) != 0) {
    FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
  }
  goto LAB_0c1ecf38;
LAB_0c1ed4ba:
  uVar40 = unaff_r7[4];
  unaff_r5 = unaff_r7[3];
  iVar27 = FUN_0c1b3c68(unaff_r7 + 0x13,iVar36,uVar40,0xffffffff);
  if (iVar27 != 0) {
    iVar27 = unaff_r7[5];
    unaff_r11[0x54] = unaff_r11[0x54] + 1;
    if ((int)unaff_r11[0x4b] <= iVar27) goto LAB_0c1edc3c;
    iVar26 = *(int *)(unaff_r11[0x49] + iVar27 * 0x14) + -1;
    *(int *)(unaff_r11[0x49] + iVar27 * 0x14) = iVar26;
    if (iVar26 < 0) goto LAB_0c1edd0e;
    unaff_r5 = unaff_r7[0x19];
    if ((unaff_r5 < 0) || ((int)unaff_r11[0x4b] <= unaff_r5)) goto LAB_0c1edc3c;
    iVar27 = *(int *)(unaff_r11[0x49] + unaff_r5 * 0x14) + 1;
    *(int *)(unaff_r11[0x49] + unaff_r5 * 0x14) = iVar27;
    if (iVar27 < 0) goto LAB_0c1edd0e;
    FUN_0c21a21c(unaff_r7 + 0xd,uVar40 & 0xff);
    unaff_r7[0xc] = unaff_r5;
    FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
    iVar27 = unaff_r7[2];
    if (iVar27 != -1) {
      if (iVar27 != unaff_r7[6]) {
        unaff_r11[0x57] = unaff_r11[0x57] + 1;
        FUN_0c21a21c(unaff_r7 + 0xd,0xc0);
        unaff_r7[0xc] = iVar27;
        FUN_0c21a158(unaff_r7 + 0xd,unaff_r7 + 0xc,4);
      }
      unaff_r7[6] = unaff_r7[2];
    }
    goto LAB_0c1ecf3a;
  }
LAB_0c1ecf2c:
  FUN_0c21a158(unaff_r7 + 0xd,pbVar46,uVar25);
  goto LAB_0c1ecf38;
code_r0x0c1ed8f0:
  unaff_r10 = unaff_r10 + 1;
  if (uVar52 == unaff_r10) goto LAB_0c1eda2a;
  goto LAB_0c1ed8fa;
LAB_0c1edbac:
  FUN_0c21a21c(unaff_r7 + 0xd,6);
LAB_0c1edb32:
  FUN_0c21a21c(unaff_r7 + 0xd,0x4c);
  iVar27 = *(int *)(unaff_r5 + 0xc);
  if (0xd3 < iVar27) {
    piVar15 = *(int **)(*(int *)(*(int *)(unaff_r7[7] + 0x10) + 0x38) + iVar27 * 4);
    *piVar15 = *piVar15 + 1;
  }
  unaff_r7[0xc] = iVar27;
  FUN_0c21a158(unaff_r7 + 0xd,unaff_r7[5],4);
  FUN_0c21a21c(unaff_r7 + 0xd,0xe);
  iVar27 = *(int *)(unaff_r5 + 0xc);
  goto LAB_0c1ed96c;
LAB_0c1ef8e6:
  do {
    while (*(int *)(piVar15[0x1d] + iVar26 * 0x10) < 0xd4) {
      iVar26 = iVar26 + 1;
      if (iVar36 <= iVar26) goto LAB_0c1ef8fa;
    }
    iVar26 = iVar26 + 1;
    FUN_0c1b64b4(*(undefined4 *)(pbVar44 + 0x10));
    iVar36 = piVar15[0x1f];
  } while (iVar26 < iVar36);
LAB_0c1ef8fa:
  iVar18 = piVar15[0x22];
LAB_0c1ef8fe:
  if (0 < iVar18) {
    iVar26 = 0;
    do {
      while (*(int *)(piVar15[0x20] + iVar26 * 0x10) < 0xd4) {
        iVar26 = iVar26 + 1;
        if (iVar18 <= iVar26) goto LAB_0c1ef91a;
      }
      iVar26 = iVar26 + 1;
      FUN_0c1b64b4(*(undefined4 *)(pbVar44 + 0x10));
      iVar18 = piVar15[0x22];
    } while (iVar26 < iVar18);
  }
LAB_0c1ef91a:
  if (0 < piVar15[0x50]) {
    iVar26 = 0;
    do {
      while( true ) {
        iVar36 = iVar26 * 8;
        iVar18 = piVar15[0x52] + iVar26 * 8;
        if (0xd3 < *(int *)(iVar18 + 4)) break;
        *(undefined4 *)(iVar18 + 4) = 0;
        iVar26 = iVar26 + 1;
        if (piVar15[0x50] <= iVar26) goto LAB_0c1ef946;
      }
      FUN_0c1b64b4(*(undefined4 *)(pbVar44 + 0x10));
      iVar26 = iVar26 + 1;
      *(undefined4 *)(piVar15[0x52] + iVar36 + 4) = 0;
    } while (iVar26 < piVar15[0x50]);
  }
LAB_0c1ef946:
  uVar52 = piVar15[0x1f];
LAB_0c1ef94a:
  *(short *)((int)puVar53 + 0x2a) = (short)uVar52;
  *(short *)(puVar53 + 10) = (short)piVar15[0x22];
  *(short *)(puVar53 + 0xb) = (short)piVar15[0x23];
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x20]);
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x1d]);
LAB_0c1ef972:
  iVar26 = piVar15[0x4e];
  puVar53[0xe] = iVar26;
  if (iVar26 != 0) {
    puVar53[0xd] = (int)puVar53 + iVar27;
    func_0x0c4c8db0((int)puVar53 + iVar27,piVar15[0x4d],iVar26 << 3);
  }
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x4d]);
  piVar15[0x4d] = 0;
  *(short *)((int)puVar53 + 0x2e) = (short)puVar41;
  if ((int)((uint)*(byte *)((int)piVar15 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar15[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(pbVar44 + 0x10));
    }
    FUN_0c21a344(piVar15 + 0x5d);
  }
  else {
    *(byte *)((int)puVar53 + 0x12) = *(byte *)((int)puVar53 + 0x12) | 4;
    puVar53[0x10] = piVar15[0x5b];
    puVar53[0x11] = piVar15[0x5c];
    iVar26 = piVar15[0x5e];
    iVar27 = (**(code **)(*(int *)(pbVar44 + 0x10) + 8))
                       (*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x5d],iVar26);
    if (iVar27 == 0) {
      if (iVar26 != 0) {
        FUN_0c1cfe3c(pbVar44);
      }
      puVar53[0x14] = 0;
      iVar27 = piVar15[0x5d];
    }
    puVar53[0x14] = iVar27;
    puVar53[0x13] = piVar15[0x5e];
    puVar53[0x15] = piVar15[99];
    puVar53[0x12] = piVar15[100];
  }
  if ((int *)piVar15[0x33] != piVar15 + 0x34) {
    (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10);
  }
  iVar27 = piVar15[0x50];
  puVar53[0xf] = iVar27;
  if (iVar27 != 0) {
    puVar53[9] = (int)puVar53 + iVar9;
    func_0x0c4c8db0((int)puVar53 + iVar9,piVar15[0x52],iVar27 << 3);
  }
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15[0x52]);
  piVar15[0x52] = 0;
  bVar24 = *(byte *)((int)puVar53 + 0x11);
  bVar5 = (byte)piVar15[0xd] & 1;
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0xfe | bVar5;
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0xfc | bVar5 | (byte)((piVar15[0xe] & 1U) << 1);
  bVar24 = *(byte *)((int)puVar53 + 0x11);
  *(undefined1 *)(puVar53 + 4) = *(undefined1 *)((int)piVar15 + 0x6e);
  bVar5 = (byte)((piVar15[0x18] & 1U) << 2);
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0xfb | bVar5;
  *(byte *)((int)puVar53 + 0x11) =
       bVar24 & 0xcb | bVar5 | (byte)((*(byte *)(piVar15 + 0x1b) & 3) << 4);
  if (piVar15[0x2d] < 0) {
    uVar52 = piVar15[0x2e];
    if (uVar52 != 0) {
      uVar52 = 1;
    }
  }
  else {
    uVar52 = 1;
  }
  bVar24 = *(byte *)((int)puVar53 + 0x11);
  bVar6 = (byte)((uVar52 & 1) << 3);
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0xf7 | bVar6;
  bVar5 = *(byte *)((int)puVar53 + 0x12);
  bVar7 = (byte)((piVar15[0x14] & 1U) << 6);
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0xb7 | bVar6 | bVar7;
  *(byte *)((int)puVar53 + 0x11) = bVar24 & 0x37 | bVar6 | bVar7 | (byte)((piVar15[0x15] & 1U) << 7)
  ;
  bVar7 = (byte)piVar15[0x16] & 1;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfe | bVar7;
  bVar24 = (byte)((piVar15[0x17] & 1U) << 1);
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xfc | bVar7 | bVar24;
  *(byte *)((int)puVar53 + 0x12) = bVar5 & 0xf4 | bVar7 | bVar24 | (byte)((piVar15[0x1a] & 1U) << 3)
  ;
  *(int *)pbVar44 = *(int *)pbVar44 + 1;
  puVar53[0xc] = pbVar44;
  iVar27 = *(int *)(pbVar44 + 0x10);
  *(undefined1 *)(puVar53 + 1) = 1;
  piVar17 = (int *)(iVar27 + 0x50);
  iVar26 = *piVar17;
  *(undefined4 **)(iVar26 + 4) = puVar53 + 2;
  puVar53[2] = iVar26;
  puVar53[3] = piVar17;
  *(undefined4 **)(iVar27 + 0x50) = puVar53 + 2;
  if (piVar15[1] != 0) {
    iVar27 = piVar15[6];
    piVar17 = (int *)piVar15[7];
    *(int **)(iVar27 + 4) = piVar17;
    *piVar17 = iVar27;
    piVar15[6] = 0;
    piVar15[7] = 0;
  }
  (**(code **)(*(int *)(pbVar44 + 0x10) + 4))(*(int *)(pbVar44 + 0x10) + 0x10,piVar15);
  return puVar53;
}


