// FUN_0c0dbd58 @ 0xc0dbd58  (thumb)

undefined4 FUN_0c0dbd58(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  code *pcVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  short *psStack_98;
  short *psStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  short *psStack_78;
  short *psStack_74;
  int iStack_70;
  short *psStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  
  iVar9 = *(int *)(param_1 + 0x1ac);
  psVar10 = *(short **)(iVar9 + 0x48);
  iVar26 = *(int *)(param_1 + 0x140);
  while( true ) {
    if (((*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x90)) ||
        ((*(undefined4 **)(param_1 + 0x1b4))[5] != 0)) ||
       ((*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x98) &&
        (*(int *)(param_1 + 0x9c) + (uint)(*(int *)(param_1 + 400) == 0) * 2 <
         *(uint *)(param_1 + 0x94))))) break;
    iVar4 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))(param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  uVar11 = iVar26 - 1;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_7c = 0;
  uStack_c4 = 0;
  iStack_44 = 0;
  iVar26 = *(int *)(param_1 + 0xd8);
  do {
    uVar3 = *(uint *)(param_1 + 0x9c);
    uVar12 = uVar3 + 1;
    if (*(int *)(param_1 + 0x24) <= iStack_44) {
      *(uint *)(param_1 + 0x9c) = uVar12;
      if (uVar12 < *(uint *)(param_1 + 0x140)) {
        return 3;
      }
      return 4;
    }
    if (*(int *)(iVar26 + 0x30) != 0) {
      uVar1 = *(uint *)(iVar26 + 0xc);
      if (uVar12 < uVar11) {
        uVar12 = uVar1 * 3;
LAB_0c0dbe1a:
        uVar16 = uVar12;
        uStack_68 = uVar1;
      }
      else {
        if (uVar3 < uVar11) {
          uVar12 = uVar1 << 1;
          goto LAB_0c0dbe1a;
        }
        uVar16 = *(uint *)(iVar26 + 0x20) - uVar1 * (*(uint *)(iVar26 + 0x20) / uVar1);
        uVar12 = uVar1;
        uStack_68 = uVar16;
        if (uVar16 == 0) goto LAB_0c0dbe1a;
      }
      pcVar27 = *(code **)(*(int *)(param_1 + 4) + 0x20);
      uVar2 = *(undefined4 *)(iVar9 + 0x4c + iStack_44 * 4);
      if (uVar3 < 2) {
        if (uVar3 == 0) {
          iVar4 = (*pcVar27)(param_1,uVar2,0,uVar16,0);
        }
        else {
          uVar3 = 0;
          iVar4 = (*pcVar27)(param_1);
          iVar4 = iVar4 + *(int *)(iVar26 + 0xc) * 4;
        }
      }
      else {
        iVar4 = uVar3 - 2;
        uVar3 = 0;
        iVar4 = (*pcVar27)(param_1,uVar2,uVar1 * iVar4,uVar16 + uVar1 * 2,0);
        iVar4 = iVar4 + *(int *)(iVar26 + 0xc) * 8;
      }
      iVar28 = iStack_44;
      if (*(uint *)(*(int *)(param_1 + 0x1a4) + 0x68) < *(uint *)(param_1 + 0x9c)) {
        iVar28 = *(int *)(param_1 + 0x24) + iStack_44;
      }
      iVar28 = iVar28 * 0x28 + *(int *)(iVar9 + 0x74);
      if (((((*(int *)(iVar28 + 4) == -1) && (*(int *)(iVar28 + 8) == -1)) &&
           (*(int *)(iVar28 + 0xc) == -1)) &&
          ((*(int *)(iVar28 + 0x10) == -1 && (*(int *)(iVar28 + 0x14) == -1)))) &&
         ((*(int *)(iVar28 + 0x18) == -1 &&
          ((*(int *)(iVar28 + 0x1c) == -1 && (*(int *)(iVar28 + 0x20) == -1)))))) {
        bVar33 = *(int *)(iVar28 + 0x24) == -1;
      }
      else {
        bVar33 = false;
      }
      puVar13 = *(ushort **)(iVar26 + 0x4c);
      uVar12 = (uint)*puVar13;
      if (bVar33) {
        uStack_c4 = (uint)puVar13[3];
        uStack_c8 = (uint)puVar13[10];
        uStack_cc = (uint)puVar13[0x11];
        uStack_7c = (uint)puVar13[0x18];
      }
      pcVar27 = *(code **)(*(int *)(param_1 + 0x1c0) + iStack_44 * 4 + 4);
      iStack_bc = *(int *)(param_2 + iStack_44 * 4);
      iVar14 = (uint)puVar13[1] * 0x80;
      uVar1 = (uint)puVar13[1] << 8;
      iVar15 = (uint)puVar13[8] * 0x80;
      uVar16 = (uint)puVar13[8] << 8;
      iVar17 = (uint)puVar13[0x10] * 0x80;
      uVar18 = (uint)puVar13[0x10] << 8;
      iVar19 = (uint)puVar13[9] * 0x80;
      uVar20 = (uint)puVar13[9] << 8;
      iVar21 = (uint)puVar13[2] * 0x80;
      uVar22 = (uint)puVar13[2] << 8;
      iVar23 = (iStack_44 + 4) * 4;
      piStack_a4 = (int *)(iVar4 + -4);
      for (iStack_70 = 0; iStack_70 < (int)uStack_68; iStack_70 = iStack_70 + 1) {
        uStack_64 = *(uint *)(*(int *)(param_1 + 0x1a4) + iVar23 + 4);
        iVar4 = piStack_a4[1];
        iVar24 = uStack_64 * 0x80;
        psStack_6c = (short *)(iVar4 + uStack_64 * 0x80);
        if (((iStack_70 != 0) ||
            (psStack_74 = psStack_6c, psStack_94 = psStack_6c, *(int *)(param_1 + 0x9c) != 0)) &&
           ((psStack_94 = (short *)(*piStack_a4 + iVar24), 1 < iStack_70 ||
            (psStack_74 = psStack_94, 1 < *(uint *)(param_1 + 0x9c))))) {
          psStack_74 = (short *)(piStack_a4[-1] + iVar24);
        }
        if ((iStack_70 < (int)(uStack_68 - 1)) ||
           (psStack_78 = psStack_6c, *(uint *)(param_1 + 0x9c) < uVar11)) {
          psStack_78 = (short *)(piStack_a4[2] + iVar24);
        }
        if ((iStack_70 < (int)(uStack_68 - 2)) ||
           (psStack_98 = psStack_78, *(int *)(param_1 + 0x9c) + 1U < uVar11)) {
          psStack_98 = (short *)(piStack_a4[3] + iVar24);
        }
        iStack_88 = (int)*(short *)(iVar4 + iVar24);
        iStack_b0 = (int)*psStack_78;
        iStack_a8 = (int)*psStack_74;
        iStack_b4 = (int)*psStack_98;
        iStack_50 = (int)*psStack_94;
        uVar25 = *(int *)(iVar26 + 0x1c) - 1;
        uStack_c0 = 0;
        iVar4 = iStack_88;
        iVar24 = iStack_50;
        iStack_ac = iStack_50;
        iStack_a0 = iStack_b4;
        iStack_9c = iStack_a8;
        iStack_8c = iStack_b4;
        iStack_80 = iStack_a8;
        iStack_60 = iStack_b4;
        iStack_5c = iStack_b0;
        iStack_58 = iStack_b0;
        iStack_54 = iStack_88;
        iStack_4c = iStack_50;
        iStack_48 = iStack_a8;
        iStack_40 = iStack_88;
        iStack_34 = iStack_b0;
        while (iVar30 = iVar24, iVar24 = iStack_54,
              uStack_64 <= *(uint *)(*(int *)(param_1 + 0x1a4) + (iStack_44 + 0xe) * 4 + 4)) {
          func_0x0c4349f0(psVar10,psStack_6c,0x80,iVar4,uVar3);
          if ((*(uint *)(*(int *)(param_1 + 0x1a4) + iVar23 + 4) == uStack_64) &&
             (uStack_64 < uVar25)) {
            iStack_84 = (int)psStack_74[0x40];
            iStack_3c = (int)psStack_6c[0x40];
            iStack_90 = (int)psStack_98[0x40];
            iVar29 = (int)psStack_78[0x40];
            iVar31 = (int)psStack_94[0x40];
          }
          else {
            iStack_90 = iStack_60;
            iStack_3c = iStack_40;
            iStack_84 = iStack_48;
            iVar29 = iStack_5c;
            iVar31 = iStack_50;
          }
          uStack_64 = uStack_64 + 1;
          if (uStack_64 < uVar25) {
            iStack_48 = (int)psStack_74[0x80];
            iStack_50 = (int)psStack_94[0x80];
            iStack_40 = (int)psStack_6c[0x80];
            iStack_5c = (int)psStack_78[0x80];
            iStack_60 = (int)psStack_98[0x80];
          }
          uVar3 = *(uint *)(iVar28 + 4);
          if ((uVar3 != 0) && (psVar10[1] == 0)) {
            if (bVar33) {
              iVar5 = (((iVar29 * -0xd +
                         iStack_34 * 0xd +
                         iStack_3c * -0x26 +
                         iStack_54 * 0x26 +
                         iVar31 * -0xd +
                         iVar30 * 0xd +
                         ((iStack_84 - iStack_9c) - iStack_a8) + iStack_48 + iStack_ac * -3 +
                         iStack_50 * 3 + iVar4 * -3 + iStack_40 * 3 + iStack_b0 * -3 + iStack_5c * 3
                        ) - iStack_b4) - iStack_a0) + iStack_90;
              iVar6 = iStack_60;
            }
            else {
              iVar5 = iStack_3c * -0x32 + iStack_54 * 0x32 + iVar4 * -7;
              iVar6 = iStack_40 * 7;
            }
            iVar6 = uVar12 * (iVar5 + iVar6);
            if (iVar6 < 0) {
              uVar7 = (uint)(iVar14 - iVar6) / uVar1;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
              uVar7 = -uVar7;
            }
            else {
              uVar7 = (uint)(iVar6 + iVar14) / uVar1;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
            }
            psVar10[1] = (short)uVar7;
          }
          uVar3 = *(uint *)(iVar28 + 8);
          if ((uVar3 != 0) && (psVar10[8] == 0)) {
            if (bVar33) {
              iVar5 = iVar29 * -0xd +
                      iStack_58 * -0x26 +
                      iStack_34 * -0xd +
                      ((iVar31 * 0xd +
                       iStack_4c * 0x26 +
                       iVar30 * 0xd +
                       ((((iStack_9c * -3 - iStack_a8) + iStack_80 * -3 + iStack_84 * -3) -
                        iStack_48) - iStack_ac)) - iStack_50) + iStack_b0 + iStack_5c + iStack_b4 +
                      iStack_a0 * 3 + iStack_8c * 3 + iStack_90 * 3;
              iVar6 = iStack_60;
            }
            else {
              iVar5 = iStack_58 * -0x32 + iStack_4c * 0x32 + iStack_80 * -7;
              iVar6 = iStack_8c * 7;
            }
            iVar6 = uVar12 * (iVar5 + iVar6);
            if (iVar6 < 0) {
              uVar7 = (uint)(iVar15 - iVar6) / uVar16;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
              uVar7 = -uVar7;
            }
            else {
              uVar7 = (uint)(iVar6 + iVar15) / uVar16;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
            }
            psVar10[8] = (short)uVar7;
          }
          uVar3 = *(uint *)(iVar28 + 0xc);
          if ((uVar3 != 0) && (psVar10[0x10] == 0)) {
            if (bVar33) {
              iVar6 = iStack_3c * -5 +
                      iStack_88 * -0xe +
                      iStack_54 * -5 + iStack_80 + iVar30 * 2 + iStack_4c * 7 + iVar31 * 2 +
                      iStack_34 * 2 + iStack_58 * 7 + iVar29 * 2 + iStack_8c;
            }
            else {
              iVar6 = (iStack_58 * 0xd + iStack_88 * -0x18 + (iStack_4c * 0xd - iStack_80)) -
                      iStack_8c;
            }
            iVar6 = uVar12 * iVar6;
            if (iVar6 < 0) {
              uVar7 = (uint)(iVar17 - iVar6) / uVar18;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
              uVar7 = -uVar7;
            }
            else {
              uVar7 = (uint)(iVar6 + iVar17) / uVar18;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
            }
            psVar10[0x10] = (short)uVar7;
          }
          uVar3 = *(uint *)(iVar28 + 0x10);
          if ((uVar3 != 0) && (psVar10[9] == 0)) {
            if (bVar33) {
              iVar6 = (iStack_34 * -9 + iVar31 * -9 + (iStack_48 - iStack_a8) + iVar30 * 9 +
                       iVar29 * 9 + iStack_b4) - iStack_60;
            }
            else {
              iVar6 = iVar31 * -10 +
                      iVar30 * 10 +
                      (((((((iVar29 * 10 + iStack_34 * -10 + iStack_50 + iStack_b0) - iStack_9c) -
                          iStack_5c) + iStack_a0) - iStack_90) + iStack_84) - iStack_ac);
            }
            iVar6 = uVar12 * iVar6;
            if (iVar6 < 0) {
              uVar7 = (uint)(iVar19 - iVar6) / uVar20;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
              uVar7 = -uVar7;
            }
            else {
              uVar7 = (uint)(iVar6 + iVar19) / uVar20;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
            }
            psVar10[9] = (short)uVar7;
          }
          uVar3 = *(uint *)(iVar28 + 0x14);
          if ((uVar3 != 0) && (psVar10[2] == 0)) {
            if (bVar33) {
              iVar6 = iStack_58 * -5 +
                      iStack_88 * -0xe +
                      iStack_4c * -5 + iVar30 * 2 + iVar31 * 2 + iVar4 + iStack_54 * 7 +
                      iStack_3c * 7 + iStack_40 + iStack_34 * 2 + iVar29 * 2;
            }
            else {
              iVar6 = (iStack_3c * 0xd + iStack_88 * -0x18 + (iStack_54 * 0xd - iVar4)) - iStack_40;
            }
            iVar6 = uVar12 * iVar6;
            if (iVar6 < 0) {
              uVar7 = (uint)(iVar21 - iVar6) / uVar22;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
              uVar7 = -uVar7;
            }
            else {
              uVar7 = (uint)(iVar6 + iVar21) / uVar22;
              if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                uVar7 = iVar6 - 1;
              }
            }
            psVar10[2] = (short)uVar7;
          }
          if (bVar33) {
            uVar3 = *(uint *)(iVar28 + 0x18);
            if ((uVar3 != 0) && (psVar10[3] == 0)) {
              iVar6 = uVar12 * (((iVar30 - iVar31) + iStack_54 * 2 + iStack_3c * -2 + iStack_34) -
                               iVar29);
              if (iVar6 < 0) {
                uVar7 = (uStack_c4 * 0x80 - iVar6) / (uStack_c4 << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
                uVar7 = -uVar7;
              }
              else {
                uVar7 = (iVar6 + uStack_c4 * 0x80) / (uStack_c4 << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
              }
              psVar10[3] = (short)uVar7;
            }
            uVar3 = *(uint *)(iVar28 + 0x1c);
            if ((uVar3 != 0) && (psVar10[10] == 0)) {
              iVar6 = uVar12 * ((((iStack_4c * -3 + iVar30 + iVar31) - iStack_34) + iStack_58 * 3) -
                               iVar29);
              if (iVar6 < 0) {
                uVar7 = (uStack_c8 * 0x80 - iVar6) / (uStack_c8 << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
                uVar7 = -uVar7;
              }
              else {
                uVar7 = (iVar6 + uStack_c8 * 0x80) / (uStack_c8 << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
              }
              psVar10[10] = (short)uVar7;
            }
            uVar3 = *(uint *)(iVar28 + 0x20);
            if ((uVar3 != 0) && (psVar10[0x11] == 0)) {
              iVar6 = uVar12 * (((iVar30 - iVar31) + iStack_54 * -3 + iStack_3c * 3 + iStack_34) -
                               iVar29);
              if (iVar6 < 0) {
                uVar7 = (uStack_cc * 0x80 - iVar6) / (uStack_cc << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
                uVar7 = -uVar7;
              }
              else {
                uVar7 = (iVar6 + uStack_cc * 0x80) / (uStack_cc << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
              }
              psVar10[0x11] = (short)uVar7;
            }
            uVar3 = *(uint *)(iVar28 + 0x24);
            if ((uVar3 != 0) && (psVar10[0x18] == 0)) {
              iVar6 = uVar12 * ((((iVar30 + iStack_4c * 2 + iVar31) - iStack_34) + iStack_58 * -2) -
                               iVar29);
              if (iVar6 < 0) {
                uVar7 = (uStack_7c * 0x80 - iVar6) / (uStack_7c << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
                uVar7 = -uVar7;
              }
              else {
                uVar7 = (iVar6 + uStack_7c * 0x80) / (uStack_7c << 8);
                if ((0 < (int)uVar3) && (iVar6 = 1 << (uVar3 & 0xff), iVar6 <= (int)uVar7)) {
                  uVar7 = iVar6 - 1;
                }
              }
              psVar10[0x18] = (short)uVar7;
            }
            iVar6 = uVar12 * ((((iStack_58 * 0x15 +
                                 iStack_3c * 0x15 +
                                 iStack_88 * 0x4c +
                                 iStack_54 * 0x15 +
                                 iStack_4c * 0x15 +
                                 ((iStack_84 * -3 - (iStack_9c * 3 + iStack_a8 + iStack_80 * 4)) -
                                 iStack_48) + iStack_ac * -3 + iVar30 * 3 + iVar31 * 3 +
                                 iStack_50 * -3 + iVar4 * -4 + iStack_40 * -4 + iStack_b0 * -3 +
                                 iStack_34 * 3 + iVar29 * 3 + iStack_5c * -3) - iStack_b4) +
                               iStack_a0 * -3 + iStack_8c * -4 + iStack_90 * -3) - iStack_60);
            iVar4 = iVar6 * 2;
            bVar32 = iVar4 < 0;
            if (bVar32) {
              iVar4 = iVar6 * -2;
            }
            sVar8 = (short)((uVar12 * 0x80 + iVar4) / (uVar12 << 8));
            if (bVar32) {
              sVar8 = -sVar8;
            }
            *psVar10 = sVar8;
          }
          uVar3 = uStack_c0;
          (*pcVar27)(param_1,iVar26,psVar10,iStack_bc);
          psStack_6c = psStack_6c + 0x40;
          psStack_94 = psStack_94 + 0x40;
          psStack_78 = psStack_78 + 0x40;
          psStack_74 = psStack_74 + 0x40;
          psStack_98 = psStack_98 + 0x40;
          uStack_c0 = uStack_c0 + *(int *)(iVar26 + 0x24);
          iStack_b4 = iStack_a0;
          iStack_a0 = iStack_8c;
          iStack_8c = iStack_90;
          iStack_b0 = iStack_34;
          iStack_34 = iStack_58;
          iStack_54 = iStack_88;
          iStack_88 = iStack_3c;
          iStack_a8 = iStack_9c;
          iStack_9c = iStack_80;
          iStack_80 = iStack_84;
          iVar4 = iVar24;
          iVar24 = iStack_4c;
          iStack_ac = iVar30;
          iStack_58 = iVar29;
          iStack_4c = iVar31;
        }
        iStack_bc = iStack_bc + *(int *)(iVar26 + 0x24) * 4;
        piStack_a4 = piStack_a4 + 1;
      }
    }
    iVar26 = iVar26 + 0x54;
    iStack_44 = iStack_44 + 1;
  } while( true );
}


